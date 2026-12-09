//
#ifndef _TtC12XVideoEditorP33_42A6FE148D004F855D8C3F7A701040E417_PlaybackObserver_h
#define _TtC12XVideoEditorP33_42A6FE148D004F855D8C3F7A701040E417_PlaybackObserver_h
@import Foundation;

#include "TAVPlaybackObserver-Protocol.h"

@class NSObject;

@interface XVideoEditor.(_PlaybackObserver in _42A6FE148D004F855D8C3F7A701040E4) : NSObject <TAVPlaybackObserver> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 onUpdate;
}

/* instance methods */
- (void)player:(id)player didUpdatePlaybackState:(id)state;
- (id)init;

@end

#endif /* _TtC12XVideoEditorP33_42A6FE148D004F855D8C3F7A701040E417_PlaybackObserver_h */
