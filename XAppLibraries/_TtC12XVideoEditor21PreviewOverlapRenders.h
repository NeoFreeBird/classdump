//
#ifndef _TtC12XVideoEditor21PreviewOverlapRenders_h
#define _TtC12XVideoEditor21PreviewOverlapRenders_h
@import Foundation;

@class Swift.Bool, XVideoEditor.EditorClock, XVideoEditor.OverlapRenderKey key_Si3runScTyyt _$ss5NeverOMn _$sG4tasktSg, XVideoEditor.PreviewOverlapRenders.Landing _$sScMYccSg ->, XVideoEditor.RenderedOverlap XVideoEditor.OverlapRenderKey _$sYaKScMYccSgyScMYcc, XVideoEditor.VideoProject ?, _$sSD -> XVideoEditor.OverlapRenderKey XVideoEditor.PreviewOverlapRenders._Entry, _$sSD -> XVideoEditor.OverlapRenderKey _$sSd, _$sSD -> XVideoEditor.OverlapRenderKey _$sSi, _$sSa -> XVideoEditor.PreviewOverlapRenders._Wanted, _$sSh -> XVideoEditor.OverlapRenderKey, _$sSi, _$syyScMYccSg, _TtCs12_SwiftObject;

@interface XVideoEditor.PreviewOverlapRenders : Swift._SwiftObject { // (Swift)
    /* instance variables */
    (@Swift.MainActor () -> ())? onChange;
    XVideoEditor.PreviewOverlapRenders.Landing _$sScMYccSg -> onLanded;
    XVideoEditor.RenderedOverlap XVideoEditor.OverlapRenderKey _$sYaKScMYccSgyScMYcc _makeRender;
    XVideoEditor.EditorClock _clock;
    Swift.Dictionary -> XVideoEditor.OverlapRenderKey XVideoEditor.PreviewOverlapRenders._Entry _entries;
    Swift.Dictionary -> XVideoEditor.OverlapRenderKey Swift.Int _failures;
    Swift.Set -> XVideoEditor.OverlapRenderKey _parked;
    Swift.Set -> XVideoEditor.OverlapRenderKey _suspended;
    Swift.Dictionary -> XVideoEditor.OverlapRenderKey Swift.Double _lastFailures;
    Swift.Array -> XVideoEditor.PreviewOverlapRenders._Wanted _wanted;
    Swift.Set -> XVideoEditor.OverlapRenderKey _missing;
    XVideoEditor.VideoProject ? _lastProject;
    Swift.Int _wantCount;
    Swift.Int _debounce;
    Swift.Bool _isDebouncing;
    Swift.Bool _isSuspended;
    Swift.Bool _isStartScheduled;
    XVideoEditor.OverlapRenderKey key_Si3runScTyyt nominal type descriptor for Swift.Never _$sG4tasktSg _running;
    Swift.Int _runCount;
}

@end

#endif /* _TtC12XVideoEditor21PreviewOverlapRenders_h */
