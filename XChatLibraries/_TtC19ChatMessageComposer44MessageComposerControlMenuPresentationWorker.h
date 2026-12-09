//
#ifndef _TtC19ChatMessageComposer44MessageComposerControlMenuPresentationWorker_h
#define _TtC19ChatMessageComposer44MessageComposerControlMenuPresentationWorker_h
@import Foundation;

@class ChatFeatureSwitches.ChatFeatures, ChatMessageComposer.MessageComposerControlMenuPresentable ?, ChatMessageComposer.MessageComposerControlMenuStateStream, ChatMessageComposer.WindowPresentationTriggerStream, _$s11XFoundation13CombineWorkerCN, _$s8Dispatch0A8WorkItemCMn ?;

@interface ChatMessageComposer.MessageComposerControlMenuPresentationWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatFeatureSwitches.ChatFeatures chatFeatures;
    ChatMessageComposer.MessageComposerControlMenuStateStream messageComposerControlMenuStateStream;
    ChatMessageComposer.WindowPresentationTriggerStream windowPresentationTriggerStream;
    ChatMessageComposer.MessageComposerControlMenuPresentable ? currentPresenter;
    nominal type descriptor for Dispatch.DispatchWorkItem ? pendingDismissWorkItem;
}

@end

#endif /* _TtC19ChatMessageComposer44MessageComposerControlMenuPresentationWorker_h */
