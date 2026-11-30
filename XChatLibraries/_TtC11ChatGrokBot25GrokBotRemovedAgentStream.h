//
#ifndef _TtC11ChatGrokBot25GrokBotRemovedAgentStream_h
#define _TtC11ChatGrokBot25GrokBotRemovedAgentStream_h
@import Foundation;

@class ChatUtilities.UnfairLock, _$s7Combine18PassthroughSubjectCMn _$sShySS _$ss5NeverOMn, _$s7Combine18PassthroughSubjectCMn _$sySS _$ss5NeverOMn, _$sShySSG, _$sShySSGSg, _TtCs12_SwiftObject;

@interface ChatGrokBot.GrokBotRemovedAgentStream : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.PassthroughSubject  empty-list Swift.String nominal type descriptor for Swift.Never deletedAgentIDSubject;
    ChatUtilities.UnfairLock lock;
    nominal type descriptor for Combine.PassthroughSubject Swift.Set empty-list Swift.String nominal type descriptor for Swift.Never removedAgentIDsSubject;
    Swift.Set<Swift.String>? listedAgentIDs;
    Swift.Set<Swift.String> reportedAgentIDs;
}

@end

#endif /* _TtC11ChatGrokBot25GrokBotRemovedAgentStream_h */
