//
#ifndef T1ComposeSessionConfig_h
#define T1ComposeSessionConfig_h
@import Foundation;

@class NSArray, NSDictionary, NSMutableDictionary, NSObject, NSString, TFNTwitterAccount, TFNTwitterComposition, UIViewController, XVEPendingSong;

@interface T1ComposeSessionConfig : NSObject {
    /* instance variables */
    struct { long long cameraAuthorizationStatus; unsigned int didOpenComposer:1; unsigned int didShowFoundMediaTooltip:1; unsigned int didRequestCameraAuthorization:1; unsigned int defersCameraAuthorizationToRecorder:1; unsigned int didOpenCamera:1; unsigned int cameraDidCancel:1; unsigned int didDisplayGraduatedAccessUserPrompt:1; } _flags;
}

@property (readonly, nonatomic) TFNTwitterComposition *initialComposition;
@property (copy, nonatomic) NSArray *initialCompositions;
@property (retain, nonatomic) NSString *scribePage;
@property (retain, nonatomic) NSDictionary *sourceScribeParameters;
@property (copy, nonatomic) id /* block */ dismissCompletionBlock;
@property (copy, nonatomic) id /* block */ presentCompletionBlock;
@property (copy, nonatomic) id /* block */ sessionDidEndBlock;
@property (nonatomic) _Bool activatesSynchronously;
@property (copy, nonatomic) id /* block */ composerDidPresentBlock;
@property (copy, nonatomic) id /* block */ willDismissBlock;
@property (nonatomic) _Bool willDismissBlockMayDismissComposer;
@property (weak, nonatomic) UIViewController *preparedComposerViewController;
@property (nonatomic) _Bool morphStaged;
@property (copy, nonatomic) id /* block */ willCompleteComposingBlock;
@property (nonatomic) long long source;
@property (retain, nonatomic) TFNTwitterAccount *account;
@property (readonly, nonatomic) NSMutableDictionary *statusForId;
@property (nonatomic) _Bool wantPoll;
@property (nonatomic) _Bool wantStartFromCamera;
@property (nonatomic) _Bool wantStartFromVideo;
@property (nonatomic) _Bool wantFoundMediaTooltip;
@property (nonatomic) _Bool wantStartFromPeriscopeBroadcast;
@property (nonatomic) _Bool wantStartFromLocationPicker;
@property (nonatomic) _Bool wantStartFromGraduatedAccessPrompt;
@property (nonatomic) _Bool videoReactionStartsWithPostMediaOnly;
@property (retain, nonatomic) XVEPendingSong *pendingSong;
@property (readonly, nonatomic) _Bool shouldAddPoll;
@property (readonly, nonatomic) _Bool shouldRequestCameraAuthorization;
@property (readonly, nonatomic) _Bool shouldOpenCamera;
@property (readonly, nonatomic) _Bool shouldOpenComposer;
@property (readonly, nonatomic) _Bool shouldShowFoundMediaTooltip;
@property (readonly, nonatomic) _Bool shouldOpenPeriscopeBroadcast;
@property (readonly, nonatomic) _Bool shouldDisplayGraduatedAccessUserPrompt;

/* class methods */
+ (id)sessionConfigWithComposition:(id)composition;
+ (id)defaultSessionConfig;

/* instance methods */
- (id)init;
- (id)initWithCompositions:(id)compositions;
- (void)composerDidPresent:(id)present;
- (void)didOpenComposer;
- (void)didShowFoundMediaTooltip;
- (_Bool)_deviceHasCamera;
- (_Bool)_shouldEnterCameraMode;
- (_Bool)_isCameraAuthorized;
- (void)didRequestCameraAuthorization:(long long)authorization;
- (void)deferCameraAuthorizationToRecorder;
- (void)didOpenCamera;
- (void)cameraDidSelectAttachment:(id)attachment;
- (void)cameraDidCancel;
- (_Bool)_shouldEnterPeriscopeMode;
- (void)didDisplayGraduatedAccessUserPrompt;
- (_Bool)isMorphStaged;

@end

#endif /* T1ComposeSessionConfig_h */
