//
#ifndef _TtC16ChatConversation19InfoListItemBuilder_h
#define _TtC16ChatConversation19InfoListItemBuilder_h
@import Foundation;

@class ChatConversation.ConversationActionTriggerStreamV2, ChatConversationServices.ConversationNavigation, ChatUtilities.ChatDateFormatter, ChatUtilities.ChatDateFormatter.Context ?, _$s10Foundation4DateV11FormatStyleVMn, _$s10XUtilities11UnfairQueueCMn, _$sSD -> ChatConversation.InfoListItemBuilder.DateBoundary ChatConversation.InfoItem, _TtCs12_SwiftObject;

@interface ChatConversation.InfoListItemBuilder : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatConversation.ConversationActionTriggerStreamV2 conversationActionTriggerStreamV2;
    ChatConversationServices.ConversationNavigation conversationNavigation;
    Swift.Dictionary -> ChatConversation.InfoListItemBuilder.DateBoundary ChatConversation.InfoItem dateBoundaryItems;
    ChatUtilities.ChatDateFormatter.Context ? dateBoundaryItemsContext;
    nominal type descriptor for XUtilities.UnfairQueue dateBoundaryQueue;
    ChatUtilities.ChatDateFormatter dateFormatter;
    nominal type descriptor for Foundation.Date.FormatStyle timeStyle;
}

@end

#endif /* _TtC16ChatConversation19InfoListItemBuilder_h */
