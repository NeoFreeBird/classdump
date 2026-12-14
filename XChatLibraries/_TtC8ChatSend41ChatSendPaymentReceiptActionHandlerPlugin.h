//
#ifndef _TtC8ChatSend41ChatSendPaymentReceiptActionHandlerPlugin_h
#define _TtC8ChatSend41ChatSendPaymentReceiptActionHandlerPlugin_h
@import Foundation;

@class ChatSend.ChatOutboxQueueStream, ChatSend.ChatOutgoingMessageBuilder, ChatSend.ChatPaymentReceiptLedger, ChatSync.ChatProjection, ChatSyncState.ChatActionTrigger, _TtCs12_SwiftObject;

@interface ChatSend.ChatSendPaymentReceiptActionHandlerPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatSyncState.ChatActionTrigger trigger;
    ChatSend.ChatPaymentReceiptLedger paymentReceiptLedger;
    ChatSend.ChatOutgoingMessageBuilder messageBuilder;
    ChatSend.ChatOutboxQueueStream outboxQueueStream;
    ChatSync.ChatProjection projection;
}

@end

#endif /* _TtC8ChatSend41ChatSendPaymentReceiptActionHandlerPlugin_h */
