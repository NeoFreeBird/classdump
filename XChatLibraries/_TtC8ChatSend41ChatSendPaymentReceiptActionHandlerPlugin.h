//
#ifndef _TtC8ChatSend41ChatSendPaymentReceiptActionHandlerPlugin_h
#define _TtC8ChatSend41ChatSendPaymentReceiptActionHandlerPlugin_h
@import Foundation;

@class ChatSend.ChatConversationKeyCreator, ChatSend.ChatMessageEnvelopeSender, ChatSend.ChatPaymentReceiptLedger, ChatSend.ChatPlaintextSendGate, ChatSend.ChatSendKeyResolver, ChatSync.ChatProjection, ChatSyncState.ChatActionTrigger, ChatSyncState.ChatSessionScribing, Swift.Bool, _TtCs12_SwiftObject;

@interface ChatSend.ChatSendPaymentReceiptActionHandlerPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatSyncState.ChatActionTrigger trigger;
    ChatSend.ChatPaymentReceiptLedger paymentReceiptLedger;
    ChatSend.ChatSendKeyResolver keyResolver;
    ChatSend.ChatConversationKeyCreator keyCreator;
    ChatSend.ChatMessageEnvelopeSender envelopeSender;
    ChatSend.ChatPlaintextSendGate plaintextSendGate;
    ChatSync.ChatProjection projection;
    ChatSyncState.ChatSessionScribing scriber;
    Swift.Bool rotatesKeyOnRecipientKeyChange;
}

@end

#endif /* _TtC8ChatSend41ChatSendPaymentReceiptActionHandlerPlugin_h */
