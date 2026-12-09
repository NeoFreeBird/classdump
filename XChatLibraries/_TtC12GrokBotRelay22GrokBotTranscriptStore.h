//
#ifndef _TtC12GrokBotRelay22GrokBotTranscriptStore_h
#define _TtC12GrokBotRelay22GrokBotTranscriptStore_h
@import Foundation;

@class Builtin.DefaultActorStorage, GrokBotRelay.BotRelayDuration, GrokBotRelay.GrokBotRepository, GrokBotRelay.GrokBotTranscriptStore.State, GrokBotRelay.LoadedTranscriptMirror, Swift.Bool, _$sSD -> _$s10Foundation4UUIDVMn _$sScS12ContinuationVMn GrokBotRelay.GrokBotTranscriptStore.State _$s_G ->, _$sSS, _$sSa -> GrokBotRelay.GrokBotTurnFailure, _$sSa -> GrokBotRelay.SandTranscriptEntry, _$sSbSg, _$sScTySb _$ss5NeverOMn ?, _$sScTyyt _$ss5NeverOMn ?, _$sShySSG, _$sSi, _$sSiSg, _TtCs12_SwiftObject;

@interface GrokBotRelay.GrokBotTranscriptStore : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    Swift.String agentId;
    GrokBotRelay.LoadedTranscriptMirror loadedTranscriptMirror;
    GrokBotRelay.GrokBotRepository repository;
    GrokBotRelay.GrokBotTranscriptStore.State state;
    Swift.Dictionary -> nominal type descriptor for Foundation.UUID nominal type descriptor for Swift.AsyncStream.Continuation GrokBotRelay.GrokBotTranscriptStore.State _$s_G -> stateContinuations;
    Swift.Bool hasStarted;
    Swift.Int startGeneration;
    Swift.Int leaseCount;
    Swift.Bool hasPendingCatchUp;
    Swift.Bool? queuedRegroundIsCatchUp;
    Swift.Int? idleEntryLimit;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? loadTask;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? liveEntriesTask;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? invalidationsTask;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? countRefreshTask;
    Swift.Task empty-list Swift.Bool nominal type descriptor for Swift.Never ? olderPageTask;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? turnFailuresTask;
    Swift.Int loadGeneration;
    Swift.Int groundGeneration;
    Swift.Array -> GrokBotRelay.GrokBotTurnFailure turnFailures;
    Swift.Set<Swift.String> seenTurnFailureIds;
    Swift.Set<Swift.String> retiredTurnFailureIds;
    Swift.Bool isPrefetching;
    Swift.Bool isRegroundInFlight;
    Swift.Array -> GrokBotRelay.SandTranscriptEntry pendingEntries;
    GrokBotRelay.BotRelayDuration countRefreshDelay;
}

@end

#endif /* _TtC12GrokBotRelay22GrokBotTranscriptStore_h */
