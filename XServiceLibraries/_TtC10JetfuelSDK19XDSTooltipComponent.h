//
#ifndef _TtC10JetfuelSDK19XDSTooltipComponent_h
#define _TtC10JetfuelSDK19XDSTooltipComponent_h
@import Foundation;

@class JetfuelSDK.ScribeEvent ?, JetfuelSDK.ViewContext, JetfuelSDK.XDSTooltipAnchorView ?, JetfuelSDK.XDSTooltipComponent.Props ?, JetfuelSDK.XDSTooltipOverlayView ?, NSObject, Swift.Bool, _$s8Dispatch0A8WorkItemCMn ?;

@interface JetfuelSDK.XDSTooltipComponent : NSObject { // (Swift)
    /* instance variables */
    JetfuelSDK.ViewContext context;
    JetfuelSDK.ScribeEvent ? scribePressEvent;
    JetfuelSDK.ScribeEvent ? scribeLongPressEvent;
    JetfuelSDK.XDSTooltipAnchorView ? anchorView;
    JetfuelSDK.XDSTooltipOverlayView ? activeOverlay;
    JetfuelSDK.XDSTooltipComponent.Props ? currentProps;
    nominal type descriptor for Dispatch.DispatchWorkItem ? hoverOpenWorkItem;
    nominal type descriptor for Dispatch.DispatchWorkItem ? hoverCloseWorkItem;
    Swift.Bool isAnchorHovered;
    Swift.Bool isBubbleHovered;
}

/* instance methods */
- (void)dealloc;
- (void)handleTap:(id)tap;
- (void)handleLongPress:(id)press;
- (void)handleHover:(id)hover;
- (id)init;

@end

#endif /* _TtC10JetfuelSDK19XDSTooltipComponent_h */
