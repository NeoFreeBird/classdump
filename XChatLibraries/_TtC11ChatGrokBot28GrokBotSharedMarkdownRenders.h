//
#ifndef _TtC11ChatGrokBot28GrokBotSharedMarkdownRenders_h
#define _TtC11ChatGrokBot28GrokBotSharedMarkdownRenders_h
@import Foundation;

@class GrokMarkdownRenderer.ContentLoader, GrokSharedRenderer.GrokSharedMarkdownEnvironmentFactory, _$s7Combine14AnyCancellableCMn ?, _$s7Combine18PassthroughSubjectCMn _$sySS _$ss5NeverOMn, _$sSDyS2SG, _$sSDySS ChatGrokBot.GrokBotSharedMarkdownRenders.Render, _$sSaySSG, _$sShySSG, _$sSi, _TtCs12_SwiftObject;

@interface ChatGrokBot.GrokBotSharedMarkdownRenders : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.PassthroughSubject  empty-list Swift.String nominal type descriptor for Swift.Never didRender;
    nominal type descriptor for Combine.PassthroughSubject  empty-list Swift.String nominal type descriptor for Swift.Never contentDidResize;
    GrokSharedRenderer.GrokSharedMarkdownEnvironmentFactory environment;
    GrokMarkdownRenderer.ContentLoader loader;
    Swift.Dictionary empty-list Swift.String ChatGrokBot.GrokBotSharedMarkdownRenders.Render latestRenders;
    nominal type descriptor for Combine.AnyCancellable ? memoryWarningSubscription;
    Swift.Set<Swift.String> parsesInFlight;
    [Swift.String] recentMessageIDs;
    [Swift.String : Swift.String] requestedTexts;
    Swift.Int requestSequence;
}

@end

#endif /* _TtC11ChatGrokBot28GrokBotSharedMarkdownRenders_h */
