//
#ifndef _TtC7MoneyUIP33_BB11A487A5223394137BF908734C0A859Completer_h
#define _TtC7MoneyUIP33_BB11A487A5223394137BF908734C0A859Completer_h
@import Foundation;

#include "MKLocalSearchCompleterDelegate-Protocol.h"

@class NSObject;

@interface MoneyUI.(Completer in _BB11A487A5223394137BF908734C0A85) : NSObject <MKLocalSearchCompleterDelegate> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 found;
    @40@0:8:16@24@32 completer;
    @40@0:8:16@24@32 query;
    @40@0:8:16@24@32 completions;
    @40@0:8:16@24@32 keptIDs;
    @40@0:8:16@24@32 biasCountryCode;
    @40@0:8:16@24@32 biasLookup;
    @40@0:8:16@24@32 ownRegion;
}

/* instance methods */
- (id)init;
- (void)completerDidUpdateResults:(id)results;
- (void)completer:(id)completer didFailWithError:(id)error;

@end

#endif /* _TtC7MoneyUIP33_BB11A487A5223394137BF908734C0A859Completer_h */
