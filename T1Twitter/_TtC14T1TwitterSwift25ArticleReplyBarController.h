//
#ifndef _TtC14T1TwitterSwift25ArticleReplyBarController_h
#define _TtC14T1TwitterSwift25ArticleReplyBarController_h
@import Foundation;

#include "T1MediaInlineComposeControllerDelegate-Protocol.h"

@class NSObject, _$sSo16TFNTwitterStatusC, _$sSo17TFNTwitterAccountC, _$sSo17TFNViewControllerCSgXw, _$sSo23TFSTwitterScribeContextCyc, _$sSo30T1MediaInlineComposeControllerCSg, _$syycSg;

@interface T1TwitterSwift.ArticleReplyBarController : NSObject <T1MediaInlineComposeControllerDelegate> { // (Swift)
    /* instance variables */
    (() -> ())? onBarFrameChange;
    __C.TFNTwitterAccount account;
    __C.TFNTwitterStatus post;
    () -> __C.TFSTwitterScribeContext scribeContext;
    weak __C.TFNViewController? containerViewController;
    __C.T1MediaInlineComposeController? inlineComposer;
}

/* instance methods */
- (double)inlineComposeController:(id)controller autocompleteStartingPositionInContainer:(id)container;
- (id)inlineComposeControllerInitialComposeString:(id)string;
- (id)inlineComposeControllerScribePage:(id)page;
- (id)inlineComposerControllerComposition:(id)composition;
- (void)inlineComposeController:(id)controller didSendStatus:(id)status forComposition:(id)composition;
- (void)inlineComposeControllerWillSwitchToFullscreen:(id)fullscreen;
- (void)inlineComposeControllerDidReturnFromFullscreen:(id)fullscreen;
- (void)inlineComposeControllerDidChangeRestingHeight:(id)height;
- (void)inlineComposeControllerDidChangeBarFrame:(id)frame;
- (void)compositionDidSend:(id)send;
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift25ArticleReplyBarController_h */
