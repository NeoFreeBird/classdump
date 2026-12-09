//
#ifndef _TtC8ChatSync32ChatReceivedAttachmentPrefetcher_h
#define _TtC8ChatSync32ChatReceivedAttachmentPrefetcher_h
@import Foundation;

@class Builtin.DefaultActorStorage, ChatSync.ChatCardPreviewLoader, ChatSync.ChatPostLoader, ChatSync.ChatPrefetchStream _$sSS, Swift.Bool, _$sScTyyt _$ss5NeverOMn ?, _TtCs12_SwiftObject;

@interface ChatSync.ChatReceivedAttachmentPrefetcher : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    ChatSync.ChatCardPreviewLoader cardPreviewLoader;
    ChatSync.ChatPrefetchStream Swift.String cardPreviewPrefetchStream;
    ChatSync.ChatPostLoader postLoader;
    ChatSync.ChatPrefetchStream Swift.String postPrefetchStream;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? prefetch;
    Swift.Bool isFinished;
}

@end

#endif /* _TtC8ChatSync32ChatReceivedAttachmentPrefetcher_h */
