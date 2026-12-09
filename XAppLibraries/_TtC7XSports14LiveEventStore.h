//
#ifndef _TtC7XSports14LiveEventStore_h
#define _TtC7XSports14LiveEventStore_h
@import Foundation;

@class Swift.Bool, XSports.LiveEventPollingMode ?, XSports.LiveEventsRepository, _$s10Foundation4UUIDVMn ?, _$s7Combine9PublishedVMn XSports.LiveEventStore.State, _$sSS, _$sScT -> XSports.LiveEventPage ? _$ss5ErrorMp ?, _$sScTyyt _$ss5NeverOMn ?, _$sSi, _TtCs12_SwiftObject;

@interface XSports.LiveEventStore : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.Published XSports.LiveEventStore.State _state;
    XSports.LiveEventsRepository repository;
    Swift.String verticalSlug;
    Swift.String eventID;
    Swift.String locale;
    Swift.Bool hasUserSelectedTab;
    Swift.Int generation;
    Swift.Int consecutiveFailures;
    Swift.Int consecutiveRequiresHydrate;
    Swift.Task -> XSports.LiveEventPage ? protocol descriptor for Swift.Error ? inFlightHydrate;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? pollingTask;
    nominal type descriptor for Foundation.UUID ? pollingToken;
    XSports.LiveEventPollingMode ? activePollingMode;
}

@end

#endif /* _TtC7XSports14LiveEventStore_h */
