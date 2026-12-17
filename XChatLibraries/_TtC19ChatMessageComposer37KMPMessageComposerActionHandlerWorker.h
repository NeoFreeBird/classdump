//
#ifndef _TtC19ChatMessageComposer37KMPMessageComposerActionHandlerWorker_h
#define _TtC19ChatMessageComposer37KMPMessageComposerActionHandlerWorker_h
@import Foundation;

@class ChatMessageComposer.MessageComposerActionTriggerStream, ChatMessageComposer.MessageComposerListener ?, ChatMessageComposer.MessageComposerThreadReplyStream, ChatMessageComposer.MessageCompositionStream, ChatModels.ConversationQuickReplyStream, Swift.Bool, _$s11XFoundation13CombineWorkerCN, _$sScTyyt _$ss5NeverOMn ?, _$sSo014Subsystem_ios_B30Arm64_mainXChatFeatureSwitches_p, _$sSo014Subsystem_ios_B33Arm64_mainSimpleUserEventReporter_p;

@interface ChatMessageComposer.KMPMessageComposerActionHandlerWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatModels.ConversationQuickReplyStream conversationQuickReplyStream;
    __C.Subsystem_ios_iosArm64_mainXChatFeatureSwitches featureSwitches;
    Swift.Bool isThreadOverlayEnabled;
    ChatMessageComposer.MessageComposerActionTriggerStream messageComposerActionTriggerStream;
    ChatMessageComposer.MessageComposerThreadReplyStream messageComposerThreadReplyStream;
    ChatMessageComposer.MessageCompositionStream messageCompositionStream;
    __C.Subsystem_ios_iosArm64_mainSimpleUserEventReporter userEventReporter;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? sendAdmissionTask;
    Swift.Bool sendsVoiceRecordingWhenFinished;
    ChatMessageComposer.MessageComposerListener ? listener;
}

@end

#endif /* _TtC19ChatMessageComposer37KMPMessageComposerActionHandlerWorker_h */
