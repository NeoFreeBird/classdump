//
#ifndef _TtC20ChatAttachmentViewer29AttachmentVideoPlayerProvider_h
#define _TtC20ChatAttachmentViewer29AttachmentVideoPlayerProvider_h
@import Foundation;

@class ChatUtilities.AudioSessionArbitrating, Swift.Bool, _$sSD -> ChatModelsCore.AttachmentID ChatAttachmentViewer.AttachmentVideoPlayerEntry, _$sSaySo8NSObject_pG, _TtCs12_SwiftObject;

@interface ChatAttachmentViewer.AttachmentVideoPlayerProvider : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatUtilities.AudioSessionArbitrating audioSessionArbiter;
    [__C.NSObject] audioSessionObservers;
    Swift.Dictionary -> ChatModelsCore.AttachmentID ChatAttachmentViewer.AttachmentVideoPlayerEntry entries;
    Swift.Bool isAudioSessionInterrupted;
    Swift.Bool isMutedPlaybackResumeScheduled;
}

@end

#endif /* _TtC20ChatAttachmentViewer29AttachmentVideoPlayerProvider_h */
