//
#ifndef _TtC11ChatGrokBot24GrokBotPrimaryBotPointer_h
#define _TtC11ChatGrokBot24GrokBotPrimaryBotPointer_h
@import Foundation;

@class ChatUtilities.UnfairLock, Swift.Bool, _$s7Combine9PublishedVMn Swift.Bool, _$s7Combine9PublishedVMn _$sSSSg, _$sSSSg, _TtCs12_SwiftObject;

@interface ChatGrokBot.GrokBotPrimaryBotPointer : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.Published Swift.Bool _hasMultipleBots;
    nominal type descriptor for Combine.Published Swift.String? _markedPrimaryBotID;
    ChatUtilities.UnfairLock lock;
    Swift.String? latestAccountID;
    Swift.Bool latestHasMultipleBots;
    Swift.String? latestMarkedPrimaryBotID;
}

@end

#endif /* _TtC11ChatGrokBot24GrokBotPrimaryBotPointer_h */
