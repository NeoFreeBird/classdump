//
#ifndef _TtC12XVideoEditor29MusicPickerTrayViewController_h
#define _TtC12XVideoEditor29MusicPickerTrayViewController_h
@import Foundation;

#include "_TtC12XVideoEditor27MusicListTrayViewController.h"

@class XVideoEditor.MusicChipStripView, XVideoEditor.MusicPickerModel, _$s13XDesignSystem5InputCMn, _$s7Combine14AnyCancellableCMn ?;

@interface XVideoEditor.MusicPickerTrayViewController : XVideoEditor.MusicListTrayViewController { // (Swift)
    /* instance variables */
    XVideoEditor.MusicPickerModel _model;
    nominal type descriptor for XDesignSystem.Input _searchInput;
    XVideoEditor.MusicChipStripView _chips;
    nominal type descriptor for Combine.AnyCancellable ? _modelSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC12XVideoEditor29MusicPickerTrayViewController_h */
