/*
 * AppMain/WorkingSkeleton.cpp
 * Copyright (c) Robert Bosch GmbH. All rights reserved.
 */

#include "WorkingSkeleton.hpp"
#include <AppMain/ApplicationInputData.hpp>
#include <AppMain/IController.hpp>
#include <nevonex/implement/ImplementProvider.hpp>
#include <nevonex/gps_tc/GPS_TCProvider.hpp>
#include <nevonex/tcoperations/TCOperationsProvider.hpp>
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

/*PROTECTED REGION ID(WorkingSkeleton.cpp) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/

using namespace ::AppMain;
using namespace ::nevonex::log;

// Default constructor
WorkingSkeleton::WorkingSkeleton()
{

    /*PROTECTED REGION ID(WorkingSkeleton__WorkingSkeleton) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/

}

WorkingSkeleton::~WorkingSkeleton()
{

    /*PROTECTED REGION ID(WorkingSkeleton__Destructor) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/

}

// Attributes

// References

