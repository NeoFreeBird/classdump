//
#ifndef _TtC12XVideoEditor24TextAccessibilityElement_h
#define _TtC12XVideoEditor24TextAccessibilityElement_h
@import Foundation;

@class UIAccessibilityElement, _$sySic, _$syyc, __C.CGRect _$syc;

@interface XVideoEditor.TextAccessibilityElement : UIAccessibilityElement { // (Swift)
    /* instance variables */
    __C.CGRect _$syc _frame;
    () -> () _activate;
    (Swift.Int) -> () _adjust;
    () -> () _didFocus;
}

@property (nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } accessibilityFrameInContainerSpace;

/* instance methods */
- (_Bool)accessibilityActivate;
- (void)accessibilityIncrement;
- (void)accessibilityDecrement;
- (void)accessibilityElementDidBecomeFocused;
- (id)initWithAccessibilityContainer:(id)container;
- (id)init;

@end

#endif /* _TtC12XVideoEditor24TextAccessibilityElement_h */
