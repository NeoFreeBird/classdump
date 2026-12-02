//
#ifndef _TtC12XVideoEditor20ProjectExportSession_h
#define _TtC12XVideoEditor20ProjectExportSession_h
@import Foundation;

@class DispatchQueue, XVideoEditor.ProjectEncodeSettings, XVideoEditor.ProjectExportSession.Run ?, XVideoEditor.ProjectExportSession.State, XVideoEditor.ProjectRenderContext, XVideoEditor.ScaledClipAudioCache, XVideoEditor.VideoProject, _$s10Foundation3URLVMn, _$sSD -> XVideoEditor.ClipSourceID XVideoEditor.ResolvedClipSource, _$sSo6NSLockC, _$syycSg, _TtCs12_SwiftObject, __C.AVMediaType _$scSg ->;

@interface XVideoEditor.ProjectExportSession : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoProject project;
    Swift.Dictionary -> XVideoEditor.ClipSourceID XVideoEditor.ResolvedClipSource sources;
    XVideoEditor.ProjectEncodeSettings settings;
    nominal type descriptor for Foundation.URL outputURL;
    XVideoEditor.ProjectRenderContext context;
    XVideoEditor.ScaledClipAudioCache scaledAudio;
    (() -> ())? willFinishWriting;
    __C.AVMediaType _$scSg -> willAppend;
    DispatchQueue queue;
    __C.NSLock lock;
    XVideoEditor.ProjectExportSession.State state;
    XVideoEditor.ProjectExportSession.Run ? run;
}

@end

#endif /* _TtC12XVideoEditor20ProjectExportSession_h */
