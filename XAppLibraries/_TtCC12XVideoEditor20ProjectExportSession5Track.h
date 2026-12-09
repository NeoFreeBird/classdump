//
#ifndef _TtCC12XVideoEditor20ProjectExportSession5Track_h
#define _TtCC12XVideoEditor20ProjectExportSession5Track_h
@import Foundation;

@class XVideoEditor.ExportFrameCap ?, XVideoEditor.ProjectExportSession.AppendedAudio ?, XVideoEditor.ProjectExportSession.Track.Kind, XVideoEditor.ProjectExportSession.Track.Phase, XVideoEditor.ProjectExportSession.Track.Source, _$sSdSg, _$sSo18AVAssetWriterInputC, _TtCs12_SwiftObject;

@interface XVideoEditor.ProjectExportSession.Track : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.ProjectExportSession.Track.Kind kind;
    XVideoEditor.ProjectExportSession.Track.Source source;
    __C.AVAssetWriterInput input;
    XVideoEditor.ProjectExportSession.Track.Phase phase;
    XVideoEditor.ProjectExportSession.AppendedAudio ? appendedAudio;
    XVideoEditor.ExportFrameCap ? frameCap;
    Swift.Double? notReadySince;
}

@end

#endif /* _TtCC12XVideoEditor20ProjectExportSession5Track_h */
