//
#ifndef _TtC12XVideoEditor19SelectionFrameLayer_h
#define _TtC12XVideoEditor19SelectionFrameLayer_h
@import Foundation;

@class CALayer, XVideoEditor.SelectionFrameLayer._Shape ?, _$sSbSg, _$sSi, _$sSo12CAShapeLayerC, _$sSo7CALayerC;

@interface XVideoEditor.SelectionFrameLayer : CALayer { // (Swift)
    /* instance variables */
    __C.CAShapeLayer _outline;
    __C.CAShapeLayer _handles;
    __C.CALayer _startChevron;
    __C.CALayer _endChevron;
    XVideoEditor.SelectionFrameLayer._Shape ? _shape;
    Swift.Bool? _showsHandles;
    Swift.Int _handlesChanges;
}

/* instance methods */
- (id)init;
- (id)initWithLayer:(id)layer;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC12XVideoEditor19SelectionFrameLayer_h */
