//
#ifndef _TtC8ChatSync28ChatDebugActionHandlerPlugin_h
#define _TtC8ChatSync28ChatDebugActionHandlerPlugin_h
@import Foundation;

@class ChatSync.ChatSocketInstructionStream, ChatSyncState.ChatActionTrigger, ChatTransport.ChatSocketEventStream, _TtCs12_SwiftObject;

@interface ChatSync.ChatDebugActionHandlerPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatSyncState.ChatActionTrigger trigger;
    ChatTransport.ChatSocketEventStream socketEventStream;
    ChatSync.ChatSocketInstructionStream socketInstructionStream;
}

@end

#endif /* _TtC8ChatSync28ChatDebugActionHandlerPlugin_h */
