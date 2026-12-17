//
#ifndef _TtCC13XDesignSystem18PasscodeFieldSlotsP33_38D8D96C56F048019D1CB7D6DFB465C78SlotView_h
#define _TtCC13XDesignSystem18PasscodeFieldSlotsP33_38D8D96C56F048019D1CB7D6DFB465C78SlotView_h
@import Foundation;

@class UIView;

@interface XDesignSystem.PasscodeFieldSlots.(SlotView in _38D8D96C56F048019D1CB7D6DFB465C7) : UIView { // (Swift)
    /* instance variables */
    B24@0:8@"NSString"16 index;
    B24@0:8@"NSString"16 mark;
    B24@0:8@"NSString"16 markView;
    B24@0:8@"NSString"16 markContent;
    B24@0:8@"NSString"16 isRejected;
    B24@0:8@"NSString"16 isPulsing;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtCC13XDesignSystem18PasscodeFieldSlotsP33_38D8D96C56F048019D1CB7D6DFB465C78SlotView_h */
