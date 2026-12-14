//
#ifndef _TtC12MarkdownView13ContentLoader_h
#define _TtC12MarkdownView13ContentLoader_h
@import Foundation;

@class DispatchQueue, MarkdownView.ContentLoader.Render ?, MarkdownView.ContentLoader.State, Swift.Bool, _TtCs12_SwiftObject;

@interface MarkdownView.ContentLoader : Swift._SwiftObject { // (Swift)
    /* instance variables */
    DispatchQueue parseQueue;
    MarkdownView.ContentLoader.State state;
    Swift.Bool skipsUnchangedRequests;
    Swift.Bool restsBetweenParses;
    Swift.Bool isResting;
    MarkdownView.ContentLoader.Render ? currentRender;
}

@end

#endif /* _TtC12MarkdownView13ContentLoader_h */
