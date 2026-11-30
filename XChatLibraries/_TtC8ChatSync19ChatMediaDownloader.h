//
#ifndef _TtC8ChatSync19ChatMediaDownloader_h
#define _TtC8ChatSync19ChatMediaDownloader_h
@import Foundation;

@class Builtin.DefaultActorStorage, ChatKeys.ChatConversationKeyService, ChatSync.ChatPinnedMediaKeyResolver, ChatSync.ChatReplyMediaRequestResolver, ChatSyncState.ChatMediaAutoDownloadPolicy, ChatSyncState.ChatMediaStream, ChatSyncState.ChatMediaTransferProgressStream, ChatTransport.ChatMediaHTTPClient, Swift.Bool, _$s10Foundation3URLVMn, _$sSDySS ChatSync.ChatMediaDownloader.Download, _$sShySSG, _$sSi, _$ss5Int64VMn, _TtCs12_SwiftObject;

@interface ChatSync.ChatMediaDownloader : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    ChatSyncState.ChatMediaAutoDownloadPolicy autoDownloadPolicy;
    ChatKeys.ChatConversationKeyService conversationKeyService;
    nominal type descriptor for Foundation.URL directoryURL;
    Swift.Int downloadAttempts;
    Swift.Bool isMediaHashEnforced;
    nominal type descriptor for Swift.Int64 mediaHashEnforcedFromSequenceNumber;
    ChatTransport.ChatMediaHTTPClient httpClient;
    ChatSyncState.ChatMediaStream mediaStream;
    ChatSyncState.ChatMediaTransferProgressStream mediaTransferProgressStream;
    ChatSync.ChatPinnedMediaKeyResolver pinnedMediaKeyResolver;
    ChatSync.ChatReplyMediaRequestResolver replyMediaRequestResolver;
    Swift.Dictionary empty-list Swift.String ChatSync.ChatMediaDownloader.Download downloads;
    Swift.Set<Swift.String> replyPreviewFailureKeys;
}

@end

#endif /* _TtC8ChatSync19ChatMediaDownloader_h */
