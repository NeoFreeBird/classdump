//
#ifndef _TtC14CallScheduleUI25KMPBookingLinksRepository_h
#define _TtC14CallScheduleUI25KMPBookingLinksRepository_h
@import Foundation;

@class CallModels.BookingLinkSaving, _$sSDySS CallModels.CallBookingLink, _$sSo014Subsystem_ios_B27Arm64_mainBookingLinkEditor_p, _$sSo014Subsystem_ios_B29Arm64_mainBookingLinkResolver_p, _$sSo6NSLockC, _TtCs12_SwiftObject;

@interface CallScheduleUI.KMPBookingLinksRepository : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.Subsystem_ios_iosArm64_mainBookingLinkEditor bookingLinkEditor;
    __C.Subsystem_ios_iosArm64_mainBookingLinkResolver bookingLinkResolver;
    CallModels.BookingLinkSaving bookingLinkSaver;
    Swift.Dictionary empty-list Swift.String CallModels.CallBookingLink cachedLinksByID;
    __C.NSLock lock;
}

@end

#endif /* _TtC14CallScheduleUI25KMPBookingLinksRepository_h */
