//
#ifndef T1AvatarPresenceView_h
#define T1AvatarPresenceView_h
@import Foundation;

#include "CAAnimationDelegate-Protocol.h"
#include "TFNLayoutMetricsEnvironment-Protocol.h"
#include "TTSAvatarPresenceView-Protocol.h"

@class NSArray, TIPImagePipeline, UIView;

@interface T1AvatarPresenceView : UIView <CAAnimationDelegate, TTSAvatarPresenceView, TFNLayoutMetricsEnvironment> { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *talkingIndicatorColor;
    NSNumber"16@0:8 *isShownFromProfile;
    NSNumber"16@0:8 *shouldUpdateForError;
    NSNumber"16@0:8 *insetAvatar;
    NSNumber"16@0:8 *accessoryParentView;
    NSNumber"16@0:8 *delegate;
    NSNumber"16@0:8 *faceBadgeUser;
    NSNumber"16@0:8 *faceBadgeAvatarSide;
    NSNumber"16@0:8 *faceBadgeUserID;
    NSNumber"16@0:8 *faceBadgeView;
    NSNumber"16@0:8 *wantsAccessory;
    NSNumber"16@0:8 *usesLiveRingStyle;
    NSNumber"16@0:8 *bubbleColors;
    NSNumber"16@0:8 *labelColor;
    NSNumber"16@0:8 *plusNum;
    NSNumber"16@0:8 *showBackgroundBorder;
    NSNumber"16@0:8 *showLiveNestedBorders;
    NSNumber"16@0:8 *bubblesBorderColor;
    NSNumber"16@0:8 *state;
    NSNumber"16@0:8 *bubbleBorderView;
    NSNumber"16@0:8 *timer;
    NSNumber"16@0:8 *cycleTransitionAnimator;
    NSNumber"16@0:8 *pendingTextScroll;
    NSNumber"16@0:8 *keepsAvatarsExpanded;
    NSNumber"16@0:8 *isShowingInfoText;
    NSNumber"16@0:8 *bubbleAvatars;
    NSNumber"16@0:8 *plusNumLabel;
    NSNumber"16@0:8 *community;
    NSNumber"16@0:8 *accessoryView;
    NSNumber"16@0:8 *talkingIndicatorView;
    NSNumber"16@0:8 *limitsAnimationFrameRate;
    NSNumber"16@0:8 *needsTalkingIndicator;
    NSNumber"16@0:8 *marqueeLabel;
    NSNumber"16@0:8 *marqueeLabelText;
    NSNumber"16@0:8 *areAccessoriesHidden;
    NSNumber"16@0:8 *accessoriesAlpha;
}

@property (nonatomic, copy) NSArray *users;
@property (nonatomic, retain) TIPImagePipeline *imagePipeline;

/* instance methods */
- (void)animationDidStop:(id)stop finished:(_Bool)finished;
- (void)setFaceBadgeUserID:(long long)id account:(id)account;
- (void)setAsBasicVoiceItemForUser:(id)user isExclusiveSpace:(_Bool)space showLiveNestedBorders:(_Bool)borders;
- (void)setAsBasicVoiceItemForUser:(id)user showLiveNestedBorders:(_Bool)borders;
- (void)setAsLiveItemForUser:(id)user showLiveNestedBorders:(_Bool)borders;
- (void)setAsLiveGameItemForUser:(id)user;
- (void)setAsUnreadFleetsItemForUser:(id)user;
- (void)setAsReadFleetsItemForUser:(id)user;
- (void)setAsUndecorratedItemForUser:(id)user;
- (id)initWithCoder:(id)coder;
- (id)init;
- (void)layoutSubviews;
- (void)willMoveToWindow:(id)window;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* T1AvatarPresenceView_h */
