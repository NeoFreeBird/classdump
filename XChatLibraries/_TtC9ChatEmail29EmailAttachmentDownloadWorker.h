//
#ifndef _TtC9ChatEmail29EmailAttachmentDownloadWorker_h
#define _TtC9ChatEmail29EmailAttachmentDownloadWorker_h
@import Foundation;

@class ChatEmail.EmailAttachmentActionTriggerStream, ChatEmail.EmailAttachmentDownloadStream, ChatEmail.EmailAttachmentDownloading, ChatUtilities.UnfairLock, _$s11XFoundation11AsyncWorkerCN, _$sSD -> ChatEmail.EmailAttachmentKey _$s10Foundation4UUIDVMn id_ScTyyt _$ss5NeverOMn _$sG4taskt, _$sSS;

@interface ChatEmail.EmailAttachmentDownloadWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatEmail.EmailAttachmentActionTriggerStream attachmentActionTriggerStream;
    ChatEmail.EmailAttachmentDownloadStream attachmentDownloadStream;
    Swift.String conversationID;
    ChatEmail.EmailAttachmentDownloading downloader;
    ChatUtilities.UnfairLock downloadsLock;
    Swift.Dictionary -> ChatEmail.EmailAttachmentKey nominal type descriptor for Foundation.UUID id_ScTyyt nominal type descriptor for Swift.Never _$sG4taskt downloads;
}

@end

#endif /* _TtC9ChatEmail29EmailAttachmentDownloadWorker_h */
