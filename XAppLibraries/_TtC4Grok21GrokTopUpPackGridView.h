//
#ifndef _TtC4Grok21GrokTopUpPackGridView_h
#define _TtC4Grok21GrokTopUpPackGridView_h
@import Foundation;

@class Grok.GrokTopUpPack _$scSg ->, UIView, _$sSDySS Grok.GrokTopUpPackBadge, _$sSa -> Grok.GrokTopUpPack, _$sSa -> Grok.GrokTopUpPackRowView;

@interface Grok.GrokTopUpPackGridView : UIView { // (Swift)
    /* instance variables */
    Grok.GrokTopUpPack _$scSg -> onSelect;
    Swift.Dictionary empty-list Swift.String Grok.GrokTopUpPackBadge badges;
    Swift.Array -> Grok.GrokTopUpPack packs;
    Swift.Array -> Grok.GrokTopUpPackRowView rows;
}

/* instance methods */
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC4Grok21GrokTopUpPackGridView_h */
