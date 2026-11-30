//
#ifndef _TtC19ChatMessageComposer39MessageComposerProcessAttachmentsWorker_h
#define _TtC19ChatMessageComposer39MessageComposerProcessAttachmentsWorker_h
@import Foundation;

@class ChatMessageComposer.MessageCompositionStream, ChatModels.AttachmentProcessingStream, ChatModelsCore.ChatHost, ChatUtilities.AttachmentService, _$s11XFoundation13CombineWorkerCN;

@interface ChatMessageComposer.MessageComposerProcessAttachmentsWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatModels.AttachmentProcessingStream attachmentProcessingStream;
    ChatUtilities.AttachmentService attachmentService;
    ChatModelsCore.ChatHost chatHost;
    ChatMessageComposer.MessageCompositionStream messageCompositionStream;
}

@end

#endif /* _TtC19ChatMessageComposer39MessageComposerProcessAttachmentsWorker_h */
