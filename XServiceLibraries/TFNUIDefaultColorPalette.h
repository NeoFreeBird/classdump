//
#ifndef TFNUIDefaultColorPalette_h
#define TFNUIDefaultColorPalette_h
@import Foundation;

#include "TFNUIColorPalette-Protocol.h"

@class NSObject, NSString, UIColor;

@interface TFNUIDefaultColorPalette : NSObject <TFNUIColorPalette>

@property (readonly, nonatomic) UIColor *primaryColor;
@property (readonly, nonatomic) UIColor *backgroundOverlayColor;
@property (readonly, nonatomic) UIColor *highlightOverlayColor;
@property (readonly, nonatomic) UIColor *elevatedBackgroundShadowColor;
@property (readonly, nonatomic) UIColor *dividerColor;
@property (readonly, nonatomic) UIColor *navigationBarShadowColor;
@property (readonly, nonatomic) UIColor *pillControlShadowColor;
@property (readonly, nonatomic) UIColor *tokenControlBorderColor;
@property (readonly, nonatomic) UIColor *unpickableValueBackgroundColor;
@property (readonly, nonatomic) UIColor *actionButtonOverlayColor;
@property (readonly, nonatomic) UIColor *expandingButtonTutorialBackgroundColor;
@property (readonly, nonatomic) UIColor *affiliateBadgeBorderColor;
@property (readonly, nonatomic) UIColor *modalSheetBackgroundOverlayColor;
@property (readonly, nonatomic) UIColor *modalSheetBackgroundOverlayPopoverColor;
@property (readonly, nonatomic) UIColor *primaryOutlinedButtonBorderColor;
@property (readonly, nonatomic) UIColor *toastsBackgroundColor;
@property (readonly, nonatomic) UIColor *promptSeparatorColor;
@property (readonly, nonatomic) UIColor *inlineFeedbackBorderColor;
@property (readonly, nonatomic) UIColor *inlineCalloutBackgroundPrimaryColor;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* class methods */
+ (id)sharedColorPalette;

@end

#endif /* TFNUIDefaultColorPalette_h */
