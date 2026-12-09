//
#ifndef _TtC10TFNUISwiftP33_E88B6FFE6B7C074B9E54A99468B770ED17MenuOverlayButton_h
#define _TtC10TFNUISwiftP33_E88B6FFE6B7C074B9E54A99468B770ED17MenuOverlayButton_h
@import Foundation;

@class NSString, UIButton;

@interface TFNUISwift.(MenuOverlayButton in _E88B6FFE6B7C074B9E54A99468B770ED) : UIButton { // (Swift)
    /* instance variables */
    B24@0:8@"NSString"16 menuMorphMinimumContentWidth;
}

@property (nonatomic) _Bool isAccessibilityElement;
@property (nonatomic, copy) NSString *accessibilityLabel;
@property (nonatomic) unsigned long long accessibilityTraits;

/* instance methods */
- (id)contextMenuInteraction:(id)interaction previewForHighlightingMenuWithConfiguration:(id)configuration;
- (id)contextMenuInteraction:(id)interaction previewForDismissingMenuWithConfiguration:(id)configuration;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC10TFNUISwiftP33_E88B6FFE6B7C074B9E54A99468B770ED17MenuOverlayButton_h */
