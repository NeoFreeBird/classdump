//
#ifndef T1ComposePresenter_h
#define T1ComposePresenter_h
@import Foundation;

#include "T1CameraCaptureViewControllerDelegate-Protocol.h"
#include "T1ComposePresenterDelegate-Protocol.h"
#include "T1ComposeSessionConfig.h"
#include "T1ComposerAttachmentDelegate-Protocol.h"
#include "T1NativeCameraViewControllerDelegate-Protocol.h"
#include "T1TweetComposeContainerViewControllerDelegate-Protocol.h"

@class NSObject, NSString, TFNViewController, UIViewController;

@interface T1ComposePresenter : NSObject <T1NativeCameraViewControllerDelegate, T1CameraCaptureViewControllerDelegate, T1TweetComposeContainerViewControllerDelegate, T1ComposerAttachmentDelegate>

@property (readonly, nonatomic) T1ComposeSessionConfig *sessionConfig;
@property (nonatomic) unsigned long long state;
@property (weak, nonatomic) UIViewController *sourceViewController;
@property (nonatomic) _Bool presentingComposerAnimated;
@property (copy, nonatomic) id /* block */ presentingComposerCompletionBlock;
@property (weak, nonatomic) UIViewController *presentingComposerContainerViewController;
@property (weak, nonatomic) TFNViewController *presentedContentViewController;
@property (copy, nonatomic) id /* block */ dismissContentViewControllerBlock;
@property (weak, nonatomic) id <T1ComposePresenterDelegate> delegate;
@property (readonly, nonatomic) TFNViewController *currentContentViewController;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* class methods */
+ (void)_configureTwitterTextForAccount:(id)account;
+ (id)preparedComposerViewControllerForSessionConfig:(id)config;
+ (_Bool)canRecordVideoForPendingSongWithTraitCollection:(id)collection;

/* instance methods */
- (id)init;
- (id)initWithSessionConfig:(id)config;
- (void)presentComposerFromViewController:(id)controller animated:(_Bool)animated completion:(id /* block */)completion;
- (void)_prepareInitialComposition;
- (void)_transitionAccordingToSessionConfig;
- (void)_didBeginSession;
- (void)_didEndSession;
- (void)_promptCameraAuthorization;
- (void)_presentCamera;
- (_Bool)_shouldPresentRedesignedVideoRecorder;
- (_Bool)_shouldPresentComposerHostingMediaCapture;
- (_Bool)_isPhoneWithCameraForPendingSong:(id)song;
- (_Bool)_isOpenedPhoneWithCamera:(id)camera;
- (_Bool)_shouldDeferCameraAuthorizationToRecorder;
- (void)_presentComposerHostingMediaCapture;
- (void)_presentNewsCamera;
- (void)_presentNativeCamera;
- (void)_presentComposer;
- (void)_presentComposerWithInitialCapture:(unsigned long long)capture;
- (void)_presentGraduatedAccessUserPrompt;
- (void)_notifyComposerDidPresentIfNeeded;
- (void)_presentModalComposerViewController:(id)controller;
- (void)_presentModalSheetWithComposerViewController:(id)controller fromViewController:(id)controller;
- (void)_endSessionAfterFailedPresentation;
- (void)_presentModalSheetWithComposerViewController:(id)controller afterDismissalOfActivityViewController:(id)controller;
- (id)_topParentViewController;
- (void)dismissComposerWithCompletion:(id /* block */)completion;
- (void)saveDraftAndDismissComposerWithCompletion:(id /* block */)completion;
- (void)addSharedAttachment:(id)attachment completion:(id /* block */)completion;
- (void)_t1_captureViewController:(id)controller didFinishWithAttachments:(id)attachments liveBroadcasted:(_Bool)broadcasted;
- (void)tweetComposeContainerViewController:(id)controller dismissWithResult:(id)result;
- (void)nativeCameraViewController:(id)controller didCaptureAttachment:(id)attachment;
- (void)nativeCameraViewControllerDidCancel:(id)cancel;
- (void)cameraCaptureViewController:(id)controller dismissWithResult:(id)result;
- (id)cameraCaptureViewControllerPreferredPresentation:(id)presentation;
- (void)composer:(id)composer didAddOrReplaceAttachment:(id)attachment;
- (void)composer:(id)composer didReplaceAllAttachments:(id)attachments;
- (_Bool)isPresentingComposerAnimated;

@end

#endif /* T1ComposePresenter_h */
