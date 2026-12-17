//
#ifndef _TtC7MoneyUIP33_AB56A2E7A98D72E61F93DC085780042513SheetDelegate_h
#define _TtC7MoneyUIP33_AB56A2E7A98D72E61F93DC085780042513SheetDelegate_h
@import Foundation;

#include "PKAddPaymentPassViewControllerDelegate-Protocol.h"

@class NSObject;

@interface MoneyUI.(SheetDelegate in _AB56A2E7A98D72E61F93DC0857800425) : NSObject <PKAddPaymentPassViewControllerDelegate> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 provisioning;
    @40@0:8:16@24@32 onSheetFailure;
}

/* instance methods */
- (void)addPaymentPassViewController:(id)controller generateRequestWithCertificateChain:(id)chain nonce:(id)nonce nonceSignature:(id)signature completionHandler:(id /* block */)handler;
- (void)addPaymentPassViewController:(id)controller didFinishAddingPaymentPass:(id)pass error:(id)error;
- (id)init;

@end

#endif /* _TtC7MoneyUIP33_AB56A2E7A98D72E61F93DC085780042513SheetDelegate_h */
