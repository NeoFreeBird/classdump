//
#ifndef _TtC13XDesignSystem29TrayListContentViewController_h
#define _TtC13XDesignSystem29TrayListContentViewController_h
@import Foundation;

#include "_TtC13XDesignSystem30StackTrayContentViewController.h"

@class XDesignSystem.ListItems, XDesignSystem.TrayActionButtonStripConfiguration ?, XDesignSystem.TrayEdge, XDesignSystem.TrayHeaderConfiguration ?, XDesignSystem.TrayListContentViewController.Body ?, XDesignSystem.TraySizing, _$syycSg;

@interface XDesignSystem.TrayListContentViewController : XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    XDesignSystem.ListItems list;
    (() -> ())? onPrimaryAction;
    (() -> ())? onSecondaryAction;
    XDesignSystem.TrayHeaderConfiguration ? headerConfiguration;
    XDesignSystem.TrayActionButtonStripConfiguration ? actionStripConfiguration;
    XDesignSystem.TraySizing sizing;
    XDesignSystem.TrayEdge fullBleedEdges;
    XDesignSystem.TrayListContentViewController.Body ? body;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC13XDesignSystem29TrayListContentViewController_h */
