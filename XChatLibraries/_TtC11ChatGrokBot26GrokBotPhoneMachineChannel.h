//
#ifndef _TtC11ChatGrokBot26GrokBotPhoneMachineChannel_h
#define _TtC11ChatGrokBot26GrokBotPhoneMachineChannel_h
@import Foundation;

@class ChatGrokBot.GrokBotPhoneMachineChannel.State, ChatGrokBot.GrokBotPhoneMachineCredentialStore, ChatGrokBot.GrokBotPhoneMachineInstall, ChatGrokBot.GrokBotPhoneMachineServer, ChatGrokBot.GrokBotPhoneToolRegistry, ChatUtilities.UnfairLock, _$s2os6LoggerVMn, _$s7Combine19CurrentValueSubjectCMn _$sySSSg _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$sySa -> GrokBotRelay.BotMachineTool ? _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$sySi _$ss5NeverOMn, _$sSS, _TtCs12_SwiftObject;

@interface ChatGrokBot.GrokBotPhoneMachineChannel : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.String? nominal type descriptor for Swift.Never senderMachineID;
    ChatGrokBot.GrokBotPhoneMachineCredentialStore credentialStore;
    ChatGrokBot.GrokBotPhoneMachineInstall install;
    Swift.String label;
    ChatUtilities.UnfairLock lock;
    nominal type descriptor for os.Logger logger;
    ChatGrokBot.GrokBotPhoneToolRegistry registry;
    ChatGrokBot.GrokBotPhoneMachineServer server;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Array -> GrokBotRelay.BotMachineTool ? nominal type descriptor for Swift.Never announced;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Int nominal type descriptor for Swift.Never drainsCompleted;
    ChatGrokBot.GrokBotPhoneMachineChannel.State state;
}

@end

#endif /* _TtC11ChatGrokBot26GrokBotPhoneMachineChannel_h */
