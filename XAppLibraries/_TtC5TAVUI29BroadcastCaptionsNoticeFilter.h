//
#ifndef _TtC5TAVUI29BroadcastCaptionsNoticeFilter_h
#define _TtC5TAVUI29BroadcastCaptionsNoticeFilter_h
@import Foundation;

@class Swift.Bool, _$sSS, _$sSSSg, _$sSd, _$sSdSg, _$sSo18NSAttributedStringCSg, _TtCs12_SwiftObject;

@interface TAVUI.BroadcastCaptionsNoticeFilter : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String broadcastID;
    Swift.Double minimumDuration;
    Swift.Bool isNoticeDone;
    Swift.Double shownDuration;
    Swift.Double? noticeShownSince;
    Swift.Bool deliveryHasNoticeCaption;
    Swift.String? captionKeepingNotice;
    __C.NSAttributedString? captionShownWithNotice;
    Swift.Double captionKeepingNoticeExpiry;
}

@end

#endif /* _TtC5TAVUI29BroadcastCaptionsNoticeFilter_h */
