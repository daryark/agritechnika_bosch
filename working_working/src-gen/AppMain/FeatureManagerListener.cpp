/*
 * AppMain/FeatureManagerListener.cpp
 * Copyright (c) Robert Bosch GmbH. All rights reserved.
 */

#include "FeatureManagerListener.hpp"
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

/*PROTECTED REGION ID(FeatureManagerListener.cpp) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/

using namespace ::AppMain;
using namespace ::nevonex::log;

// Default constructor
FeatureManagerListener::FeatureManagerListener() : m_workingSkeleton(0)
{

    /*PROTECTED REGION ID(FeatureManagerListener__FeatureManagerListener) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/

}

FeatureManagerListener::~FeatureManagerListener()
{

    /*PROTECTED REGION ID(FeatureManagerListener__Destructor) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/

}

// Attributes

// References

::AppMain::WorkingSkeleton_ptr FeatureManagerListener::getWorkingSkeleton() const
{
    return m_workingSkeleton;
}

void FeatureManagerListener::setWorkingSkeleton(
        ::AppMain::WorkingSkeleton_ptr _workingSkeleton)
{

    m_workingSkeleton = _workingSkeleton;

}

