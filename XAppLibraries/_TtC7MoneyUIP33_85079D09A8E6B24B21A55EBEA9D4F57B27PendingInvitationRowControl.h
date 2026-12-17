//
#ifndef _TtC7MoneyUIP33_85079D09A8E6B24B21A55EBEA9D4F57B27PendingInvitationRowControl_h
#define _TtC7MoneyUIP33_85079D09A8E6B24B21A55EBEA9D4F57B27PendingInvitationRowControl_h
@import Foundation;

@class UIControl;

@interface MoneyUI.(PendingInvitationRowControl in _85079D09A8E6B24B21A55EBEA9D4F57B) : UIControl { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 nameLabel;
    @40@0:8:16@24@32 statusLabel;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (_Bool)isHighlighted;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUIP33_85079D09A8E6B24B21A55EBEA9D4F57B27PendingInvitationRowControl_h */
