//
#ifndef _TtC7MoneyUI32DirectDebitDetailsViewController_h
#define _TtC7MoneyUI32DirectDebitDetailsViewController_h
@import Foundation;

#include "_TtC7MoneyUI33MoneyAttributesTrayViewController.h"

@class MoneyCore.DirectDebitDetailsViewModel;

@interface MoneyUI.DirectDebitDetailsViewController : MoneyUI.MoneyAttributesTrayViewController { // (Swift)
    /* instance variables */
    MoneyCore.DirectDebitDetailsViewModel viewModel;
}

/* instance methods */

@end

#endif /* _TtC7MoneyUI32DirectDebitDetailsViewController_h */
