//
#ifndef _TtC19ChatMessageComposer47MessageRateLimitUpsellTrayContentViewController_h
#define _TtC19ChatMessageComposer47MessageRateLimitUpsellTrayContentViewController_h
@import Foundation;

@class ChatMessageComposer.MessageRateLimitUpsellRecipientHeroView, ChatModels.ComplatPlanNameProviding, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSo7UILabelC, _$syyc;

@interface ChatMessageComposer.MessageRateLimitUpsellTrayContentViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    ChatModels.ComplatPlanNameProviding complatPlanNames;
    () -> () onUpgrade;
    ChatMessageComposer.MessageRateLimitUpsellRecipientHeroView heroView;
    __C.UILabel titleLabel;
    __C.UILabel bodyLabel;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC19ChatMessageComposer47MessageRateLimitUpsellTrayContentViewController_h */
