//
#ifndef _TtC9CallMedia22CallMediaSessionStream_h
#define _TtC9CallMedia22CallMediaSessionStream_h
@import Foundation;

@class _$s7Combine19CurrentValueSubjectCMn CallMedia.CallMediaSessionHosting ? _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn CallMedia.CallMediaSessionPreparing ? _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$s10Foundation4DateVMn ? _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$sySa -> CallMedia.CallMediaSessionHosting _$s_pG _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$sySb _$ss5NeverOMn, _TtCs12_SwiftObject;

@interface CallMedia.CallMediaSessionStream : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.CurrentValueSubject CallMedia.CallMediaSessionHosting ? nominal type descriptor for Swift.Never session;
    nominal type descriptor for Combine.CurrentValueSubject CallMedia.CallMediaSessionPreparing ? nominal type descriptor for Swift.Never preparedSession;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Array -> CallMedia.CallMediaSessionHosting _$s_pG nominal type descriptor for Swift.Never replacedSessions;
    nominal type descriptor for Combine.CurrentValueSubject nominal type descriptor for Foundation.Date ? nominal type descriptor for Swift.Never credentialsExpirationSubject;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Bool nominal type descriptor for Swift.Never hasRemotePeerEverJoined;
}

@end

#endif /* _TtC9CallMedia22CallMediaSessionStream_h */
