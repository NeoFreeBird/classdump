//
#ifndef _TtC11ChatGrokBot22GrokBotPageAssetLoader_h
#define _TtC11ChatGrokBot22GrokBotPageAssetLoader_h
@import Foundation;

@class Builtin.DefaultActorStorage, ChatGrokBot.GrokBotPageAssetLoader.Response _$s10Foundation3URLVMn _$s_SitYaYbKc, _$sSDySS ChatGrokBot.GrokBotPageAssetData, _$sSDySS ChatGrokBot.GrokBotPageAssetLoader.Failure failure_ _$s10Foundation4DateVMn att, _$sSDySSScT -> ChatGrokBot.GrokBotPageAssetLoader.Outcome _$ss5NeverOMn, _$sSaySSG, _$sSayScCyyt _$ss5NeverOMn, _$sSi, _TtCs12_SwiftObject;

@interface ChatGrokBot.GrokBotPageAssetLoader : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    ChatGrokBot.GrokBotPageAssetLoader.Response nominal type descriptor for Foundation.URL _$s_SitYaYbKc fetch;
    Swift.Int maxConcurrentFetches;
    Swift.Int maxKeptByteCount;
    Swift.Dictionary empty-list Swift.String ChatGrokBot.GrokBotPageAssetLoader.Failure failure_ nominal type descriptor for Foundation.Date att failures;
    Swift.Dictionary empty-list Swift.String ChatGrokBot.GrokBotPageAssetData kept;
    Swift.Int keptByteCount;
    [Swift.String] keptOrder;
    Swift.Dictionary empty-list Swift.StringSwift.Task -> ChatGrokBot.GrokBotPageAssetLoader.Outcome nominal type descriptor for Swift.Never loads;
    Swift.Int runningFetchCount;
    Swift.Array empty-list Swift.CheckedContinuation empty-list () nominal type descriptor for Swift.Never waitingFetches;
}

@end

#endif /* _TtC11ChatGrokBot22GrokBotPageAssetLoader_h */
