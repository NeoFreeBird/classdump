//
#ifndef _TtC20TwitterCommunitiesUI18FormViewController_h
#define _TtC20TwitterCommunitiesUI18FormViewController_h
@import Foundation;

#include "TFNFormFieldDataItemAdapterDelegate-Protocol.h"

@class TFNItemsDataViewController, TwitterCommunitiesUI.Form, _$sScTyyt _$ss5NeverOMn ?, _$sSo15UIBarButtonItemCSg, _$sSo27TFNFormFieldDataItemAdapterC;

@interface TwitterCommunitiesUI.FormViewController : TFNItemsDataViewController <TFNFormFieldDataItemAdapterDelegate> { // (Swift)
    /* instance variables */
    TwitterCommunitiesUI.Form form;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? formObservation;
    __C.TFNFormFieldDataItemAdapter formFieldAdapter;
    __C.UIBarButtonItem? cancelBarButtonItem;
    __C.UIBarButtonItem? submitBarButtonItem;
}

/* instance methods */
- (void)formFieldAdapter:(id)adapter didSelectNextForItem:(id)item;
- (void)dealloc;
- (void)viewDidLoad;
- (void)update:(_Bool)update;
- (void)didSelectCancel;
- (void)didSelectSubmit;
- (id)initWithCollectionViewLayout:(id)layout isDiffableDataSourcesEnabled:(_Bool)enabled;
- (id)initWithCollectionViewLayout:(id)layout;

@end

#endif /* _TtC20TwitterCommunitiesUI18FormViewController_h */
