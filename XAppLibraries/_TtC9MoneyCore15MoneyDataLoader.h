//
#ifndef _TtC9MoneyCore15MoneyDataLoader_h
#define _TtC9MoneyCore15MoneyDataLoader_h
@import Foundation;

@class Builtin.DefaultActorStorage, MoneyAPI.MoneyAPIClient, Swift.Bool, _$sSD -> MoneyCore.MoneyResource _$sSa -> MoneyCore.MoneyDataLoader.Load, _$sSi, _TtCs12_SwiftObject;

@interface MoneyCore.MoneyDataLoader : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    MoneyAPI.MoneyAPIClient api;
    Swift.Dictionary -> MoneyCore.MoneyResource Swift.Array -> MoneyCore.MoneyDataLoader.Load loads;
    Swift.Int loadCount;
    Swift.Bool hasLoadedAheadOnce;
}

@end

#endif /* _TtC9MoneyCore15MoneyDataLoader_h */
