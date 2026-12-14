//
#ifndef TFNButton_h
#define TFNButton_h
@import Foundation;

#include "TFNHapticFeedback-Protocol.h"
#include "TFNMenuDisplayEvents-Protocol.h"
#include "TFNSwiftUIComponentRepresentable-Protocol.h"

@class NSMutableDictionary, NSString, UIButton, UIColor, UIImpactFeedbackGenerator, UINotificationFeedbackGenerator, UISelectionFeedbackGenerator;

@interface TFNButton : UIButton <TFNSwiftUIComponentRepresentable, TFNMenuDisplayEvents, TFNHapticFeedback> {
    /* instance variables */
    _Bool _isReloadingColors;
}

@property (retain, nonatomic) NSMutableDictionary *backgroundColorForControlState;
@property (retain, nonatomic) NSMutableDictionary *borderColorForControlState;
@property (retain, nonatomic) NSMutableDictionary *styleForButtonState;
@property (nonatomic) _Bool hovering;
@property (nonatomic) _Bool hasSetAnyAttributedTitle;
@property (nonatomic) struct UIEdgeInsets { double x0; double x1; double x2; double x3; } touchInsets;
@property (nonatomic) long long style;
@property (nonatomic) long long sizeClass;
@property (readonly, nonatomic) long long currentLayout;
@property (copy, nonatomic) id /* block */ tapActionBlock;
@property (nonatomic) _Bool rounded;
@property (nonatomic) double overrideBorderRadius;
@property (nonatomic) double imageToTitlePadding;
@property (readonly, nonatomic) _Bool imageTrailsLabel;
@property (nonatomic) _Bool fontScalingEnabled;
@property (nonatomic) long long titleWeight;
@property (nonatomic) _Bool ignoreDefaultContentEdgeInsetUpdates;
@property (retain, nonatomic) UIColor *borderColor;
@property (nonatomic) _Bool shouldTriggerHapticFeedback;
@property (copy, nonatomic) id /* block */ willDisplayMenuBlock;
@property (copy, nonatomic) id /* block */ willDismissMenuBlock;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (readonly, nonatomic) UIImpactFeedbackGenerator *impactFeedbackGenerator;
@property (readonly, nonatomic) UISelectionFeedbackGenerator *selectionFeedbackGenerator;
@property (readonly, nonatomic) UINotificationFeedbackGenerator *notificationFeedbackGenerator;

/* class methods */
+ (id)buttonWithConfiguration:(id)configuration;
+ (struct CGSize { double x0; double x1; })sizeForButtonConfiguration:(id)configuration;
+ (id)shouldDisableClipToBoundsFeatureSwitch;
+ (void)setShouldDisableClipToBoundsBlock:(id /* block */)block;
+ (_Bool)shouldDisableClipToBounds;
+ (id)buttonWithStyle:(long long)style sizeClass:(long long)_class;
+ (id)buttonWithTitle:(id)title style:(long long)style sizeClass:(long long)_class;
+ (id)buttonWithImageNamed:(id)named style:(long long)style sizeClass:(long long)_class;
+ (id)buttonWithTitle:(id)title imageNamed:(id)named style:(long long)style sizeClass:(long long)_class;
+ (id)buttonWithImage:(id)image style:(long long)style sizeClass:(long long)_class;
+ (id)buttonWithTitle:(id)title image:(id)image style:(long long)style sizeClass:(long long)_class;
+ (id)paddedButtonWithTouchInsets:(struct UIEdgeInsets { double x0; double x1; double x2; double x3; })insets;
+ (id)buttonWithTitle:(id)title style:(long long)style sizeClass:(long long)_class imageTrailsLabel:(_Bool)label;
+ (id)buttonWithImageNamed:(id)named style:(long long)style sizeClass:(long long)_class imageTrailsLabel:(_Bool)label;
+ (id)buttonWithTitle:(id)title imageNamed:(id)named style:(long long)style sizeClass:(long long)_class imageTrailsLabel:(_Bool)label;
+ (id)buttonWithTitle:(id)title image:(id)image style:(long long)style sizeClass:(long long)_class imageTrailsLabel:(_Bool)label;
+ (id)onMediaBackgroundColorForColor:(id)color;
+ (struct CGSize { double x0; double x1; })sizeForButtonWithTitle:(id)title hasImage:(_Bool)image sizeClass:(long long)_class isFontScalingEnabled:(_Bool)enabled;
+ (struct CGSize { double x0; double x1; })sizeForButtonWithTitle:(id)title font:(id)font imageSize:(struct CGSize { double x0; double x1; })size contentEdgeInsets:(struct UIEdgeInsets { double x0; double x1; double x2; double x3; })insets;
+ (struct UIEdgeInsets { double x0; double x1; double x2; double x3; })miniPillContentEdgeInsets;
+ (id)miniPillFont;
+ (struct CGSize { double x0; double x1; })sizeForMiniPillWithTitle:(id)title;
+ (struct UIEdgeInsets { double x0; double x1; double x2; double x3; })contentEdgeInsetsForSizeClass:(long long)_class layout:(long long)layout imageToTitlePadding:(double)padding isFontScalingEnabled:(_Bool)enabled;
+ (struct UIEdgeInsets { double x0; double x1; double x2; double x3; })contentEdgeInsetsForSizeClass:(long long)_class layout:(long long)layout isFontScalingEnabled:(_Bool)enabled;
+ (struct UIEdgeInsets { double x0; double x1; double x2; double x3; })titleEdgeInsetsForLayout:(long long)layout effectiveUserInterfaceLayoutDirection:(long long)direction imageToTitlePadding:(double)padding;
+ (struct UIEdgeInsets { double x0; double x1; double x2; double x3; })imageEdgeInsetsForLayout:(long long)layout effectiveUserInterfaceLayoutDirection:(long long)direction imageToTitlePadding:(double)padding;
+ (id)fontForSizeClass:(long long)_class isFontScalingEnabled:(_Bool)enabled;
+ (id)fontForSizeClass:(long long)_class titleWeight:(long long)weight isFontScalingEnabled:(_Bool)enabled;
+ (id)_tfn_boldFontForSizeClass:(long long)_class isFontScalingEnabled:(_Bool)enabled;
+ (id)_tfn_mediumFontForSizeClass:(long long)_class isFontScalingEnabled:(_Bool)enabled;
+ (struct CGSize { double x0; double x1; })imageSizeForSizeClass:(long long)_class;
+ (double)imageToTitlePaddingForSizeClass:(long long)_class;
+ (id)_tfn_imageForImageNamed:(id)named withSize:(struct CGSize { double x0; double x1; })size imageRenderingMode:(long long)mode;
+ (long long)_tfn_layoutForButtonWithTitle:(_Bool)title image:(_Bool)image;

