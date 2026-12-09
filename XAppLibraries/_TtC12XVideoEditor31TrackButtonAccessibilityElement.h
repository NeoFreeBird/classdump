//
#ifndef _TtC12XVideoEditor31TrackButtonAccessibilityElement_h
#define _TtC12XVideoEditor31TrackButtonAccessibilityElement_h
@import Foundation;

@class UIAccessibilityElement, _$sSbyc, _$syyc, __C.CGRect _$syc;

@interface XVideoEditor.TrackButtonAccessibilityElement : UIAccessibilityElement { // (Swift)
    /* instance variables */
    __C.CGRect _$syc _frame;
    () -> Swift.Bool _activate;
    () -> () _didFocus;
}

@property (nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } accessibilityFrameInContainerSpace;

/* instance methods */
- (_Bool)accessibilityActivate;
- (void)accessibilityElementDidBecomeFocused;
- (id)initWithAccessibilityContainer:(id)container;
- (id)init;

@end

#endif /* _TtC12XVideoEditor31TrackButtonAccessibilityElement_h */
