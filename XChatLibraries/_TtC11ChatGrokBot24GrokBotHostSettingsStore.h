//
#ifndef _TtC11ChatGrokBot24GrokBotHostSettingsStore_h
#define _TtC11ChatGrokBot24GrokBotHostSettingsStore_h
@import Foundation;

@class ChatGrokBot.GrokBotSubjectWriter Swift.Bool, ChatGrokBot.GrokBotSubjectWriter _$sSaySSG, ChatUtilities.ChatAccountUserDefaulting, ChatUtilities.UnfairLock, GrokBotRelay.GrokBotRepository ?, Swift.Bool, _$sSa -> ChatGrokBot.GrokBotHostSettingsStore.PendingPinChange, _$sSaySSG, _$sSaySSGSg, _$sScTyyt _$ss5NeverOMn ?, _$sSi, _TtCs12_SwiftObject;

@interface ChatGrokBot.GrokBotHostSettingsStore : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatUtilities.ChatAccountUserDefaulting defaults;
    ChatGrokBot.GrokBotSubjectWriter Swift.Bool hasLoadedPinnedAgentIDsWriter;
    ChatUtilities.UnfairLock lock;
    ChatGrokBot.GrokBotSubjectWriter [Swift.String] pinnedAgentIDsWriter;
    [Swift.String] cachedPinnedAgentIDs;
    Swift.Array -> ChatGrokBot.GrokBotHostSettingsStore.PendingPinChange heldPinChanges;
    Swift.Bool isRefreshQueued;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? lastOperation;
    Swift.Int lastPinChangeID;
    Swift.Array -> ChatGrokBot.GrokBotHostSettingsStore.PendingPinChange pendingPinChanges;
    GrokBotRelay.GrokBotRepository ? repository;
    [Swift.String]? serverPinnedAgentIDs;
}

@end

#endif /* _TtC11ChatGrokBot24GrokBotHostSettingsStore_h */
