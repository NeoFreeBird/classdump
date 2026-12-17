//
#ifndef _TtC9MoneyCore14StackNavigator_h
#define _TtC9MoneyCore14StackNavigator_h
@import Foundation;

@class MoneyCore.MoneyScreen MoneyCore.MoneyRoute _$sYbScMYcc, MoneyCore.NavigationEntry, MoneyCore.NavigationEntryIDs, Swift.Bool, _$sSa -> MoneyCore.NavigationEntry, _$syyYbScMYccSg, _TtCs12_SwiftObject;

@interface MoneyCore.StackNavigator : Swift._SwiftObject { // (Swift)
    /* instance variables */
    MoneyCore.NavigationEntry root;
    (@Swift.MainActor @Sendable () -> ())? onChange;
    Swift.Array -> MoneyCore.NavigationEntry pushed;
    Swift.Bool isOnScreen;
    MoneyCore.NavigationEntryIDs ids;
    MoneyCore.MoneyScreen MoneyCore.MoneyRoute _$sYbScMYcc makeScreen;
}

@end

#endif /* _TtC9MoneyCore14StackNavigator_h */
