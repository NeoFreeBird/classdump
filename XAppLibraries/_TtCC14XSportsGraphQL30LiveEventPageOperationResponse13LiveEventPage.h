//
#ifndef _TtCC14XSportsGraphQL30LiveEventPageOperationResponse13LiveEventPage_h
#define _TtCC14XSportsGraphQL30LiveEventPageOperationResponse13LiveEventPage_h
@import Foundation;

@class Swift.Bool, XSportsGraphQL.LiveEventHeaderFragment ?, XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.ChildEvents ?, XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.DeltaPatch ?, XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.Meta, XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.PlaylistAdPolicy ?, XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.Tabs ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars19LivePageEmptyReasonOMn ?, _$sSa -> XSportsGraphQL.LiveEntityFragment, _$sSa -> XSportsGraphQL.LiveEventModuleEntryFragment, _$sSa -> XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.ParticipantStatLines, _TtCs12_SwiftObject;

@interface XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.ChildEvents ? childEvents;
    XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.DeltaPatch ? deltaPatch;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.LivePageEmptyReason ? emptyReason;
    Swift.Array -> XSportsGraphQL.LiveEntityFragment entities;
    XSportsGraphQL.LiveEventHeaderFragment ? header;
    XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.Meta meta;
    Swift.Array -> XSportsGraphQL.LiveEventModuleEntryFragment modules;
    Swift.Bool notModified;
    Swift.Array -> XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.ParticipantStatLines participantStatLines;
    XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.PlaylistAdPolicy ? playlistAdPolicy;
    Swift.Bool requiresHydrate;
    XSportsGraphQL.LiveEventPageOperationResponse.LiveEventPage.Tabs ? tabs;
}

@end

#endif /* _TtCC14XSportsGraphQL30LiveEventPageOperationResponse13LiveEventPage_h */
