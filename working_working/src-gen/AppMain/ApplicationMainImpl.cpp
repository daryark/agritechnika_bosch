/*
 * AppMain/ApplicationMainImpl.cpp
 * Copyright (c) Robert Bosch GmbH. All rights reserved.
 */

#include "ApplicationMain.hpp"
#include <stdexcept>

#include <AppMain/WorkingSkeleton.hpp>
#include <ecore/EObject.hpp>
#include <ecore/EClass.hpp>
#include <ecore/EStructuralFeature.hpp>
#include <ecore/EReference.hpp>
#include <ecore/EOperation.hpp>
#include <ecorecpp/mapping.hpp>

#include <nevonex-fcal-platform/log/Logger.hpp>

/*PROTECTED REGION ID(ApplicationMainImpl.cpp) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/
#include <boost/log/core.hpp>
#include <boost/log/trivial.hpp>
#include <boost/log/expressions.hpp>
#include <boost/exception/diagnostic_information.hpp>
#include <boost/lexical_cast.hpp>

#include <ecore/EAttribute.hpp>
#include <ecorecpp/mapping.hpp>

#include <nevonex.hpp>
#include <nevonex/common/ProviderEnum.hpp>
#include <nevonex/exception/CommunicationException.hpp>
#include <nevonex/exception/NotInitializedException.hpp>

#include <AppMain/MachineConnectListener.hpp>    

#include <AppMain/UserControlInputListener.hpp>

/*PROTECTED REGION ID(ApplicationMainImpl_Headers) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/

using namespace ::ecore;
using namespace ::ecorecpp::mapping;

using namespace ::nevonex;
using namespace ::nevonex::fcal;
using namespace ::nevonex::common;
using namespace ::nevonex::types;
using namespace ::nevonex::implement;
using namespace ::nevonex::gps_tc;
using namespace ::nevonex::tcoperations;

/*PROTECTED REGION ID(ApplicationMainImpl_AddnlMethods) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/

using namespace ::AppMain;
using namespace ::nevonex::log;

/*PROTECTED REGION ID(ApplicationMainImpl_Methods) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/
int main()
{
    /*PROTECTED REGION ID(ApplicationMain_Main) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/

    try
    {
        ApplicationMain *sa = new ApplicationMain();
        // Calling runtime to start the application
        std::vector < std::string > vec;

        vec.push_back(common::getLiteral(ProviderEnum::ImplementProvider));

        vec.push_back(common::getLiteral(ProviderEnum::GPS_TCProvider));

        vec.push_back(common::getLiteral(ProviderEnum::TCOperationsProvider));

        /*PROTECTED REGION ID(ApplicationMain_MainBeforeInitialize) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        /*PROTECTED REGION END*/

        sa->initialize(vec);

        sa->addUserControlsListener();

        /*PROTECTED REGION ID(ApplicationMain_MainBeforeRuntime) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        /*PROTECTED REGION END*/

        /*PROTECTED REGION ID(ApplicationMain_MainAfterRuntime) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.

        /*PROTECTED REGION END*/

        sa->start();
    } catch (const std::exception &ex)
    {
        NEVONEX_LOG(SeverityLevel::fatal) << boost::diagnostic_information(ex);
    }
}

void ApplicationMain::onStart(::nevonex::feature::AbstractMachine_ptr machine)
{
    /*PROTECTED REGION ID(Machine_onStart_First) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/

    if (Implement_ptr implement = ::ecore::as < Implement > (machine))
    {
        MachineConnectListener *machineListener = new MachineConnectListener();
        machineListener->setWorkingSkeleton(getWorkingSkeleton());
        implement->addListeners(machineListener);

        // Machine has started. Check for Type and Index.
        /*PROTECTED REGION ID(ImplementProviderImplement_onStart) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        NEVONEX_LOG(SeverityLevel::info)
                << "DOM received for Machine Implement index:"
                << implement->getIndex();
        /*PROTECTED REGION END*/
    }
    else if (GPS_TC_ptr gPS_TC = ::ecore::as < GPS_TC > (machine))
    {
        MachineConnectListener *machineListener = new MachineConnectListener();
        machineListener->setWorkingSkeleton(getWorkingSkeleton());
        gPS_TC->addListeners(machineListener);

        // Machine has started. Check for Type and Index.
        /*PROTECTED REGION ID(GPS_TCProviderGPS_TC_onStart) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        NEVONEX_LOG(SeverityLevel::info)
                << "DOM received for Machine GPS_TC index:"
                << gPS_TC->getIndex();
        /*PROTECTED REGION END*/
    }
    else if (TCOperations_ptr tCOperations = ::ecore::as < TCOperations
            > (machine))
    {
        MachineConnectListener *machineListener = new MachineConnectListener();
        machineListener->setWorkingSkeleton(getWorkingSkeleton());
        tCOperations->addListeners(machineListener);

        // Machine has started. Check for Type and Index.
        /*PROTECTED REGION ID(TCOperationsProviderTCOperations_onStart) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        NEVONEX_LOG(SeverityLevel::info)
                << "DOM received for Machine TCOperations index:"
                << tCOperations->getIndex();
        /*PROTECTED REGION END*/
    }

    /*PROTECTED REGION ID(Machine_onStart_AdditionalMethods) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/
}

bool ApplicationMain::onStart(
        ::nevonex::feature::AbstractMachineProvider_ptr provider)
{
    /*PROTECTED REGION ID(Provider_onStart_First) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/

    if (ImplementProvider_ptr implementProvider = ::ecore::as
            < ImplementProvider > (provider))
    {
        m_workingSkeleton->setImplementProvider(implementProvider);
        /*PROTECTED REGION ID(ImplementProvider_onStart) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        /*PROTECTED REGION END*/
    }
    else if (GPS_TCProvider_ptr gPS_TCProvider = ::ecore::as < GPS_TCProvider
            > (provider))
    {
        m_workingSkeleton->setGPS_TCProvider(gPS_TCProvider);
        /*PROTECTED REGION ID(GPS_TCProvider_onStart) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        /*PROTECTED REGION END*/
    }
    else if (TCOperationsProvider_ptr tCOperationsProvider = ::ecore::as
            < TCOperationsProvider > (provider))
    {
        m_workingSkeleton->setTCOperationsProvider(tCOperationsProvider);
        /*PROTECTED REGION ID(TCOperationsProvider_onStart) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        /*PROTECTED REGION END*/
    }

    /*PROTECTED REGION ID(Provider_onStart_AdditionalMethods) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
    addProcessTimer();

    /*PROTECTED REGION END*/

    return true;
}

void ApplicationMain::_initialize()
{
    // Supertypes

    // References

    /*PROTECTED REGION ID(ApplicationMainImpl__initialize) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/
}

// Operations from Parent(s)

// Operations

void ApplicationMain::addProcessTimer()
{

    static bool atleastOneMachineCreated = false;
    if (!atleastOneMachineCreated)
    {
        ProcessTimer(m_workingSkeleton, 1000);
        atleastOneMachineCreated = true;
    }
    else
    {
        NEVONEX_LOG(SeverityLevel::warning) << "Timer already created.";
    }

}

void ApplicationMain::addUserControlsListener()
{

    using namespace ::nevonex::userdefined;
    UserControlInputListener *userControlListener =
            new UserControlInputListener();
    userControlListener->setWorkingSkeleton(getWorkingSkeleton());
    UserControls::getInstance()->addPropertyChangeListener(userControlListener);
    /*PROTECTED REGION ID(AppMainImpl_addUserControlsListener) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/

}

/*PROTECTED REGION ID(ApplicationMainImpl_MethodsEnd) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/

