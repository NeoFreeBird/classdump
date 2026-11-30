//
#ifndef _TtC17XArticlesComposer22ArticleDraftSyncEngine_h
#define _TtC17XArticlesComposer22ArticleDraftSyncEngine_h
@import Foundation;

@class XArticlesComposer.ArticleComposerLimits, XArticlesComposer.ArticleComposerScribe, XArticlesComposer.ArticleComposerServicing, XArticlesComposer.ArticleComposerSummary ?, XArticlesComposer.ArticleComposerSummary _$scSg ->, XArticlesComposer.ArticleDraftJournal, XArticlesComposer.ArticleDraftSyncEngine.Activity, XArticlesComposer.ArticleDraftSyncEngine.Failure ?, XArticlesComposer.ArticleDraftSyncEngine.Snapshot, _$s10Foundation4DateVMn ?, _$sSS, _$sScTyyt _$ss5NeverOMn ?, _$syycSg, _TtCs12_SwiftObject;

@interface XArticlesComposer.ArticleDraftSyncEngine : Swift._SwiftObject { // (Swift)
    /* instance variables */
    (() -> ())? onStatusChange;
    XArticlesComposer.ArticleComposerSummary _$scSg -> onSummaryChange;
    (() -> ())? onSaveRejected;
    (() -> ())? onSaveFailed;
    Swift.String localID;
    XArticlesComposer.ArticleComposerSummary ? summary;
    XArticlesComposer.ArticleDraftSyncEngine.Snapshot current;
    XArticlesComposer.ArticleComposerServicing service;
    XArticlesComposer.ArticleDraftJournal journal;
    XArticlesComposer.ArticleComposerLimits limits;
    XArticlesComposer.ArticleComposerScribe scribe;
    XArticlesComposer.ArticleDraftSyncEngine.Snapshot saved;
    XArticlesComposer.ArticleDraftSyncEngine.Activity activity;
    XArticlesComposer.ArticleDraftSyncEngine.Failure ? failure;
    nominal type descriptor for Foundation.Date ? lastSaveDate;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? journalTask;
}

@end

#endif /* _TtC17XArticlesComposer22ArticleDraftSyncEngine_h */
