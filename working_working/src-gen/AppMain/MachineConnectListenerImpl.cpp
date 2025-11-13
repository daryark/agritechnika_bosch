/*
 * AppMain/MachineConnectListenerImpl.cpp
 * Copyright (c) Robert Bosch GmbH. All rights reserved.
 */

#include "MachineConnectListener.hpp"
#include <stdexcept>

#include <AppMain/WorkingSkeleton.hpp>
#include <ecore/EObject.hpp>
#include <ecore/EClass.hpp>
#include <ecore/EStructuralFeature.hpp>
#include <ecore/EReference.hpp>
#include <ecore/EOperation.hpp>
#include <ecorecpp/mapping.hpp>

#include <nevonex-fcal-platform/log/Logger.hpp>

/*PROTECTED REGION ID(MachineConnectListenerImpl.cpp) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/

#include <nevonex.hpp>

using namespace ::ecore;
using namespace ::nevonex::machine;
using namespace ::nevonex::implement;
using namespace ::nevonex::gps_tc;
using namespace ::nevonex::tcoperations;

using namespace ::AppMain;
using namespace ::nevonex::log;

/*PROTECTED REGION ID(MachineConnectListenerImpl_Methods) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/
void MachineConnectListener::machineConnected(
        ::nevonex::feature::AbstractMachine_ptr machine)
{
    NEVONEX_LOG(SeverityLevel::debug) << "Handle Machine Connect";

    if (Implement_ptr implement = ::ecore::as < Implement > (machine))
    {
        // Machine has started. Check for Type and Index.
        /*PROTECTED REGION ID(MachineConnectListenerImplementProviderImplement_machineConnected) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        NEVONEX_LOG(SeverityLevel::info) << "Machine Implement index:"
                << implement->getIndex() << " started.";
        /*PROTECTED REGION END*/
    }
    else if (GPS_TC_ptr gPS_TC = ::ecore::as < GPS_TC > (machine))
    {
        // Machine has started. Check for Type and Index.
        /*PROTECTED REGION ID(MachineConnectListenerGPS_TCProviderGPS_TC_machineConnected) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        NEVONEX_LOG(SeverityLevel::info) << "Machine GPS_TC index:"
                << gPS_TC->getIndex() << " started.";
        /*PROTECTED REGION END*/
    }
    else if (TCOperations_ptr tCOperations = ::ecore::as < TCOperations
            > (machine))
    {
        // Machine has started. Check for Type and Index.
        /*PROTECTED REGION ID(MachineConnectListenerTCOperationsProviderTCOperations_machineConnected) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        NEVONEX_LOG(SeverityLevel::info) << "Machine TCOperations index:"
                << tCOperations->getIndex() << " started.";
        /*PROTECTED REGION END*/
    }

    /*PROTECTED REGION ID(MachineConnectListener_machineConnected) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/
}

void MachineConnectListener::machineDisconnected(
        ::nevonex::feature::AbstractMachine_ptr machine,
        ::nevonex::machine::MachineConnectionInfo_ptr machineConnectionInfo)
{
    NEVONEX_LOG(SeverityLevel::debug) << "Handle Machine Disconnect";

    if (Implement_ptr implement = ::ecore::as < Implement > (machine))
    {
        // Machine has started. Check for Type and Index.
        /*PROTECTED REGION ID(MachineConnectListenerImplementProviderImplement_machineDisconnected) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        NEVONEX_LOG(SeverityLevel::info) << "Machine Implement index:"
                << implement->getIndex() << " stopped.";
        /*PROTECTED REGION END*/
    }
    else if (GPS_TC_ptr gPS_TC = ::ecore::as < GPS_TC > (machine))
    {
        // Machine has started. Check for Type and Index.
        /*PROTECTED REGION ID(MachineConnectListenerGPS_TCProviderGPS_TC_machineDisconnected) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        NEVONEX_LOG(SeverityLevel::info) << "Machine GPS_TC index:"
                << gPS_TC->getIndex() << " stopped.";
        /*PROTECTED REGION END*/
    }
    else if (TCOperations_ptr tCOperations = ::ecore::as < TCOperations
            > (machine))
    {
        // Machine has started. Check for Type and Index.
        /*PROTECTED REGION ID(MachineConnectListenerTCOperationsProviderTCOperations_machineDisconnected) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        NEVONEX_LOG(SeverityLevel::info) << "Machine TCOperations index:"
                << tCOperations->getIndex() << " stopped.";
        /*PROTECTED REGION END*/
    }

    /*PROTECTED REGION ID(MachineConnectListener_machineDisconnected) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/
}

void MachineConnectListener::_initialize()
{
    // Supertypes

    // References

    /*PROTECTED REGION ID(MachineConnectListenerImpl__initialize) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/
}

// Operations from Parent(s)

// Operations

/*PROTECTED REGION ID(MachineConnectListenerImpl_MethodsEnd) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/

