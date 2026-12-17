//
#ifndef _TtC14T1TwitterSwift21ImmersiveCardHostView_h
#define _TtC14T1TwitterSwift21ImmersiveCardHostView_h
@import Foundation;

@class Swift.Bool, T1TwitterSwift.BottomBarControlsStateForwardProtocol ?, T1TwitterSwift.ImmersiveAudioSessionManager ?, T1TwitterSwift.ImmersiveViewController ?, UIView, _$s12CoreGraphics7CGFloatVMn, _$s14TFSTwitterCore22TwitterEntityTimestampCMn ?, _$sSDySi T1TwitterSwift.ImmersiveCardViewProtocol, _$sSa -> T1TwitterSwift.ImmersiveCardViewProtocol, _$sSaySo25TAVUIAutoplayFilterPolicy_pG, _$sSi, _$sSo17TFNTwitterAccountCSg, _$sSo25T1ExploreRelaunchFeaturesCSg, _$sSo7UIImageCSg, __C.CMTime ?, __C.ImmersiveViewSource ?;

@interface T1TwitterSwift.ImmersiveCardHostView : UIView { // (Swift)
    /* instance variables */
    T1TwitterSwift.ImmersiveViewController ? controller;
    __C.TFNTwitterAccount? account;
    Swift.Bool isLiveClippingEnabled;
    __C.ImmersiveViewSource ? viewSource;
    __C.T1ExploreRelaunchFeatures? features;
    [__C.TAVUIAutoplayFilterPolicy] autoplayPolicies;
    T1TwitterSwift.ImmersiveAudioSessionManager ? audioSessionManager;
    __C.CMTime ? initialSeekTime;
    nominal type descriptor for TFSTwitterCore.TwitterEntityTimestamp ? clipTimestamp;
    __C.UIImage? initialPreviewImage;
    Swift.Bool startsPaused;
    Swift.Bool opensPromotedWebsiteSheet;
    T1TwitterSwift.BottomBarControlsStateForwardProtocol ? bottomBarStateForwarder;
    Swift.Dictionary empty-list Swift.Int T1TwitterSwift.ImmersiveCardViewProtocol cardViews;
    Swift.Array -> T1TwitterSwift.ImmersiveCardViewProtocol cardReusePool;
    Swift.Bool hasQueuedAutoOpenRepliesForFirstBroadcast;
    Swift.Int _primaryCardIndex;
    nominal type descriptor for CoreGraphics.CGFloat lastFractionalPageIndex;
    Swift.Bool positionsNewCardsAtPageOffset;
    Swift.Bool scrollsToPage;
    Swift.Bool hostsPlayerOutput;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC14T1TwitterSwift21ImmersiveCardHostView_h */
