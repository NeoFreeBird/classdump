//
#ifndef _TtC11ChatGrokBot24GrokBotEventOfferRowView_h
#define _TtC11ChatGrokBot24GrokBotEventOfferRowView_h
@import Foundation;

@class ChatGrokBot.GrokBotConnectorIconTileView, UIView, _$s10Foundation3URLVMn ?, _$s10Foundation3URLVMn _$scSg ->, _$s13XDesignSystem6ButtonCMn, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface ChatGrokBot.GrokBotEventOfferRowView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onSelect;
    nominal type descriptor for Foundation.URL _$scSg -> onView;
    __C.UILabel nameLabel;
    __C.UILabel noteLabel;
    __C.UILabel priceLabel;
    nominal type descriptor for XDesignSystem.Button selectButton;
    ChatGrokBot.GrokBotConnectorIconTileView sellerIconView;
    __C.UILabel tagLabel;
    __C.UIView tagView;
    nominal type descriptor for XDesignSystem.Button viewButton;
    nominal type descriptor for Foundation.URL ? url;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot24GrokBotEventOfferRowView_h */
