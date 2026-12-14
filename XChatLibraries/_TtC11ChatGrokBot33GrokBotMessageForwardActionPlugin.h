//
#ifndef _TtC11ChatGrokBot33GrokBotMessageForwardActionPlugin_h
#define _TtC11ChatGrokBot33GrokBotMessageForwardActionPlugin_h
@import Foundation;

@class ChatGrokBot.GrokBotMessageActionPluginContext, ChatGrokBot.GrokBotMessageActionSection, ChatGrokBot.GrokBotMessageAttachmentFileResolver, ChatGrokBot.GrokBotMessageForwardSheetBuildable, ChatModels.ChatToastActionTriggerStream, _$sSS, _TtCs12_SwiftObject;

@interface ChatGrokBot.GrokBotMessageForwardActionPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String agentID;
    ChatGrokBot.GrokBotMessageAttachmentFileResolver attachmentFileResolver;
    ChatGrokBot.GrokBotMessageActionPluginContext context;
    ChatGrokBot.GrokBotMessageForwardSheetBuildable messageForwardSheetBuilder;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
    ChatGrokBot.GrokBotMessageActionSection section;
}

@end

#endif /* _TtC11ChatGrokBot33GrokBotMessageForwardActionPlugin_h */
