//
#ifndef _TtC12XVideoEditor36AdjustableTracksAccessibilityElement_h
#define _TtC12XVideoEditor36AdjustableTracksAccessibilityElement_h
@import Foundation;

@class NSString, UIAccessibilityElement, _$sSSyc, _$sySic, _$syyc, __C.CGRect _$syc;

@interface XVideoEditor.AdjustableTracksAccessibilityElement : UIAccessibilityElement { // (Swift)
    /* instance variables */
    __C.CGRect _$syc _frame;
    () -> Swift.String _value;
    (Swift.Int) -> () _adjust;
    () -> () _didFocus;
}

@property (nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } accessibilityFrameInContainerSpace;
@property (nonatomic, copy) NSString *accessibilityValue;

/* instance methods */
- (void)accessibilityIncrement;
- (void)accessibilityDecrement;
- (void)accessibilityElementDidBecomeFocused;
- (id)initWithAccessibilityContainer:(id)container;
- (id)init;

@end

#endif /* _TtC12XVideoEditor36AdjustableTracksAccessibilityElement_h */
