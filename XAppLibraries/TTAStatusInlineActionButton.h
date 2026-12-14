//
#ifndef TTAStatusInlineActionButton_h
#define TTAStatusInlineActionButton_h
@import Foundation;

#include "TFNTwitterAccount.h"
#include "TTACoreStatusLiveEngagementManager.h"
#include "TTACoreStatusViewModel-Protocol.h"
#include "TTACountRollView.h"
#include "TTAStatusInlineActionButtonAnimator-Protocol.h"
#include "TTAStatusInlineActionButtonDelegate-Protocol.h"
#include "TTAStatusInlineAnimatableButton-Protocol.h"

@class NSNumber, NSString, TFNAnimatableButton, TFNLegacyButtonAnimator, UIImageView, UILabel, UIView;

@interface TTAStatusInlineActionButton : UIView <TTAStatusInlineAnimatableButton> {
    /* instance variables */
    id _dynamicColorsDidReloadObserver;
    id _reduceMotionStatusDidChangeObserver;
    TTACountRollView *_countRollView;
    struct CGRect { struct CGPoint { double x; double y; } origin; struct CGSize { double width; double height; } size; } _countRollFallbackTitleFrame;
    _Bool _isPerformingCountChanges;
}

@property (readonly, nonatomic) unsigned long long buttonSize;
@property (readonly, nonatomic) TFNLegacyButtonAnimator *animator;
@property (readonly, nonatomic) _Bool buttonNeedsVisualUpdate;
@property (readonly, nonatomic) TFNAnimatableButton *button;
@property (nonatomic) unsigned long long alternateInlineActionType;
@property (readonly, nonatomic) TFNTwitterAccount *account;
@property (readonly, nonatomic) unsigned long long options;
@property (readonly, nonatomic) unsigned long long displayTextOptions;
@property (retain, nonatomic) NSString *customAXActionForAlternativeActionName;
@property (readonly, nonatomic) _Bool displayOverDarkBackground;
@property (nonatomic) _Bool shouldAppearDisabled;
@property (weak, nonatomic) id <TTAStatusInlineActionButtonDelegate> delegate;
@property (retain, nonatomic) id <TTAStatusInlineActionButtonAnimator> buttonAnimator;
@property (nonatomic) unsigned long long displayType;
@property (readonly, nonatomic) unsigned long long inlineActionType;
@property (readonly, nonatomic) NSString *actionSheetTitle;
@property (readonly, nonatomic) long long showDisabledEducationForReason;
@property (readonly, nonatomic) id <TTACoreStatusViewModel> viewModel;
@property (readonly, nonatomic) _Bool enabled;
@property (readonly, nonatomic) _Bool appearsDisabled;
@property (readonly, nonatomic) UIImageView *imageView;
@property (nonatomic) struct UIEdgeInsets { double x0; double x1; double x2; double x3; } touchInsets;
@property (readonly, nonatomic) double extraWidth;
@property (readonly, nonatomic) _Bool showCount;
@property (readonly, nonatomic) double leadingEdgeInset;
@property (readonly, nonatomic) double trailingEdgeInset;
@property (readonly, nonatomic) double horizontalLayoutOffset;
@property (readonly, nonatomic) unsigned long long visibility;
@property (readonly, nonatomic) unsigned long long touchInsetPriority;
@property (nonatomic) long long count;
@property (readonly, nonatomic) UILabel *titleLabel;
@property (weak, nonatomic) TTACoreStatusLiveEngagementManager *livePipelineTweetManager;
@property (readonly, nonatomic) _Bool rollsCountDigits;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* class methods */
+ (struct CGSize { double x0; double x1; })buttonImageSizeUsingViewModel:(id)model options:(unsigned long long)options overrideButtonSize:(id)size account:(id)account;
+ (void)_t1_enumerateCommonControlStatesUsingBlock:(id /* block */)block;
+ (unsigned long long)_t1_buttonSizeWithOverride:(id)override;
+ (unsigned long long)quoteButtonSize;
+ (double)_t1_minimumHeightAndWidthForButtonSize:(unsigned long long)size;
+ (double)_t1_imageHeightForButtonSize:(unsigned long long)size;
+ (id)_t1_fontForButtonSize:(unsigned long long)size;
+ (_Bool)_t1_displayOverDarkBackgroundWithViewModel:(id)model options:(unsigned long long)options account:(id)account;
+ (id)buttonImageNameForUIControlState:(unsigned long long)state viewModel:(id)model options:(unsigned long long)options account:(id)account;
+ (_Bool)disablesDisplayOverDarkBackgroundVariantWithViewModel:(id)model account:(id)account;
+ (id)fontForButtonSize:(unsigned long long)size;
+ (id)disabledTintColor;
+ (_Bool)skipsRepeatedWork;
+ (void)setSkipsRepeatedWork:(_Bool)work;
+ (void)performActionBarPass:(id /* block */)pass;

/* instance methods */
- (id)init;
- (id)initWithOptions:(unsigned long long)options overrideSize:(id)size account:(id)account;
- (id)initWithInlineActionType:(unsigned long long)type options:(unsigned long long)options overrideSize:(id)size account:(id)account;
- (void)dealloc;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (struct CGSize { double x0; double x1; })intrinsicContentSize;
- (void)layoutSubviews;
- (void)didMoveToWindow;
- (void)performCountChanges:(id /* block */)changes animated:(_Bool)animated;
- (void)_t1_layoutCountRollView;
- (void)_t1_endCountRoll;
- (_Bool)_t1_isCountRightToLeft;
- (void)didTap;
- (void)didTriggerAlternateAction;
- (void)performNonInteractiveAnimation;
- (void)didLongPressActionButton:(id)button;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (id)_t1_cachedImageNamed:(id)named fitSize:(struct CGSize { double x0; double x1; })size fillColor:(id)color;
- (id)_t1_imageNamed:(id)named fitSize:(struct CGSize { double x0; double x1; })size fillColor:(id)color;
- (void)_t1_updateImages;
- (void)_t1_updateInsets;
- (void)_t1_updateTintColor;
- (void)_t1_dynamicColorsDidReload:(id)reload;
- (void)_t1_updateAnimator;
- (void)_t1_updateCountText;
- (void)_t1_setInitialTouchInsets;
- (void)_t1_setInitialButtonAppearance;
- (void)_t1_updateTintedViews;
- (void)setButtonNeedsVisualUpdate;
- (id)animationTypeForTransitionToSelectedState;
- (id)animationTypeForTransitionToUnselectedState;
- (void)statusDidUpdate:(id)update options:(unsigned long long)options displayTextOptions:(unsigned long long)options animated:(_Bool)animated featureSwitches:(id)switches;
- (id)buttonHoverColor;
- (id)titleColorForUIControlState:(unsigned long long)state;
- (id)tintColorForUIControlState:(unsigned long long)state;
- (id)selectableInteractiveTintColorForUIControlState:(unsigned long long)state actionTintColor:(id)color;
- (_Bool)shouldApplyTintColorToImageForUIControlState:(unsigned long long)state;
- (id)buttonImageNameForUIControlState:(unsigned long long)state buttonSize:(unsigned long long)size;
- (_Bool)shouldShowCount;
- (id)createImageView;

@end

#endif /* TTAStatusInlineActionButton_h */
