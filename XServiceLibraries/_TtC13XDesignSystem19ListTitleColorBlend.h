//
#ifndef _TtC13XDesignSystem19ListTitleColorBlend_h
#define _TtC13XDesignSystem19ListTitleColorBlend_h
@import Foundation;

@class XDesignSystem.DisplayLinkProxy, XDesignSystem.MarqueeLabel ?, _$sSd, _$sSo13CADisplayLinkCSg, _$sSo7UIColorC, _$sSo7UIColorCSg, _$sSo7UILabelCSgXw, _$syycSg, _TtCs12_SwiftObject;

@interface XDesignSystem.ListTitleColorBlend : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.UIColor? displayedColor;
    weak __C.UILabel? label;
    XDesignSystem.MarqueeLabel ? marquee;
    __C.UIColor from;
    __C.UIColor to;
    Swift.Double startTime;
    Swift.Double duration;
    (() -> ())? completion;
    __C.CADisplayLink? link;
    XDesignSystem.DisplayLinkProxy linkProxy;
}

@end

#endif /* _TtC13XDesignSystem19ListTitleColorBlend_h */
