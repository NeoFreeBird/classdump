//
#ifndef _TtC14T1TwitterSwift25ImmersiveBroadcastCohosts_h
#define _TtC14T1TwitterSwift25ImmersiveBroadcastCohosts_h
@import Foundation;

@class Swift.Bool, T1TwitterSwift.ImmersiveBroadcastCohostsSource, _$s12XLiveCohosts16LiveCohostRosterVMn ?, _$s13XDesignSystem25TrayManagerViewControllerCMn ?, _$sSD -> _$ss5Int64VMn _$sSo14TFNTwitterUserC, _$sSS, _$sSa -> _$ss5Int64VMn, _$sSaySh -> _$ss5Int64VMn _$sG7userIDs_yyc10completiont, _$sSbyc, _$sSd, _$sSh -> _$ss5Int64VMn, _$sSi, _$sSo14TFNTwitterUserCSg, _$sSo17TFNTwitterAccountC, _$sSo7NSTimerCSg, _$sySa -> _$s14TwitterUISwift11LiveNowTrayO11ParticipantVMn _$sGSgcSg, _$syycSg, _TtCs12_SwiftObject;

@interface T1TwitterSwift.ImmersiveBroadcastCohosts : Swift._SwiftObject { // (Swift)
    /* instance variables */
    (() -> ())? onChange;
     empty-list Swift.Array -> nominal type descriptor for TwitterUISwift.LiveNowTray.Participant _$sGSgcSg liveNowTrayUpdate;
    __C.TFNTwitterAccount account;
    Swift.String broadcastID;
    Swift.Double refreshInterval;
    Swift.Double onAirRefreshInterval;
    Swift.Int maxGuestFaceCount;
    T1TwitterSwift.ImmersiveBroadcastCohostsSource source;
    () -> Swift.Bool isStillEnabled;
    __C.TFNTwitterUser? host;
    Swift.Bool isBroadcastLive;
    Swift.Bool isWatched;
    nominal type descriptor for XLiveCohosts.LiveCohostRoster ? roster;
    Swift.Dictionary -> nominal type descriptor for Swift.Int64 __C.TFNTwitterUser usersByID;
    Swift.Set -> nominal type descriptor for Swift.Int64 loadingUserIDs;
    Swift.Array empty-list Swift.Set -> nominal type descriptor for Swift.Int64 _$sG7userIDs_yyc10completiont userLoadWaiters;
    Swift.Array -> nominal type descriptor for Swift.Int64 notifiedFaceIDs;
    Swift.Int notifiedCountedGuestCount;
    __C.NSTimer? refreshTimer;
    Swift.Bool isLoading;
    Swift.Bool needsReload;
    Swift.Bool hasRead;
    Swift.Bool isShowingHeldRoster;
    Swift.Bool isLoadingHeldGuests;
    Swift.Bool isSwitchedOff;
    Swift.Bool allowsEarlyRead;
    Swift.Double lastReadBeganUptime;
    nominal type descriptor for XDesignSystem.TrayManagerViewController ? liveNowTray;
}

@end

#endif /* _TtC14T1TwitterSwift25ImmersiveBroadcastCohosts_h */
