//
#ifndef _TtC12XVideoEditor20ProjectExportSession_h
#define _TtC12XVideoEditor20ProjectExportSession_h
@import Foundation;

@class DispatchQueue, XVideoEditor.ProjectEncodeSettings, XVideoEditor.ProjectExportSession.Run ?, XVideoEditor.ProjectExportSession.State, XVideoEditor.ProjectRenderContext, XVideoEditor.ProjectTimeRange ?, XVideoEditor.ScaledClipAudioCache, XVideoEditor.VideoProject, _$s10Foundation3URLVMn, _$sSD -> XVideoEditor.ClipSourceID XVideoEditor.ResolvedClipSource, _$sSD -> _$s10Foundation4UUIDVMn XVideoEditor.ResolvedAudioFile, _$sSDySS XVideoEditor.ResolvedAudioFile, _$sSo6NSLockC, _$syycSg, _TtCs12_SwiftObject, __C.AVMediaType _$scSg ->;

@interface XVideoEditor.ProjectExportSession : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoProject project;
    Swift.Dictionary -> XVideoEditor.ClipSourceID XVideoEditor.ResolvedClipSource sources;
    Swift.Dictionary empty-list Swift.String XVideoEditor.ResolvedAudioFile music;
    Swift.Dictionary -> nominal type descriptor for Foundation.UUID XVideoEditor.ResolvedAudioFile voiceovers;
    XVideoEditor.ProjectEncodeSettings settings;
    nominal type descriptor for Foundation.URL outputURL;
    XVideoEditor.ProjectRenderContext context;
    XVideoEditor.ScaledClipAudioCache scaledAudio;
    (() -> ())? willFinishWriting;
    __C.AVMediaType _$scSg -> willAppend;
    XVideoEditor.ProjectTimeRange ? part;
    DispatchQueue queue;
    __C.NSLock lock;
    XVideoEditor.ProjectExportSession.State state;
    XVideoEditor.ProjectExportSession.Run ? run;
}

@end

#endif /* _TtC12XVideoEditor20ProjectExportSession_h */
