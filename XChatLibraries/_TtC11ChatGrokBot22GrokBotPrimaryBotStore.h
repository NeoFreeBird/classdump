//
#ifndef _TtC11ChatGrokBot22GrokBotPrimaryBotStore_h
#define _TtC11ChatGrokBot22GrokBotPrimaryBotStore_h
@import Foundation;

@class ChatGrokBot.GrokBotPrimaryBotState, ChatGrokBot.GrokBotPrimaryBotStore.Hold ?, ChatUtilities.ChatAccountUserDefaulting, ChatUtilities.UnfairLock, GrokBotRelay.GrokBotRepository ?, Swift.Bool, _$s7Combine18PassthroughSubjectCMn _$sySS _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn ChatGrokBot.GrokBotPrimaryBotState _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$sySa -> GrokBotRelay.SandAgentSummary _$sG _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$sySb _$ss5NeverOMn, _$sSDySiScTyyt _$ss5NeverOMn, _$sSa -> GrokBotRelay.SandAgentSummary, _$sScTyyt _$ss5NeverOMn ?, _$sShySSG, _$sSi, _TtCs12_SwiftObject;

@interface ChatGrokBot.GrokBotPrimaryBotStore : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Array -> GrokBotRelay.SandAgentSummary _$sG nominal type descriptor for Swift.Never candidatesSubject;
    ChatUtilities.ChatAccountUserDefaulting chatAccountDefaults;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Bool nominal type descriptor for Swift.Never hasFailedWriteSubject;
    ChatUtilities.UnfairLock lock;
    nominal type descriptor for Combine.PassthroughSubject  empty-list Swift.String nominal type descriptor for Swift.Never promotionSubject;
    nominal type descriptor for Combine.CurrentValueSubject ChatGrokBot.GrokBotPrimaryBotState nominal type descriptor for Swift.Never stateSubject;
    Swift.Array -> GrokBotRelay.SandAgentSummary currentCandidates;
    ChatGrokBot.GrokBotPrimaryBotState currentState;
    Swift.Bool failedWrite;
    Swift.Int generation;
    ChatGrokBot.GrokBotPrimaryBotStore.Hold ? held;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? invalidationTask;
    Swift.Bool isAdoptingOnlyCandidate;
    Swift.Bool isSeeded;
    Swift.Bool isWriteRefused;
    Swift.Int landedRead;
    Swift.Dictionary empty-list Swift.IntSwift.Task empty-list () nominal type descriptor for Swift.Never pendingReads;
    GrokBotRelay.GrokBotRepository ? repository;
    Swift.Set<Swift.String> rosterIDs;
    Swift.Int startedReads;
}

@end

#endif /* _TtC11ChatGrokBot22GrokBotPrimaryBotStore_h */
