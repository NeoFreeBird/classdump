//
#ifndef _TtC12XVideoEditor24ClipAccessibilityElement_h
#define _TtC12XVideoEditor24ClipAccessibilityElement_h
@import Foundation;

@class UIAccessibilityElement, _$s10Foundation4UUIDVMn, _$syyc, __C.CGRect _$syc;

@interface XVideoEditor.ClipAccessibilityElement : UIAccessibilityElement { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.UUID clipID;
    __C.CGRect _$syc _frame;
    () -> () _activate;
}

@property (nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } accessibilityFrameInContainerSpace;

/* instance methods */
- (_Bool)accessibilityActivate;
- (id)initWithAccessibilityContainer:(id)container;
- (id)init;

@end

#endif /* _TtC12XVideoEditor24ClipAccessibilityElement_h */
