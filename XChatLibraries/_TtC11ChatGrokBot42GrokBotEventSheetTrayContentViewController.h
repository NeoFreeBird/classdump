//
#ifndef _TtC11ChatGrokBot42GrokBotEventSheetTrayContentViewController_h
#define _TtC11ChatGrokBot42GrokBotEventSheetTrayContentViewController_h
@import Foundation;

@class ChatGrokBot.GrokBotEventLineupView, ChatGrokBot.GrokBotEventListing, ChatGrokBot.GrokBotEventOffersView, ChatGrokBot.GrokBotEventSectionHeaderView, ChatGrokBot.GrokBotEventSheetHeroView, ChatGrokBot.GrokBotEventSheetTitleView, ChatGrokBot.GrokBotEventShowtimeChipsView, ChatGrokBot.GrokBotEventShowtimePicks.Pick, ChatGrokBot.GrokBotEventShowtimeRule, ChatGrokBot.GrokBotEventTicket.Seller ?, Swift.Bool, _$s10Foundation4DateVMn, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem9ListItemsCMn, _$sSaySiG, _$sSi, _$sSiSg, _$sySSc;

@interface ChatGrokBot.GrokBotEventSheetTrayContentViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    Swift.Bool canAsk;
    ChatGrokBot.GrokBotEventSheetHeroView heroView;
    nominal type descriptor for XDesignSystem.ListItems infoList;
    ChatGrokBot.GrokBotEventLineupView lineupView;
    ChatGrokBot.GrokBotEventListing listing;
    nominal type descriptor for XDesignSystem.ListItems menuList;
    ChatGrokBot.GrokBotEventOffersView offersView;
    (Swift.String) -> () onSendPrompt;
    ChatGrokBot.GrokBotEventSectionHeaderView otherDatesHeaderView;
    nominal type descriptor for XDesignSystem.ListItems otherDatesList;
    ChatGrokBot.GrokBotEventShowtimeChipsView showtimeChipsView;
    Swift.Bool showsHero;
    ChatGrokBot.GrokBotEventShowtimeRule showtimeRule;
    Swift.Int? ticketCount;
    ChatGrokBot.GrokBotEventSheetTitleView titleView;
    Swift.Int count;
    Swift.Int offerIndex;
    nominal type descriptor for Foundation.Date openedAt;
    [Swift.Int] pickedChoices;
    Swift.Bool showsAllLineup;
    Swift.Bool showsAllOtherDates;
    ChatGrokBot.GrokBotEventShowtimePicks.Pick showtimePick;
    ChatGrokBot.GrokBotEventTicket.Seller ? titleSeller;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC11ChatGrokBot42GrokBotEventSheetTrayContentViewController_h */
