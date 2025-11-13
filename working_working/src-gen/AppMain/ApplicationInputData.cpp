/*
 * AppMain/ApplicationInputData.cpp
 * Copyright (c) Robert Bosch GmbH. All rights reserved.
 */

#include "ApplicationInputData.hpp"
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

/*PROTECTED REGION ID(ApplicationInputData.cpp) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/

using namespace ::AppMain;
using namespace ::nevonex::log;

// Default constructor
ApplicationInputData::ApplicationInputData() : m_implementProvider(0), m_gPS_TCProvider(
        0), m_tCOperationsProvider(0)
{

    /*PROTECTED REGION ID(ApplicationInputData__ApplicationInputData) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/

}

ApplicationInputData::~ApplicationInputData()
{

    /*PROTECTED REGION ID(ApplicationInputData__Destructor) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/

}

// Attributes

// References

::nevonex::implement::ImplementProvider_ptr ApplicationInputData::getImplementProvider() const
{
    return m_implementProvider;
}

void ApplicationInputData::setImplementProvider(
        ::nevonex::implement::ImplementProvider_ptr _implementProvider)
{

    m_implementProvider = _implementProvider;

}

::nevonex::gps_tc::GPS_TCProvider_ptr ApplicationInputData::getGPS_TCProvider() const
{
    return m_gPS_TCProvider;
}

void ApplicationInputData::setGPS_TCProvider(
        ::nevonex::gps_tc::GPS_TCProvider_ptr _gPS_TCProvider)
{

    m_gPS_TCProvider = _gPS_TCProvider;

}

::nevonex::tcoperations::TCOperationsProvider_ptr ApplicationInputData::getTCOperationsProvider() const
{
    return m_tCOperationsProvider;
}

void ApplicationInputData::setTCOperationsProvider(
        ::nevonex::tcoperations::TCOperationsProvider_ptr _tCOperationsProvider)
{

    m_tCOperationsProvider = _tCOperationsProvider;

}

