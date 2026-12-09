//
#ifndef _TtC11ChatGrokBot26GrokBotShoppingProductView_h
#define _TtC11ChatGrokBot26GrokBotShoppingProductView_h
@import Foundation;

#include "UIScrollViewDelegate-Protocol.h"

@class ChatGrokBot.GrokBotShoppingAboutView, ChatGrokBot.GrokBotShoppingGalleryView, ChatGrokBot.GrokBotShoppingIdentityView, ChatGrokBot.GrokBotShoppingOffer ?, ChatGrokBot.GrokBotShoppingOffer _$scSg ->, ChatGrokBot.GrokBotShoppingPayBarView, ChatGrokBot.GrokBotShoppingReviewsView, ChatGrokBot.GrokBotShoppingSimilarView, ChatGrokBot.GrokBotShoppingSpecialDealCardView, ChatGrokBot.GrokBotShoppingWhereToBuyView, Swift.Bool, UIView, _$s13XDesignSystem9ListGroupCMn ?, _$s13XDesignSystem9ListItemsCMn, _$sSa -> ChatGrokBot.GrokBotShoppingProductView.OptionSection, _$sSo12UIScrollViewC, _$sSo6UIViewC, _$sSo7UILabelC, _$sySS_SStcSg, _$sySbcSg;

@interface ChatGrokBot.GrokBotShoppingProductView : UIView <UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    ((Swift.String, Swift.String) -> ())? onChooseOption;
    ChatGrokBot.GrokBotShoppingOffer _$scSg -> onOpenDeal;
    ChatGrokBot.GrokBotShoppingOffer _$scSg -> onSelectOffer;
    ((Swift.Bool) -> ())? onTitleRevealChange;
    __C.UIScrollView scrollView;
    __C.UIView cardView;
    ChatGrokBot.GrokBotShoppingAboutView aboutView;
    __C.UILabel detailsHeaderLabel;
    ChatGrokBot.GrokBotShoppingGalleryView galleryView;
    ChatGrokBot.GrokBotShoppingIdentityView identityView;
    nominal type descriptor for XDesignSystem.ListItems offerList;
    ChatGrokBot.GrokBotShoppingPayBarView payBarView;
    __C.UILabel recommendationLabel;
    ChatGrokBot.GrokBotShoppingReviewsView reviewsView;
    ChatGrokBot.GrokBotShoppingSimilarView similarView;
    ChatGrokBot.GrokBotShoppingSpecialDealCardView specialDealCardView;
    nominal type descriptor for XDesignSystem.ListItems specsList;
    ChatGrokBot.GrokBotShoppingWhereToBuyView whereToBuyView;
    nominal type descriptor for XDesignSystem.ListGroup ? $__lazy_storage_$_offerGroupView;
    nominal type descriptor for XDesignSystem.ListGroup ? $__lazy_storage_$_specsGroupView;
    ChatGrokBot.GrokBotShoppingOffer ? dealOffer;
    Swift.Bool isTitleRevealed;
    Swift.Array -> ChatGrokBot.GrokBotShoppingProductView.OptionSection optionSections;
}

/* instance methods */
- (void)scrollViewDidScroll:(id)scroll;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC11ChatGrokBot26GrokBotShoppingProductView_h */
