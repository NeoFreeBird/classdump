//
#ifndef _TtC11ChatGrokBot27GrokBotShoppingOfferRowView_h
#define _TtC11ChatGrokBot27GrokBotShoppingOfferRowView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class ChatGrokBot.GrokBotConnectorIconTileView, ChatGrokBot.GrokBotShoppingDealChipView, Swift.Bool, UIView, _$s13XDesignSystem6ButtonCMn, _$sSo7UILabelC, _$syycSg;

@interface ChatGrokBot.GrokBotShoppingOfferRowView : UIView <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    (() -> ())? onOpenDeal;
    (() -> ())? onSelect;
    (() -> ())? onView;
    ChatGrokBot.GrokBotShoppingDealChipView dealChipView;
    __C.UILabel dealConditionLabel;
    __C.UILabel detailsLabel;
    __C.UILabel marketplaceSellerLabel;
    __C.UILabel priceLabel;
    ChatGrokBot.GrokBotConnectorIconTileView sellerIconView;
    __C.UILabel sellerLabel;
    nominal type descriptor for XDesignSystem.Button selectButton;
    nominal type descriptor for XDesignSystem.Button viewButton;
    Swift.Bool isSoldOut;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)didTapDetails;

@end

#endif /* _TtC11ChatGrokBot27GrokBotShoppingOfferRowView_h */
