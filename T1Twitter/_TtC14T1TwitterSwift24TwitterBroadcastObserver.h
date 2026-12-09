//
#ifndef _TtC14T1TwitterSwift24TwitterBroadcastObserver_h
#define _TtC14T1TwitterSwift24TwitterBroadcastObserver_h
@import Foundation;

@class Swift.Bool, _$s14TFSTwitterCore16TwitterBroadcastCMn ?, _$s14TFSTwitterCore27TwitterGetBroadcastResponseC12CohostInviteVMn _$s_SdtcSg ->, _$sSS, _$sSSSg, _$sSd, _$sSo17TFNTwitterAccountCSgXw, _$syycSg, _TtCs12_SwiftObject;

@interface T1TwitterSwift.TwitterBroadcastObserver : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String broadcastID;
    Swift.Bool includesCohostInvite;
    nominal type descriptor for TFSTwitterCore.TwitterGetBroadcastResponse.CohostInvite _$s_SdtcSg -> onCohostInvite;
    weak __C.TFNTwitterAccount? account;
    Swift.String accountID;
    Swift.Double interval;
    nominal type descriptor for TFSTwitterCore.TwitterBroadcast function type (escaping) onUpdate;
    (() -> ())? onUnavailable;
    Swift.String? refreshIdentifier;
    nominal type descriptor for TFSTwitterCore.TwitterBroadcast ? latestVersion;
    Swift.Bool refreshesStaleSeed;
}

/* instance methods */
- (void)handleNotification:(id)notification;

@end

#endif /* _TtC14T1TwitterSwift24TwitterBroadcastObserver_h */