/* instance methods */
- (void)applySwiftUIConfiguration:(id)uiconfiguration;
- (void)apply:(id)apply;
- (id)initWithStyle:(long long)style sizeClass:(long long)_class imageTrailsLabel:(_Bool)label;
- (id)initWithStyle:(long long)style sizeClass:(long long)_class;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)setStyle:(long long)style forButtonState:(long long)state;
- (long long)styleForButtonState:(long long)state;
- (double)_cornerRadius;
- (void)applyImageTrailsLabelTransform;
- (void)setTransform:(struct CGAffineTransform { double x0; double x1; double x2; double x3; double x4; double x5; })transform;
- (void)setImageNamed:(id)named forState:(unsigned long long)state;
- (void)setImageNamed:(id)named withSize:(struct CGSize { double x0; double x1; })size forState:(unsigned long long)state;
- (void)setImageNamed:(id)named isRenderedAsTemplate:(_Bool)_template forState:(unsigned long long)state;
- (void)setImageNamed:(id)named isRenderedAsTemplate:(_Bool)_template withSize:(struct CGSize { double x0; double x1; })size forState:(unsigned long long)state;
- (id)backgroundColorForState:(unsigned long long)state;
- (void)setBackgroundColor:(id)color;
- (void)setBackgroundColor:(id)color forState:(unsigned long long)state;
- (id)borderColorForState:(unsigned long long)state;
- (void)setBorderColor:(id)color forState:(unsigned long long)state;
- (void)_tfn_performTapActionBlock;
- (void)_tfn_configureWithBackgroundColor:(id)color titleColor:(id)color borderColor:(id)color highlightColor:(id)color buttonState:(long long)state;
- (void)_tfn_setTitleColor:(id)color forState:(unsigned long long)state;
- (void)_tfn_updateContentInsets;
- (void)_tfn_updateCornerCurveSettings;
- (void)traitCollectionDidChange:(id)change;
- (void)_tfn_updateAppearance;
- (void)_tfn_updateAttributedTitleUnderlineForceNil:(_Bool)nil;
- (void)_tfn_updateAttributedTitleUnderlineForButtonState:(long long)state forceNil:(_Bool)nil;
- (id)_tfn_attributedTitleForTitle:(id)title state:(unsigned long long)state isUnderlined:(_Bool)underlined;
- (void)_tfn_updateFont;
- (void)tfn_fontSizeChanged;
- (void)setFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)setImage:(id)image forState:(unsigned long long)state;
- (void)setTitle:(id)title forState:(unsigned long long)state;
- (void)setAttributedTitle:(id)title forState:(unsigned long long)state;
- (void)setTitleColor:(id)color forState:(unsigned long long)state;
- (void)setHighlighted:(_Bool)highlighted;
- (void)setEnabled:(_Bool)enabled;
- (void)setSelected:(_Bool)selected;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })intrinsicContentSize;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })_tfn_touchBounds;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)prepareToDisplayMenuOnPrimaryAction;
- (id)contextMenuInteraction:(id)interaction configurationForMenuAtLocation:(struct CGPoint { double x0; double x1; })location;
- (void)contextMenuInteraction:(id)interaction willEndForConfiguration:(id)configuration animator:(id)animator;
- (void)_tfn_willDisplayMenu;
- (void)_tfn_dynamicColorsWillReload:(id)reload;
- (void)_tfn_dynamicColorsDidReload:(id)reload;
- (_Bool)_tfn_isAffectedByDynamicColorsReload:(id)reload;
- (void)applyMiniPillMetrics;
- (void)_t1_prepareImpactFeedback:(id)feedback;
- (void)_t1_performImpactFeedback:(id)feedback;
- (void)prepareHapticFeedback:(unsigned long long)feedback;
- (void)performHapticFeedback:(unsigned long long)feedback;
- (_Bool)isRounded;
- (_Bool)isFontScalingEnabled;
- (_Bool)isIgnoringDefaultContentEdgeInsetUpdates;
- (_Bool)isHovering;

@end

#endif /* TFNButton_h */
