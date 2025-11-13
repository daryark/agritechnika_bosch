/*
 * AppMain/UserControlInputListenerImpl.cpp
 * Copyright (c) Robert Bosch GmbH. All rights reserved.
 */

#include "UserControlInputListener.hpp"
#include <stdexcept>

#include <AppMain/WorkingSkeleton.hpp>
#include <nevonex/common/AbsolutePosition.hpp>
#include <ecore/EObject.hpp>
#include <ecore/EClass.hpp>
#include <ecore/EStructuralFeature.hpp>
#include <ecore/EReference.hpp>
#include <ecore/EOperation.hpp>
#include <ecorecpp/mapping.hpp>

#include <nevonex-fcal-platform/log/Logger.hpp>

/*PROTECTED REGION ID(UserControlInputListenerImpl.cpp) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/

#include <boost/log/core.hpp>
#include <boost/log/trivial.hpp>
#include <boost/log/expressions.hpp>
#include <boost/exception/diagnostic_information.hpp>
#include <boost/algorithm/string.hpp>

#include <nevonex.hpp>
#include <nevonex/userdefined.hpp>

/*PROTECTED REGION ID(UserControlInputListenerImpl_Headers) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/

using namespace ::ecore;
using namespace ::ecorecpp::mapping;

using namespace ::nevonex;
using namespace ::nevonex::fcal;
using namespace ::nevonex::common;
using namespace ::nevonex::types;
using namespace ::nevonex::userdefined;

using namespace ::nevonex::implement;

using namespace ::nevonex::gps_tc;

using namespace ::nevonex::tcoperations;

using namespace ::AppMain;
using namespace ::nevonex::log;

/*PROTECTED REGION ID(UserControlInputListenerImpl_Methods) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/

void UserControlInputListener::_initialize()
{
    // Supertypes

    // References

    /*PROTECTED REGION ID(UserControlInputListenerImpl__initialize) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/
}

// Operations from Parent(s)

// Operations

void UserControlInputListener::handleShapeFileCordsChanged(
        std::shared_ptr<
                ::ecorecpp::mapping::EList<
                        ::nevonex::common::AbsolutePosition_ptr > > const &_oldValue,
        std::shared_ptr<
                ::ecorecpp::mapping::EList<
                        ::nevonex::common::AbsolutePosition_ptr > > const &_newValue)
{

    // ShapeFileCords widget value changed.

    //Add your Code by enabling the PROTECTED section.
    /*PROTECTED REGION ID(UserControlInputListenerImpl_handleShapeFileCordsChanged) START*/
    // Please, enable the protected region if you add manually written code.
    // To do this, add the keyword ENABLED before START.
    /*PROTECTED REGION END*/

}

/*PROTECTED REGION ID(UserControlInputListenerImpl_MethodsEnd) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/

// Auto generated - DO NOT modify this method
void UserControlInputListener::propertyChange(
        ::nevonex::propertychange::PropertyChangeEvent<
                const ::ecore::EJavaObject&, const ::ecore::EJavaObject& > changeEvent)
{
    try
    {

        if (boost::iequals(changeEvent.getPropertyName(), "shapeFileCords"))
        {
            EJavaObject oldValueObj = changeEvent.getOldValue();
            EJavaObject newValueObj = changeEvent.getNewValue();

            if (EJavaObject::is_a < EList < EObject_ptr > ::ptr_type
                    > (newValueObj))
            {
                std::shared_ptr < EList< AbsolutePosition_ptr > > eOldObj_ptr =
                        nullptr;
                if (EJavaObject::is_a < EList < EObject_ptr > ::ptr_type
                        > (oldValueObj))
                {
                    eOldObj_ptr = (EJavaObject::any_cast < EList < EObject_ptr
                            > ::ptr_type > (oldValueObj))->asEListOf<
                            AbsolutePosition_ptr >();
                }
                std::shared_ptr < EList< AbsolutePosition_ptr > > eNewObj_ptr =
                        (EJavaObject::any_cast < EList < EObject_ptr
                                > ::ptr_type > (newValueObj))->asEListOf<
                                AbsolutePosition_ptr >();
                handleShapeFileCordsChanged(eOldObj_ptr, eNewObj_ptr);
                return;
            }

            else
            {
                NEVONEX_LOG(SeverityLevel::error)
                        << "ShapeFileCords widget value datatype is invalid.";
            }
        }

    } catch (...)
    {
        NEVONEX_LOG(SeverityLevel::error)
                << "UserControlInputListener property change Exception:"
                << boost::current_exception_diagnostic_information();
    }
}

