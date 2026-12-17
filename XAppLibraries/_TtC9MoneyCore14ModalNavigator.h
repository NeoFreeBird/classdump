//
#ifndef _TtC9MoneyCore14ModalNavigator_h
#define _TtC9MoneyCore14ModalNavigator_h
@import Foundation;

@class MoneyCore.MoneyScreen MoneyCore.MoneyRoute _$sYbScMYcc, MoneyCore.NavigationEntryIDs, MoneyCore.RouteOutcomeWaiters, Swift.Bool, _$sSa -> MoneyCore.ModalNavigator.Presented, _$sSaySiG, _$sySbYbScMYcc, _$syyYbScMYccSg, _TtCs12_SwiftObject;

@interface MoneyCore.ModalNavigator : Swift._SwiftObject { // (Swift)
    /* instance variables */
    (@Swift.MainActor @Sendable () -> ())? onChange;
    Swift.Array -> MoneyCore.ModalNavigator.Presented presented;
    Swift.Bool isOnScreen;
    [Swift.Int] entryIDsClosedByHiding;
    Swift.Bool isClosingWhatTheHostClosed;
    MoneyCore.RouteOutcomeWaiters waiters;
    MoneyCore.NavigationEntryIDs ids;
    MoneyCore.MoneyScreen MoneyCore.MoneyRoute _$sYbScMYcc makeScreen;
    @Swift.MainActor @Sendable (Swift.Bool) -> () onPresentingChange;
}

@end

#endif /* _TtC9MoneyCore14ModalNavigator_h */
