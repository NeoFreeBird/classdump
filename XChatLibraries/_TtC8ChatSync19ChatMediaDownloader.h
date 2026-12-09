//
#ifndef _TtC8ChatSync19ChatMediaDownloader_h
#define _TtC8ChatSync19ChatMediaDownloader_h
@import Foundation;

@class Builtin.DefaultActorStorage, ChatKeys.ChatConversationKeyService, ChatSync.ChatPinnedMediaKeyResolver, ChatSync.ChatReplyMediaRequestResolver, ChatSyncState.ChatMediaAutoDownloadPolicy, ChatSyncState.ChatMediaStream, ChatSyncState.ChatMediaTransferProgressStream, ChatSyncState.ChatSessionScribing, ChatTransport.ChatMediaHTTPClient, Swift.Bool, _$s10Foundation3URLVMn, _$sSD -> _$s10Foundation4UUIDVMn _$sSS, _$sSDySS ChatSync.ChatMediaDownloader.Download, _$sSh -> _$s10Foundation4UUIDVMn, _$sShySSG, _$sSi, _TtCs12_SwiftObject;

@interface ChatSync.ChatMediaDownloader : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    ChatSyncState.ChatMediaAutoDownloadPolicy autoDownloadPolicy;
    ChatKeys.ChatConversationKeyService conversationKeyService;
    nominal type descriptor for Foundation.URL directoryURL;
    Swift.Int downloadAttempts;
    Swift.Bool isMediaHashEnforced;
    ChatTransport.ChatMediaHTTPClient httpClient;
    ChatSyncState.ChatMediaStream mediaStream;
    ChatSyncState.ChatMediaTransferProgressStream mediaTransferProgressStream;
    ChatSync.ChatPinnedMediaKeyResolver pinnedMediaKeyResolver;
    ChatSync.ChatReplyMediaRequestResolver replyMediaRequestResolver;
    ChatSyncState.ChatSessionScribing scriber;
    Swift.Dictionary empty-list Swift.String ChatSync.ChatMediaDownloader.Download downloads;
    Swift.Set -> nominal type descriptor for Foundation.UUID prefetchDownloadIDs;
    Swift.Set<Swift.String> replyPreviewFailureKeys;
    Swift.Dictionary -> nominal type descriptor for Foundation.UUID Swift.String runningDownloadKeys;
    Swift.Set<Swift.String> deletedDownloadKeys;
    Swift.Int resetCount;
}

@end

#endif /* _TtC8ChatSync19ChatMediaDownloader_h */
