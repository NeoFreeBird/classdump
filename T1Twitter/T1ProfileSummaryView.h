//
#ifndef T1ProfileSummaryView_h
#define T1ProfileSummaryView_h
@import Foundation;

#include "T1ProfileHeaderUserPresenceView.h"
#include "T1ProfileHeaderUserPresenceViewDelegate-Protocol.h"
#include "T1ProfileSummaryViewDelegate-Protocol.h"

@class NSArray, NSMutableDictionary, NSString, TFNAvatarHeaderView, TFNBadgesImageGeneratorToken, TFNButton, TFNLongPressGestureRecognizer, TFNTapGestureRecognizer, TFNTwitterAccount, TFNTwitterUserDataSource, TFSTwitterEntityMedia, TUIUserBadger, UIImage, UITapGestureRecognizer, UIView;

@interface T1ProfileSummaryView : UIView <T1ProfileHeaderUserPresenceViewDelegate> {
    /* instance variables */
    TFNTapGestureRecognizer *_avatarTapGestureRecognizer;
    TFNLongPressGestureRecognizer *_avatarLongPressGestureRecognizer;
    UITapGestureRecognizer *_titleTapGestureRecognizer;
    UITapGestureRecognizer *_badgesTapGestureRecognizer;
    _Bool _supportsCompactLayout;
    TFNButton *_getVerifiedButton;
    _Bool _isUnderReviewButtonVisible;
    _Bool _isProfileHeaderRenderingDebugEnabled;
}

@property (nonatomic) _Bool shouldUseCompactLayout;
@property (readonly, nonatomic) TFNAvatarHeaderView *avatarHeaderView;
@property (readonly, nonatomic) UIView *avatarContainerView;
@property (readonly, nonatomic) NSArray *maskViews;
@property (readonly, nonatomic) NSArray *positionedElements;
@property (readonly, nonatomic) TUIUserBadger *userBadger;
@property (retain, nonatomic) NSArray *userBadges;
@property (readonly, nonatomic) NSArray *bottomPositionBadgeTextAttachmentStrings;
@property (readonly, nonatomic) TFNBadgesImageGeneratorToken *userBadgesImageGeneratorToken;
@property (copy, nonatomic) NSString *userBadgesColorStateIdentifier;
@property (nonatomic) _Bool userBadgesOnDarkSurface;
@property (retain, nonatomic) NSMutableDictionary *textMeasurements;
@property (retain, nonatomic) TFNTwitterAccount *account;
@property (retain, nonatomic) TFNTwitterUserDataSource *userDataSource;
@property (nonatomic) _Bool shouldBounce;
@property (nonatomic) _Bool shouldDisplayFullName;
@property (nonatomic) _Bool shouldObscureAvatar;
@property (weak, nonatomic) id <T1ProfileSummaryViewDelegate> delegate;
@property (readonly, nonatomic) double avatarImageTopOffset;
@property (readonly, nonatomic) double preferredHeight;
@property (readonly, nonatomic) _Bool getVerifiedButtonVisible;
@property (nonatomic) double collapsedTrailingClearance;
@property (nonatomic) double collapsedLeadingClearance;
@property (nonatomic) double collapsedTitleCenterOffset;
@property (retain, nonatomic) T1ProfileHeaderUserPresenceView *userPresenceView;
@property (readonly, nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } profileImageFrame;
@property (readonly, nonatomic) UIView *profileImageView;
@property (nonatomic) double fullNameAlpha;
@property (retain, nonatomic) NSString *headerSubtitle;
@property (nonatomic) _Bool showAddAvatarOverlay;
@property (readonly, nonatomic) UIImage *currentAvatarImage;
@property (readonly, nonatomic) UIImage *currentUntemperedAvatarImage;
@property (readonly, nonatomic) TFSTwitterEntityMedia *displayedAvatarMediaEntity;
@property (copy, nonatomic) id /* block */ displayedAvatarMediaEntityDidChange;
@property (readonly, nonatomic) UIView *affiliateLabel;
@property (nonatomic) double topLayoutGuide;
@property (nonatomic) double fullLayoutGuidePosition;
@property (nonatomic) double collapsedLayoutGuidePosition;
@property (nonatomic) double collapsedHeight;
@property (nonatomic) double topGuideForCompactLayout;
@property (nonatomic) double rightGuideForCompactLayout;

