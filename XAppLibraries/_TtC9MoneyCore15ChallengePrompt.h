//
#ifndef _TtC9MoneyCore15ChallengePrompt_h
#define _TtC9MoneyCore15ChallengePrompt_h
@import Foundation;

@class MoneyCore.ChallengePrompt.ClosedBy ?, Swift.Bool, _$s7Combine19CurrentValueSubjectCMn MoneyCore.ChallengePrompt.Status _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn MoneyCore.ChallengePromptKind _$ss5NeverOMn, _$sSS, _$sSayScCyyt _$ss5NeverOMn, _$sScC -> MoneyCore.ChallengePrompt.Reply _$ss5NeverOMn ?, _$syyYbScMYcc, _TtCs12_SwiftObject;

@interface MoneyCore.ChallengePrompt : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String challengeID;
    nominal type descriptor for Combine.CurrentValueSubject MoneyCore.ChallengePromptKind nominal type descriptor for Swift.Never kindSubject;
    nominal type descriptor for Combine.CurrentValueSubject MoneyCore.ChallengePrompt.Status nominal type descriptor for Swift.Never statusSubject;
    @Swift.MainActor @Sendable () -> () didStartWaiting;
    Swift.CheckedContinuation -> MoneyCore.ChallengePrompt.Reply nominal type descriptor for Swift.Never ? reply;
    MoneyCore.ChallengePrompt.ClosedBy ? closedBy;
    Swift.Bool isScreenClosed;
    Swift.Array empty-list Swift.CheckedContinuation empty-list () nominal type descriptor for Swift.Never screenClosureWaiters;
}

@end

#endif /* _TtC9MoneyCore15ChallengePrompt_h */
