//
#ifndef _TtC14T1TwitterSwift30ImmersiveBroadcastCohostInvite_h
#define _TtC14T1TwitterSwift30ImmersiveBroadcastCohostInvite_h
@import Foundation;

@class Swift.Bool, T1TwitterSwift.ImmersiveBroadcastCohostInvite.BroadcastPhase, T1TwitterSwift.ImmersiveBroadcastCohostInvite.Step _$scSg ->, _$s10Foundation4DateVMn _$syc, _$s12XLiveCohosts20LiveCohostInviteFlowV6AnswerOMn ?, _$s12XLiveCohosts20LiveCohostInviteFlowV6EffectOMn _$scSg ->, _$s12XLiveCohosts20LiveCohostInviteFlowVMn, _$s12XLiveCohosts22LiveCohostInviteClientMp, _$s13XDesignSystem25TrayManagerViewControllerCMn ?, _$s14TwitterUISwift18LiveCohostJoinTrayO7ContentMp ?, _$sSS, _$sSbyc, _$sSd, _$sSdyc, _$sSi, _$sSo7NSTimerCSg, _$syycSg, _TtCs12_SwiftObject;

@interface T1TwitterSwift.ImmersiveBroadcastCohostInvite : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for XLiveCohosts.LiveCohostInviteFlow.Answer ? latestAnswer;
    (() -> ())? onChange;
    nominal type descriptor for XLiveCohosts.LiveCohostInviteFlow.Effect _$scSg -> onEffect;
    T1TwitterSwift.ImmersiveBroadcastCohostInvite.Step _$scSg -> onStep;
    Swift.String promptKey;
    Swift.String broadcastID;
    Swift.Double refreshInterval;
    Swift.Double inviteCheckInterval;
    Swift.Double onAirCheckInterval;
    Swift.Double promptRetryInterval;
    protocol descriptor for XLiveCohosts.LiveCohostInviteClient client;
    () -> Swift.Bool isStillEnabled;
    nominal type descriptor for Foundation.Date _$syc now;
    () -> Swift.Double uptime;
    nominal type descriptor for XLiveCohosts.LiveCohostInviteFlow flow;
    T1TwitterSwift.ImmersiveBroadcastCohostInvite.BroadcastPhase phase;
    Swift.Bool isReadDue;
    Swift.Bool isWatched;
    Swift.Bool hasAttemptedLoad;
    Swift.Bool hasLoaded;
    Swift.Int failedFirstReadCount;
    Swift.Bool isLoading;
    Swift.Bool isSwitchedOff;
    Swift.Int answerCount;
    Swift.Double lastReadEndedUptime;
    Swift.Double lastOwnReadEndedUptime;
    Swift.Double knownAsOfUptime;
    __C.NSTimer? refreshTimer;
    __C.NSTimer? promptTimer;
    nominal type descriptor for XDesignSystem.TrayManagerViewController ? joinTray;
    protocol descriptor for TwitterUISwift.LiveCohostJoinTray.Content ? joinTrayContent;
    nominal type descriptor for XDesignSystem.TrayManagerViewController ? leaveTray;
    Swift.Bool isLeaveConfirmationUp;
}

@end

#endif /* _TtC14T1TwitterSwift30ImmersiveBroadcastCohostInvite_h */
