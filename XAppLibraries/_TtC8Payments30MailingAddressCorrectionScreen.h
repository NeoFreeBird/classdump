//
#ifndef _TtC8Payments30MailingAddressCorrectionScreen_h
#define _TtC8Payments30MailingAddressCorrectionScreen_h
@import Foundation;

@class PaymentsModels.XPaymentsAddress, Swift.Bool, _$s13XDesignSystem29TrayListContentViewControllerCN, _$sSS;

@interface Payments.MailingAddressCorrectionScreen : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    PaymentsModels.XPaymentsAddress entered;
    PaymentsModels.XPaymentsAddress recommended;
    Swift.String actionTitle;
    PaymentsModels.XPaymentsAddress function type (escaping) onSubmit;
    Swift.Bool isSubmitting;
}

/* instance methods */

@end

#endif /* _TtC8Payments30MailingAddressCorrectionScreen_h */