/* class methods */
+ (double)bottomContentPaddingToLastBaseline;

/* instance methods */
- (id)initWithMaxPosition:(unsigned long long)position supportsCompactLayout:(_Bool)layout;
- (id)accessibleNavigationBarElements;
- (double)minimumScrollableHeightForBounce;
- (void)updatePreferredHeight;
- (id)immersiveTransitionAvatarView;
- (id)miniProfileTransitionFullNameLabel;
- (id)miniProfileTransitionSubtitleLabel;
- (id)miniProfileTransitionFollowsYouView;
- (id)miniProfileTransitionAccountLabelView;
- (void)updateVerificationButtonsVisibility;
- (void)updateFontSize;
- (id)_t1_buildPositionedElementsForPosition:(unsigned long long)position;
- (long long)_t1_fullNameLineBreakModeForPosition:(unsigned long long)position;
- (id)_t1_fullNameFontForPosition:(unsigned long long)position;
- (void)_t1_updateGetVerifiedButtonContent;
- (id)_t1_subtitleFontForPosition:(unsigned long long)position;
- (void)_t1_updatePropertiesForFullNameLabel:(id)label subtitleLabel:(id)label atPosition:(unsigned long long)position;
- (double)_t1_layoutElements:(id)elements atPosition:(unsigned long long)position forSizingOnly:(_Bool)only;
- (double)_t1_contentYOriginForPosition:(unsigned long long)position;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })_t1_contentFrameForPosition:(unsigned long long)position hasSubtitle:(_Bool)subtitle layoutMetrics:(id)metrics;
- (double)_t1_fullAvatarHeight;
- (double)_t1_collapsedAvatarHeight;
- (double)_t1_collapsedAvatarProgress;
- (void)_t1_layoutAvatarView;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })_t1_avatarContainerViewBaseFrame;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })_t1_avatarContainerViewFrame;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })_t1_avatarViewFrameForContainerViewBounds:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })bounds;
- (void)_t1_didTapAvatar:(id)avatar;
- (void)_t1_didLongPressAvatar:(id)avatar;
- (void)_t1_didTapFullName:(id)name;
- (void)_t1_didTapUserBadges:(id)badges;
- (void)_t1_updateAvatarViewStyle;
- (void)setHeaderSubtitle:(id)subtitle animated:(_Bool)animated;
- (id)_t1_attributedStringsWithBadgesImage:(id)image fullNameLabel:(id)label;
- (void)_t1_updateBottomPositionBadgeTextAttachmentStrings;
- (void)_t1_applyBottomPositionBadgeTextAttachmentStrings;
- (void)_t1_dynamicColorsDidReload:(id)reload;
- (void)_t1_badgeImageVariantsDidChange:(id)change;
- (void)didMoveToWindow;
- (void)traitCollectionDidChange:(id)change;
- (void)_t1_reloadUserBadgesIfSurfaceChanged;
- (void)_t1_userDataSourceDidUpdate;
- (void)profileHeaderUserPresenceViewDidUpdateWithDisplayType:(long long)type;
- (_Bool)isAccessibilityElement;
- (void)dealloc;
- (double)_t1_pinnedFullNameLayoutGuidePosition;
- (double)_t1_layoutGuidePositionForPinnedFullNameIncludingSubtitle:(_Bool)subtitle textTop:(double)top;
- (struct CGSize { double x0; double x1; })_t1_fullNameSizeForPosition:(unsigned long long)position attributedText:(id)text font:(id)font constrainedToWidth:(double)width;
- (double)_t1_fullNameToSubtitleSpacingForPosition:(unsigned long long)position;
- (double)_t1_heightOfUnwrappedFullNameAndSubtitleLabelsForPosition:(unsigned long long)position;
- (double)_t1_heightOfUnwrappedFullNameLabelForPosition:(unsigned long long)position;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (struct CGSize { double x0; double x1; })_t1_standardAvatarSize;
- (double)_t1_avatarBorderInset;
- (void)_t1_updateLayoutType;
- (void)_t1_updateDesignatorBadgeForPosition:(unsigned long long)position;
- (_Bool)shouldShowGetVerifiedButton;
- (_Bool)shouldShowUnderReviewButton;
- (_Bool)isGetVerifiedButtonVisible;

@end

#endif /* T1ProfileSummaryView_h */
