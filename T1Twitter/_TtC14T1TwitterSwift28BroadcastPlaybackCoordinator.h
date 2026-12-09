//
#ifndef _TtC14T1TwitterSwift28BroadcastPlaybackCoordinator_h
#define _TtC14T1TwitterSwift28BroadcastPlaybackCoordinator_h
@import Foundation;

@class Swift.Bool, T1TwitterSwift.TwitterBroadcastObserver ?, _$s7Combine18PassthroughSubjectCMn _$s14TFSTwitterCore27TwitterGetBroadcastResponseC12CohostInviteVMn invite_Sd18requestBeganUptimet _$ss5NeverOMn, _$s7Combine18PassthroughSubjectCMn _$syyt _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn T1TwitterSwift.BroadcastPlaybackCoordinator.Status _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$s14TFSTwitterCore16TwitterBroadcastCMn ? _$ss5NeverOMn, _$sSo16TAVPlaybackStateCSg, _$sSo17TFNTwitterAccountC, _TtCs12_SwiftObject;

@interface T1TwitterSwift.BroadcastPlaybackCoordinator : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.CurrentValueSubject T1TwitterSwift.BroadcastPlaybackCoordinator.Status nominal type descriptor for Swift.Never statusSubject;
    nominal type descriptor for Combine.CurrentValueSubject nominal type descriptor for TFSTwitterCore.TwitterBroadcast ? nominal type descriptor for Swift.Never broadcastSubject;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never unavailableSubject;
    nominal type descriptor for Combine.PassthroughSubject nominal type descriptor for TFSTwitterCore.TwitterGetBroadcastResponse.CohostInvite invite_Sd18requestBeganUptimet nominal type descriptor for Swift.Never cohostInviteSubject;
    __C.TFNTwitterAccount account;
    T1TwitterSwift.TwitterBroadcastObserver ? observer;
    __C.TAVPlaybackState? lastPlaybackState;
    Swift.Bool includesCohostInvite;
}

@end

#endif /* _TtC14T1TwitterSwift28BroadcastPlaybackCoordinator_h */
