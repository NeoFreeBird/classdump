//
#ifndef TFNInlinePromptView_h
#define TFNInlinePromptView_h
@import Foundation;

#include "TFNAttributedTextView.h"
#include "TFNFlexibleLayoutView.h"
#include "TFNLayoutMetricsSizing-Protocol.h"
#include "TFNPromptContentViewSpec.h"
#include "TFNPromptImageSpec.h"
#include "TFNPromptTextSpec.h"
#include "TFNPromptView-Protocol.h"

@class NSArray, NSString, UIButton, UIColor, UIFont, UIImageView, UIView;

@interface TFNInlinePromptView : TFNFlexibleLayoutView <TFNPromptView, TFNLayoutMetricsSizing> {
    /* instance variables */
    _Bool _updateNeeded;
    NSArray *_buttons;
    NSString *_accessibilityCaretText;
    TFNAttributedTextView *_bannerTextView;
    TFNAttributedTextView *_primaryTextView;
    TFNAttributedTextView *_secondaryTextView;
    TFNAttributedTextView *_detailTextView;
    unsigned long long _dismissButtonType;
    id /* block */ _dismissOptionAction;
    double _dismissButtonMinimumTopPadding;
    UIButton *_dismissButton;
    UIColor *_dismissButtonTintColor;
    struct UIEdgeInsets { double top; double left; double bottom; double right; } _contentViewMinimumSpacing;
    UIFont *_primaryTextFont;
    UIImageView *_imageView;
    UIView *_dismissBackgroundView;
    UIView *_view;
}

@property (nonatomic) long long layoutType;
@property (nonatomic) long long buttonLayoutType;
@property (nonatomic) long long buttonPaddingType;
@property (retain, nonatomic) TFNPromptTextSpec *bannerTextSpec;
@property (nonatomic) long long contentLayoutType;
@property (retain, nonatomic) TFNPromptTextSpec *primaryTextSpec;
@property (retain, nonatomic) TFNPromptTextSpec *secondaryTextSpec;
@property (retain, nonatomic) TFNPromptTextSpec *detailTextSpec;
@property (retain, nonatomic) TFNPromptContentViewSpec *contentViewSpec;
@property (retain, nonatomic) NSArray *buttonSpecs;
@property (nonatomic) long long buttonSizeClass;
@property (retain, nonatomic) TFNPromptImageSpec *imageSpec;
@property (readonly, nonatomic) _Bool showDismissOption;
@property (nonatomic) _Bool excludedFromVDLLeftAlign;
@property (readonly, nonatomic) UIColor *promptChromeColor;
@property (retain, nonatomic) TFNPromptTextSpec *footerTextSpec;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)_tfn_setButtonsFromSpecs:(id)specs;
- (void)setShowDismissOption:(_Bool)option action:(id /* block */)action initialization:(id /* block */)initialization;
- (struct UIEdgeInsets { double x0; double x1; double x2; double x3; })layoutAreaEdgeInsetsForLayoutMetrics:(id)metrics;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFitsSize:(struct CGSize { double x0; double x1; })size layoutMetrics:(id)metrics;
- (id)calculatedLayoutMetrics;
- (void)setLayoutMetricsCalculator:(id /* block */)calculator;
- (void)private_dismissAction:(id)action;
- (id)_tfn_customizeContentEdgeInsetsOfLayoutMetrics:(id)metrics;
- (struct UIEdgeInsets { double x0; double x1; double x2; double x3; })_tfn_columnInsetsForLayoutMetrics:(id)metrics;
- (void)private_setNeedsUpdate;
- (void)private_updateIfNeeded;
- (void)private_rebuildPrimaryTextView;
- (void)private_updateSubviewItems;
- (id)private_imageItem;
- (id)private_contentViewItem;
- (id)private_textItemWithAlignment:(long long)alignment textView:(id)view;
- (_Bool)private_usesLeftAlignedLargeStyle;
- (_Bool)private_hasPrimaryFilledButton;
- (id)private_dismissButtonItem;
- (id)private_dismissBackgroundItem;
- (long long)private_textAlignmentForTextSpec:(id)spec defaultValue:(long long)value;
- (id)accessibilityElements;
- (_Bool)isExcludedFromVDLLeftAlign;

@end

#endif /* TFNInlinePromptView_h */
