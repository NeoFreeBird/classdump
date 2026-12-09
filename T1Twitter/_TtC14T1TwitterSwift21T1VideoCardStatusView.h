//
#ifndef _TtC14T1TwitterSwift21T1VideoCardStatusView_h
#define _TtC14T1TwitterSwift21T1VideoCardStatusView_h
@import Foundation;

@class T1TwitterSwift.GradientOverlayView, UIView, _$s16HealthFoundation37SensitiveTweetBlurredInterstitialViewCMn ?, _$sSo11UIImageViewC, _$sSo16TFNTwitterStatusCSg, _$sSo17TFNTwitterAccountC, _$sSo19TTAStatusAuthorViewCSg, _$sSo23TUIImageViewFetchHelperC, _$sSo6UIViewC, _$sSo7UILabelC, _$sSo9TAVPlayerCSg;

@interface T1TwitterSwift.T1VideoCardStatusView : UIView { // (Swift)
    /* instance variables */
    __C.TFNTwitterAccount account;
    __C.TTAStatusAuthorView? authorView;
    __C.TAVPlayer? player;
    __C.TFNTwitterStatus? configuredStatus;
    __C.TUIImageViewFetchHelper thumbnailFetchHelper;
    __C.TUIImageViewFetchHelper avatarFetchHelper;
    nominal type descriptor for HealthFoundation.SensitiveTweetBlurredInterstitialView ? sensitiveOverlayView;
    T1TwitterSwift.GradientOverlayView topGradientView;
    T1TwitterSwift.GradientOverlayView bottomGradientView;
    __C.UIImageView avatarImageView;
    __C.UIImageView thumbnailImageView;
    __C.UILabel durationLabel;
    __C.UIView durationBackground;
    __C.UILabel tweetTextLabel;
    __C.UIView tweetTextBackground;
    __C.UIView playIconContainerView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift21T1VideoCardStatusView_h */
