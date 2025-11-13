/*
 * AppMain/WorkingSkeleton.hpp
 * Copyright (c) Robert Bosch GmbH. All rights reserved.
 */

#ifndef APPMAIN_WORKINGSKELETON_HPP
#define APPMAIN_WORKINGSKELETON_HPP

#include <ecorecpp/mapping_forward.hpp>

#include <AppMain_forward.hpp>

#include <nevonex/implement_forward.hpp>
#include <nevonex/gps_tc_forward.hpp>
#include <nevonex/tcoperations_forward.hpp>
#include <AppMain/ApplicationInputData.hpp>
#include <AppMain/IController.hpp>

#include <nevonex.hpp>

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

/*PROTECTED REGION ID(WorkingSkeleton_pre) START*/
// Please, enable the protected region if you add manually written code.
// To do this, add the keyword ENABLED before START.
/*PROTECTED REGION END*/

namespace AppMain
{

    class WorkingSkeleton: public virtual ::AppMain::ApplicationInputData,
            public virtual ::AppMain::IController
    {
        /*PROTECTED REGION ID(WorkingSkeleton_commonSection) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        /*PROTECTED REGION END*/

    public:
        WorkingSkeleton();

        virtual ~WorkingSkeleton();

        virtual void _initialize() override;

        // Operations from Parent(s)

        // Operations

        // Attributes

        // References
    public:

        /*PROTECTED REGION ID(WorkingSkeleton) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        /*PROTECTED REGION END*/

    protected:
        virtual void start(const int intervalInMilliSecond) override;
        void run();

    protected:
        WorkingSkeleton_ptr _this()
        {
            return WorkingSkeleton_ptr(this);
        }

    private:
        // Attributes

        // References

        /*PROTECTED REGION ID(WorkingSkeleton_privateSection) START*/
        // Please, enable the protected region if you add manually written code.
        // To do this, add the keyword ENABLED before START.
        /*PROTECTED REGION END*/
    };

} // AppMain

#endif // APPMAIN_WORKINGSKELETON_HPP

