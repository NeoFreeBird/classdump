//
#ifndef _TtCCC14XSportsGraphQL30LiveEventPageOperationResponse13LiveEventPage10DeltaPatch_h
#define _TtCCC14XSportsGraphQL30LiveEventPageOperationResponse13LiveEventPage10DeltaPatch_h
@import Foundation;

@class Swift.Bool, XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.DeltaPatch.LatestMoment ?, _$sSa -> XSportsGraphQL.LiveEventModuleEntryFragment, _$sSa -> XSportsGraphQL.LiveMomentFragment, _$sSaySSG, _TtCs12_SwiftObject;

@interface XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.DeltaPatch : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Array -> XSportsGraphQL.LiveMomentFragment appended_moments;
    XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.DeltaPatch.LatestMoment ? latest_moment;
    Swift.Bool modules_changed;
    [Swift.String] removed_module_ids;
    [Swift.String] removed_moment_ids;
    Swift.Array -> XSportsGraphQL.LiveEventModuleEntryFragment updated_modules;
    Swift.Array -> XSportsGraphQL.LiveMomentFragment updated_moments;
}

@end

#endif /* _TtCCC14XSportsGraphQL30LiveEventPageOperationResponse13LiveEventPage10DeltaPatch_h */
