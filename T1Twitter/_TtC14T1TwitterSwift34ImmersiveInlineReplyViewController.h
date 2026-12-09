//
#ifndef _TtC14T1TwitterSwift34ImmersiveInlineReplyViewController_h
#define _TtC14T1TwitterSwift34ImmersiveInlineReplyViewController_h
@import Foundation;

#include "T1MediaInlineComposeControllerDelegate-Protocol.h"

@class T1TwitterSwift.QuickReplyBarRestingHost ?, TFNViewController, _$sSD -> _$ss11AnyHashableVMn Any, _$sSo17T1StatusViewModel_p, _$sSo17TFNTwitterAccountC, _$sSo23TFSTwitterScribeContextC, _$sSo30T1MediaInlineComposeControllerCSg;

@interface T1TwitterSwift.ImmersiveInlineReplyViewController : TFNViewController <T1MediaInlineComposeControllerDelegate> { // (Swift)
    /* instance variables */
    T1TwitterSwift.QuickReplyBarRestingHost ? quickReplyBarRestingHost;
    __C.TFNTwitterAccount account;
    __C.T1StatusViewModel repliedStatus;
    __C.TFSTwitterScribeContext hostScribeContext;
    Swift.Dictionary -> nominal type descriptor for Swift.AnyHashable Any repliedStatusScribeParameters;
    __C.T1MediaInlineComposeController? inlineComposer;
}

/* instance methods */
- (double)inlineComposeController:(id)controller autocompleteStartingPositionInContainer:(id)container;
- (id)inlineComposeControllerInitialComposeString:(id)string;
- (id)inlineComposeControllerScribePage:(id)page;
- (id)inlineComposeControllerScribeSurface:(id)surface;
- (id)inlineComposerControllerComposition:(id)composition;
- (id)inlineComposeControllerScribeParameters:(id)parameters;
- (void)inlineComposeController:(id)controller didSendStatus:(id)status forComposition:(id)composition;
- (void)inlineComposeControllerWillSwitchToFullscreen:(id)fullscreen;
- (void)inlineComposeControllerDidReturnFromFullscreen:(id)fullscreen;
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)willTransitionToTraitCollection:(id)collection withTransitionCoordinator:(id)coordinator;
- (void)compositionDidSend:(id)send;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC14T1TwitterSwift34ImmersiveInlineReplyViewController_h */
