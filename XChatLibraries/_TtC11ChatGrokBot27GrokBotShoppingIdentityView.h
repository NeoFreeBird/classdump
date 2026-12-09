//
#ifndef _TtC11ChatGrokBot27GrokBotShoppingIdentityView_h
#define _TtC11ChatGrokBot27GrokBotShoppingIdentityView_h
@import Foundation;

@class ChatGrokBot.GrokBotShoppingSellerView, UIView, _$sSaySo6UIViewCG, _$sSo7UILabelC, _$syycSg;

@interface ChatGrokBot.GrokBotShoppingIdentityView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onOpenDeal;
    __C.UILabel priceLabel;
    __C.UILabel ratingLabel;
    ChatGrokBot.GrokBotShoppingSellerView sellerView;
    __C.UILabel titleLabel;
    [__C.UIView] pillViews;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot27GrokBotShoppingIdentityView_h */
