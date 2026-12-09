//
#ifndef _TtC12XVideoEditor16ExportAudioMixer_h
#define _TtC12XVideoEditor16ExportAudioMixer_h
@import Foundation;

@class XVideoEditor.ExportAudioMixer.Layout ?, _$sSa -> XVideoEditor.ExportAudioMixer.Feed, _$sSaySo19AVAssetReaderOutputCG, _$ss5Int64VMn, _TtCs12_SwiftObject, __C.CMTime;

@interface XVideoEditor.ExportAudioMixer : Swift._SwiftObject { // (Swift)
    /* instance variables */
    [__C.AVAssetReaderOutput] outputs;
    Swift.Array -> XVideoEditor.ExportAudioMixer.Feed _feeds;
    __C.CMTime _end;
    XVideoEditor.ExportAudioMixer.Layout ? _layout;
    nominal type descriptor for Swift.Int64 _nextFrame;
}

@end

#endif /* _TtC12XVideoEditor16ExportAudioMixer_h */
