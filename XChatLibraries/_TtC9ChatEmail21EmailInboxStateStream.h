//
#ifndef _TtC9ChatEmail21EmailInboxStateStream_h
#define _TtC9ChatEmail21EmailInboxStateStream_h
@import Foundation;

@class _$s7Combine18PassthroughSubjectCMn ChatEmail.EmailInboxLoadEvent _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn ChatEmail.EmailInboxState _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$sySb _$ss5NeverOMn, _TtCs12_SwiftObject;

@interface ChatEmail.EmailInboxStateStream : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Bool nominal type descriptor for Swift.Never isRefreshingSubject;
    nominal type descriptor for Combine.PassthroughSubject ChatEmail.EmailInboxLoadEvent nominal type descriptor for Swift.Never loadEventSubject;
    nominal type descriptor for Combine.CurrentValueSubject ChatEmail.EmailInboxState nominal type descriptor for Swift.Never subject;
}

@end

#endif /* _TtC9ChatEmail21EmailInboxStateStream_h */
