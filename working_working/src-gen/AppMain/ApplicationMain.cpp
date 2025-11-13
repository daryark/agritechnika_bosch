/*
 * AppMain/ApplicationMain.cpp
 * Copyright (c) Robert Bosch GmbH. All rights reserved.
 */

#include "ApplicationMain.hpp"
#include <AppMain/WorkingSkeleton.hpp>
#include <ecore/EObject.hpp>
#include <ecore/EClass.hpp>
#include <ecorecpp/mapping.hpp>
#include <algorithm>
#include <nevonex/fcb/SubscriberEnum.hpp>
#include <nevonex-fcal-platform/log/Logger.hpp>

#if BOOST_VERSION >= 106501
#define BOOST_STACKTRACE_HEADERS_FOUND
#include <boost/stacktrace.hpp>
#endif

#include <AppMain/FeatureManagerListener.hpp>
#include <AppMain/IgnitionStateListener.hpp>

/*PROTECTED REGION ID(ApplicationMain.cpp) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/

using namespace ::AppMain;
using namespace ::nevonex::log;

// Default constructor
ApplicationMain::ApplicationMain() : m_workingSkeleton(0)
{

    m_workingSkeleton = ::ecore::Ptr < WorkingSkeleton > (new WorkingSkeleton);
    auto featureManagerListener = std::unique_ptr < FeatureManagerListener
            > (new FeatureManagerListener());
    featureManagerListener->setWorkingSkeleton(m_workingSkeleton);
    setFeatureManager(std::move(featureManagerListener));

    auto ignitionStateListener = std::unique_ptr < IgnitionStateListener
            > (new IgnitionStateListener());
    ignitionStateListener->setWorkingSkeleton(m_workingSkeleton);
    setIgnitionStateManager(std::move(ignitionStateListener));

    /*PROTECTED REGION ID(ApplicationMain__ApplicationMain) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/

}

ApplicationMain::~ApplicationMain()
{

    /*PROTECTED REGION ID(ApplicationMain__Destructor) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/

}

// Attributes

// References

::AppMain::WorkingSkeleton_ptr ApplicationMain::getWorkingSkeleton() const
{
    return m_workingSkeleton;
}

void ApplicationMain::setWorkingSkeleton(
        ::AppMain::WorkingSkeleton_ptr _workingSkeleton)
{

    m_workingSkeleton = _workingSkeleton;

}

