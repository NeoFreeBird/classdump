//
#ifndef _TtCCC14XSportsGraphQL30LiveEventPageOperationResponse13LiveEventPage10DeltaPatch_h
#define _TtCCC14XSportsGraphQL30LiveEventPageOperationResponse13LiveEventPage10DeltaPatch_h
@import Foundation;

@class Swift.Bool, XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.DeltaPatch.LatestMoment ?, _$sSa -> XSportsGraphQL.LiveEventModuleEntryFragment, _$sSa -> XSportsGraphQL.LiveMomentFragment, _$sSaySSG, _TtCs12_SwiftObject;

@interface XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.DeltaPatch : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Array -> XSportsGraphQL.LiveMomentFragment appendedMoments;
    XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.DeltaPatch.LatestMoment ? latestMoment;
    Swift.Bool modulesChanged;
    [Swift.String] removedModuleIds;
    [Swift.String] removedMomentIds;
    Swift.Array -> XSportsGraphQL.LiveEventModuleEntryFragment updatedModules;
    Swift.Array -> XSportsGraphQL.LiveMomentFragment updatedMoments;
}

@end

#endif /* _TtCCC14XSportsGraphQL30LiveEventPageOperationResponse13LiveEventPage10DeltaPatch_h */
