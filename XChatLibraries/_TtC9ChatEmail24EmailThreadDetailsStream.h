//
#ifndef _TtC9ChatEmail24EmailThreadDetailsStream_h
#define _TtC9ChatEmail24EmailThreadDetailsStream_h
@import Foundation;

@class ChatUtilities.UnfairLock, _$s7Combine19CurrentValueSubjectCMn _$sySDySS ChatEmail.EmailThread _$sG _$ss5NeverOMn, _$sSaySSG, _TtCs12_SwiftObject;

@interface ChatEmail.EmailThreadDetailsStream : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Dictionary empty-list Swift.String ChatEmail.EmailThread _$sG nominal type descriptor for Swift.Never detailsSubject;
    ChatUtilities.UnfairLock lock;
    [Swift.String] recentThreadIDs;
}

@end

#endif /* _TtC9ChatEmail24EmailThreadDetailsStream_h */
