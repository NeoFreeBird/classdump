//
#ifndef TFNUIColorPalette_Protocol_h
#define TFNUIColorPalette_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"

@class UIColor;

@protocol TFNUIColorPalette <NSObject>

@required

@property (nonatomic, readonly) UIColor *primaryColor;
@property (nonatomic, readonly) UIColor *primaryColor;
@property (nonatomic, readonly) UIColor *backgroundOverlayColor;
@property (nonatomic, readonly) UIColor *backgroundOverlayColor;
@property (nonatomic, readonly) UIColor *highlightOverlayColor;
@property (nonatomic, readonly) UIColor *highlightOverlayColor;
@property (nonatomic, readonly) UIColor *elevatedBackgroundShadowColor;
@property (nonatomic, readonly) UIColor *elevatedBackgroundShadowColor;
@property (nonatomic, readonly) UIColor *dividerColor;
@property (nonatomic, readonly) UIColor *dividerColor;
@property (nonatomic, readonly) UIColor *navigationBarShadowColor;
@property (nonatomic, readonly) UIColor *navigationBarShadowColor;
@property (nonatomic, readonly) UIColor *pillControlShadowColor;
@property (nonatomic, readonly) UIColor *pillControlShadowColor;
@property (nonatomic, readonly) UIColor *tokenControlBorderColor;
@property (nonatomic, readonly) UIColor *unpickableValueBackgroundColor;
@property (nonatomic, readonly) UIColor *unpickableValueBackgroundColor;
@property (nonatomic, readonly) UIColor *actionButtonOverlayColor;
@property (nonatomic, readonly) UIColor *actionButtonOverlayColor;
@property (nonatomic, readonly) UIColor *expandingButtonTutorialBackgroundColor;
@property (nonatomic, readonly) UIColor *affiliateBadgeBorderColor;
@property (nonatomic, readonly) UIColor *affiliateBadgeBorderColor;
@property (nonatomic, readonly) UIColor *modalSheetBackgroundOverlayColor;
@property (nonatomic, readonly) UIColor *modalSheetBackgroundOverlayColor;
@property (nonatomic, readonly) UIColor *modalSheetBackgroundOverlayPopoverColor;
@property (nonatomic, readonly) UIColor *modalSheetBackgroundOverlayPopoverColor;
@property (nonatomic, readonly) UIColor *primaryOutlinedButtonBorderColor;
@property (nonatomic, readonly) UIColor *primaryOutlinedButtonBorderColor;
@property (nonatomic, readonly) UIColor *toastsBackgroundColor;
@property (nonatomic, readonly) UIColor *toastsBackgroundColor;
@property (nonatomic, readonly) UIColor *promptSeparatorColor;
@property (nonatomic, readonly) UIColor *promptSeparatorColor;
@property (nonatomic, readonly) UIColor *inlineFeedbackBorderColor;
@property (nonatomic, readonly) UIColor *inlineFeedbackBorderColor;
@property (nonatomic, readonly) UIColor *inlineCalloutBackgroundPrimaryColor;
@property (nonatomic, readonly) UIColor *inlineCalloutBackgroundPrimaryColor;

@optional

@end

#endif /* TFNUIColorPalette_Protocol_h */
