//
#ifndef _TtC14XSportsGraphQL45SportsLiveActivityRegisterPushToStartMutation_h
#define _TtC14XSportsGraphQL45SportsLiveActivityRegisterPushToStartMutation_h
@import Foundation;

@class Swift.Bool, _$s8TFSModel16PendingStateNodeMp ?, _$sSDyS2SGSg, _$sSS, _$sSbSg, _$ss5Int32VMn, _TtCs12_SwiftObject, __C.TNLHTTPMethod;

@interface XSportsGraphQL.SportsLiveActivityRegisterPushToStartMutation : Swift._SwiftObject { // (Swift)
    /* instance variables */
    protocol descriptor for TFSModel.PendingStateNode ? pendingStateNode;
    [Swift.String : Swift.String]? additionalHeaderFields;
    Swift.Bool attestRequestPayload;
    __C.TNLHTTPMethod graphQLHTTPMethod;
    Swift.String pushToken;
    Swift.String bundleID;
    Swift.String apnsEnvironment;
    nominal type descriptor for Swift.Int32 schemaVersion;
    Swift.Bool? supportsBroadcast;
}

@end

#endif /* _TtC14XSportsGraphQL45SportsLiveActivityRegisterPushToStartMutation_h */
