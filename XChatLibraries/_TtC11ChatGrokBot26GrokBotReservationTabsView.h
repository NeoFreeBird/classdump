//
#ifndef _TtC11ChatGrokBot26GrokBotReservationTabsView_h
#define _TtC11ChatGrokBot26GrokBotReservationTabsView_h
@import Foundation;

@class UIView, _$sSa -> _$s13XDesignSystem6ButtonCMn, _$sySicSg;

@interface ChatGrokBot.GrokBotReservationTabsView : UIView { // (Swift)
    /* instance variables */
    ((Swift.Int) -> ())? onSelect;
    Swift.Array -> nominal type descriptor for XDesignSystem.Button tabButtons;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;

@end

#endif /* _TtC11ChatGrokBot26GrokBotReservationTabsView_h */
