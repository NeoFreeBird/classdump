//
#ifndef _TtC14T1TwitterSwift40ImmersiveBroadcastCohostInviteLinkPrompt_h
#define _TtC14T1TwitterSwift40ImmersiveBroadcastCohostInviteLinkPrompt_h
@import Foundation;

@class Swift.Bool, T1TwitterSwift.ImmersiveBroadcastCohostInvite ?, T1TwitterSwift.ImmersiveBroadcastCohostInviteLinkPrompt.Sheet ?, T1TwitterSwift.ImmersiveBroadcastCohostInviteLinkPrompt.Source, T1TwitterSwift.ImmersiveBroadcastCohostsSetup, _$s12XLiveCohosts22LiveCohostInviteClientMp ?, _$s13XDesignSystem25TrayManagerViewControllerCMn ?, _$sSS, _$sSSSg, _$sSd, _$sSdSg, _$sSo14TFNTwitterUserCSg, _$sSo16UIViewControllerCSgXw, _$sSo16UIViewControllerCSgyc, _$sSo17TFNTwitterAccountC, _$sSo23TFSTwitterScribeContextCSg, _$syycSg, _$syyycSgc, _TtCs12_SwiftObject;

@interface T1TwitterSwift.ImmersiveBroadcastCohostInviteLinkPrompt : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String broadcastID;
    __C.TFNTwitterAccount account;
    __C.TFSTwitterScribeContext? scribeContext;
    T1TwitterSwift.ImmersiveBroadcastCohostInviteLinkPrompt.Source source;
    T1TwitterSwift.ImmersiveBroadcastCohostsSetup setup;
    Swift.Bool showsStatusSheets;
    protocol descriptor for XLiveCohosts.LiveCohostInviteClient ? client;
    () -> __C.UIViewController? basePresenter;
    ((() -> ())?) -> () open;
    Swift.Double beganUptime;
    (() -> ())? completion;
    weak __C.UIViewController? screen;
    nominal type descriptor for XDesignSystem.TrayManagerViewController ? tray;
    T1TwitterSwift.ImmersiveBroadcastCohostInvite ? invite;
    __C.TFNTwitterUser? host;
    Swift.String? broadcastTitle;
    T1TwitterSwift.ImmersiveBroadcastCohostInviteLinkPrompt.Sheet ? sheet;
    Swift.Double? screenFreeUptime;
    Swift.Bool isDecided;
    Swift.Bool isEnded;
}

@end

#endif /* _TtC14T1TwitterSwift40ImmersiveBroadcastCohostInviteLinkPrompt_h */
