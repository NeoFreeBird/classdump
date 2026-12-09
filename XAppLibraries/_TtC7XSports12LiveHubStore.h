//
#ifndef _TtC7XSports12LiveHubStore_h
#define _TtC7XSports12LiveHubStore_h
@import Foundation;

@class XSports.LiveEventsRepository, _$s7Combine9PublishedVMn Swift.Bool, _$s7Combine9PublishedVMn XSports.LiveHubPage ?, _$sSS, _$sSi, _TtCs12_SwiftObject;

@interface XSports.LiveHubStore : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.Published XSports.LiveHubPage ? _page;
    nominal type descriptor for Combine.Published Swift.Bool _isLoading;
    nominal type descriptor for Combine.Published Swift.Bool _isUnavailable;
    XSports.LiveEventsRepository repository;
    Swift.String slug;
    Swift.String locale;
    Swift.Int generation;
}

@end

#endif /* _TtC7XSports12LiveHubStore_h */
