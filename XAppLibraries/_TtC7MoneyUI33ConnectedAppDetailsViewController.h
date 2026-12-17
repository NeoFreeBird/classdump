//
#ifndef _TtC7MoneyUI33ConnectedAppDetailsViewController_h
#define _TtC7MoneyUI33ConnectedAppDetailsViewController_h
@import Foundation;

#include "_TtC7MoneyUI33MoneyAttributesTrayViewController.h"

@class MoneyCore.ConnectedAppDetailsViewModel;

@interface MoneyUI.ConnectedAppDetailsViewController : MoneyUI.MoneyAttributesTrayViewController { // (Swift)
    /* instance variables */
    MoneyCore.ConnectedAppDetailsViewModel viewModel;
}

/* instance methods */

@end

#endif /* _TtC7MoneyUI33ConnectedAppDetailsViewController_h */
