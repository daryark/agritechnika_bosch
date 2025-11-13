/*
 * AppMain/UserControlInputListener.hpp
 * Copyright (c) Robert Bosch GmbH. All rights reserved.
 */

#ifndef APPMAIN_USERCONTROLINPUTLISTENER_HPP
#define APPMAIN_USERCONTROLINPUTLISTENER_HPP

#include <ecorecpp/mapping_forward.hpp>
#include <ecore/EObject.hpp>

#include <AppMain_forward.hpp>

#include <nevonex/common_forward.hpp>

#include <nevonex.hpp>
using namespace ::ecore;
using namespace ::ecorecpp::mapping;

using namespace ::nevonex;
using namespace ::nevonex::fcal;
using namespace ::nevonex::common;
using namespace ::nevonex::types;
using namespace ::nevonex::userdefined;
/*PROTECTED REGION ID(UserControlInputListener_pre) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/

namespace AppMain
{

    class UserControlInputListener: public virtual ::ecore::EObject,
            public virtual ::nevonex::propertychange::PropertyChangeListener
    {
        /*PROTECTED REGION ID(UserControlInputListener_commonSection) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        /*PROTECTED REGION END*/

    public:
        UserControlInputListener();

        virtual ~UserControlInputListener();

        virtual void _initialize() override;

        // Operations from Parent(s)

        // Operations

        /**
         * \brief For handling ShapeFileCords Widget Changes.
         *
         * \param _oldValue 
         * \param _newValue 
         * \return void 
         */
        virtual void handleShapeFileCordsChanged(
                std::shared_ptr<
                        ::ecorecpp::mapping::EList<
                                ::nevonex::common::AbsolutePosition_ptr > > const &_oldValue,
                std::shared_ptr<
                        ::ecorecpp::mapping::EList<
                                ::nevonex::common::AbsolutePosition_ptr > > const &_newValue);

        // Attributes

        // References
        /**
         * \brief 
         */
    public:
        virtual ::AppMain::WorkingSkeleton_ptr getWorkingSkeleton() const;
        /**
         * \brief 
         */
    public:
        virtual void setWorkingSkeleton(
                ::AppMain::WorkingSkeleton_ptr _workingSkeleton);

    public:

        /*PROTECTED REGION ID(UserControlInputListener) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        /*PROTECTED REGION END*/

        virtual void propertyChange(
                ::nevonex::propertychange::PropertyChangeEvent<
                        const ::ecore::EJavaObject&, const ::ecore::EJavaObject& > changeEvent)
                        override;

    protected:
        UserControlInputListener_ptr _this()
        {
            return UserControlInputListener_ptr(this);
        }

    private:
        // Attributes

        // References

        ::AppMain::WorkingSkeleton_ptr m_workingSkeleton;

        /*PROTECTED REGION ID(UserControlInputListener_privateSection) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        /*PROTECTED REGION END*/
    };

} // AppMain

#endif // APPMAIN_USERCONTROLINPUTLISTENER_HPP

