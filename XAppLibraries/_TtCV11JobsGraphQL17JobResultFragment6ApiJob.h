//
#ifndef _TtCV11JobsGraphQL17JobResultFragment6ApiJob_h
#define _TtCV11JobsGraphQL17JobResultFragment6ApiJob_h
@import Foundation;

@class JobsGraphQL.JobCoreFragment ?, JobsGraphQL.JobResultFragment.ApiJob.CompanyProfileResults ?, JobsGraphQL.JobResultFragment.ApiJob.UserResults ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface JobsGraphQL.JobResultFragment.ApiJob : Swift._SwiftObject { // (Swift)
    /* instance variables */
    JobsGraphQL.JobResultFragment.ApiJob.CompanyProfileResults ? company_profile_results;
    JobsGraphQL.JobCoreFragment ? core;
    Swift.String id;
    nominal type descriptor for GraphQLScalars.NumericString rest_id;
    JobsGraphQL.JobResultFragment.ApiJob.UserResults ? user_results;
    Swift.String? user_sentiment;
}

@end

#endif /* _TtCV11JobsGraphQL17JobResultFragment6ApiJob_h */
