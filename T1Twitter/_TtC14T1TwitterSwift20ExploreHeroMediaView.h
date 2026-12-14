//
#ifndef _TtC14T1TwitterSwift20ExploreHeroMediaView_h
#define _TtC14T1TwitterSwift20ExploreHeroMediaView_h
@import Foundation;

#include "T1AutoplayableContainer-Protocol.h"
#include "TAVAutoplayViewContainer-Protocol.h"
#include "TAVPlaybackObserver-Protocol.h"
#include "TAVUIAutoplayable-Protocol.h"
#include "TUIImageViewFetchHelperDelegate-Protocol.h"
#include "TVPPlayerSessionSource-Protocol.h"

@class Swift.Bool, T1TwitterSwift.BroadcastServiceProviding, T1TwitterSwift.ExploreHeroMediaViewModel ?, UIImage, UIView, _$s5TAVUI23BroadcastCaptionsNoticeCMn ?, _$sSo11UIImageViewC, _$sSo13TAVPlayerViewCSg, _$sSo16TIPImagePipelineCSg, _$sSo23TUIImageViewFetchHelperCSg, _$sSo9TFNButtonCSgXw;

@interface T1TwitterSwift.ExploreHeroMediaView : UIView <TAVPlaybackObserver, TUIImageViewFetchHelperDelegate, TAVUIAutoplayable, T1AutoplayableContainer, TAVAutoplayViewContainer> { // (Swift)
    /* instance variables */
    weak __C.TFNButton? muteButton;
    __C.TIPImagePipeline? imagePipeline;
    Swift.Bool playbackDesired;
    Swift.Bool playbackMuted;
    __C.TUIImageViewFetchHelper? imageViewFetchHelper;
    T1TwitterSwift.BroadcastServiceProviding broadcastService;
    T1TwitterSwift.ExploreHeroMediaViewModel ? viewModel;
    __C.UIImageView imageView;
    __C.TAVPlayerView? playerView;
    nominal type descriptor for TAVUI.BroadcastCaptionsNotice ? captionsNotice;
}

@property (nonatomic, readonly) id <TVPPlayerSessionSource> playerSessionSource;
@property (nonatomic, readonly) UIView *playerContainerView;
@property (nonatomic, readonly) UIImage *playerPreviewImage;
@property (nonatomic, readonly) UIView *autoplayableView;
@property (nonatomic, readonly) long long autoplayableType;

/* instance methods */
- (void)player:(id)player didUpdatePlaybackState:(id)state;
- (void)observerDidAttachToPlayer:(id)player;
- (long long)tui_scaleAspectFillFocusModeForFetchHelper:(id)helper;
- (id)autoplayable;
- (void)didBecomeActiveAutoplayableWithManager:(id)manager;
- (void)willResignAsActiveAutoplayableWithManager:(id)manager;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC14T1TwitterSwift20ExploreHeroMediaView_h */
