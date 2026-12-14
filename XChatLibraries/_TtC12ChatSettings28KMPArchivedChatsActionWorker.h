//
#ifndef _TtC12ChatSettings28KMPArchivedChatsActionWorker_h
#define _TtC12ChatSettings28KMPArchivedChatsActionWorker_h
@import Foundation;

@class ChatModels.ChatToastActionTriggerStream, ChatSettings.ArchivedChatsActionTriggerStream, ChatSettings.ArchivedChatsUnarchiving, Swift.Bool, _$s11XFoundation13CombineWorkerCN, _$sSo014Subsystem_ios_B33Arm64_mainSimpleUserEventReporter_p;

@interface ChatSettings.KMPArchivedChatsActionWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatSettings.ArchivedChatsActionTriggerStream actionTriggerStream;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
    ChatSettings.ArchivedChatsUnarchiving unarchiver;
    __C.Subsystem_ios_iosArm64_mainSimpleUserEventReporter userEventReporter;
    Swift.Bool isUnarchiving;
}

@end

#endif /* _TtC12ChatSettings28KMPArchivedChatsActionWorker_h */
