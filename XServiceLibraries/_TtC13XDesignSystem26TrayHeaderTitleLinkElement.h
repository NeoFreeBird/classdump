//
#ifndef _TtC13XDesignSystem26TrayHeaderTitleLinkElement_h
#define _TtC13XDesignSystem26TrayHeaderTitleLinkElement_h
@import Foundation;

@class UIAccessibilityElement, UIBezierPath, _$sSo7UILabelCSgXw, _$syyc, __C._NSRange;

@interface XDesignSystem.TrayHeaderTitleLinkElement : UIAccessibilityElement { // (Swift)
    /* instance variables */
    weak __C.UILabel? label;
    __C._NSRange range;
    () -> () activate;
}

@property (nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } accessibilityFrame;
@property (nonatomic, retain) UIBezierPath *accessibilityPath;
@property (nonatomic) struct CGPoint { double x0; double x1; } accessibilityActivationPoint;

/* instance methods */
- (_Bool)accessibilityActivate;
- (id)initWithAccessibilityContainer:(id)container;
- (id)init;

@end

#endif /* _TtC13XDesignSystem26TrayHeaderTitleLinkElement_h */
