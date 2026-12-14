//
#ifndef _TtC11ChatGrokBot16GrokBotPageStore_h
#define _TtC11ChatGrokBot16GrokBotPageStore_h
@import Foundation;

@class ChatGrokBot.GrokBotPageAssetLoader, ChatGrokBot.GrokBotScribing, GrokBotRelay.ReplyGetCanvasPayload _$sSgSS_S2SSgtYaKc, Swift.Bool, _$s7Combine19CurrentValueSubjectCMn _$sySi _$ss5NeverOMn, _$sSDySS ChatGrokBot.GrokBotPageStore.State state_ _$s10Foundation4DateVMn _$sSg9settledAt ChatGrokBot.GrokBotPageAssetListing _$sSg12assetListingt, _$sSDySSSayScCyyt _$ss5NeverOMn _$sGG, _$sSSSg, _$sShySSG, _TtCs12_SwiftObject;

@interface ChatGrokBot.GrokBotPageStore : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotPageAssetLoader assetLoader;
    Swift.String? groupChatID;
    Swift.Bool isPagesTwoEnabled;
    GrokBotRelay.ReplyGetCanvasPayload _$sSgSS_S2SSgtYaKc read;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Int nominal type descriptor for Swift.Never revisionSubject;
    ChatGrokBot.GrokBotScribing scriber;
    Swift.Dictionary empty-list Swift.String ChatGrokBot.GrokBotPageStore.State state_ nominal type descriptor for Foundation.Date _$sSg9settledAt ChatGrokBot.GrokBotPageAssetListing _$sSg12assetListingt pages;
    Swift.Dictionary empty-list Swift.StringSwift.Array empty-list Swift.CheckedContinuation empty-list () nominal type descriptor for Swift.Never _$sGG readWaiters;
    Swift.Set<Swift.String> readingPageIDs;
}

@end

#endif /* _TtC11ChatGrokBot16GrokBotPageStore_h */
