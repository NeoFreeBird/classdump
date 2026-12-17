//
#ifndef _TtC9MoneyCore8MoneyApp_h
#define _TtC9MoneyCore8MoneyApp_h
@import Foundation;

@class MoneyAPI.MoneyAPIClient, MoneyAPI.MoneyAPIClient.Business ?, MoneyCore.AccountCreationRules ?, MoneyCore.CardReadyAfterOnboarding, MoneyCore.ChallengeCoordinator, MoneyCore.ContactPaymentQuotesSent, MoneyCore.CustomerService, MoneyCore.HandedChallenges, MoneyCore.MoneyApp ?, MoneyCore.MoneyDataLoader, MoneyCore.MoneyDependencies, MoneyCore.MoneyIssueReporter, MoneyCore.MoneyLatest MoneyCore.Cardholder ?, MoneyCore.MoneyLatest MoneyCore.CardsContent, MoneyCore.MoneyLatest MoneyCore.CustomerLimitsContent ?, MoneyCore.MoneyLatest MoneyCore.LinkedAccountsContent, MoneyCore.MoneyLatest MoneyCore.MoneyAccountList ?, MoneyCore.MoneyLatest MoneyCore.MoneyClosedReason ?, MoneyCore.MoneyLatest MoneyCore.MoneyCustomerAccess ?, MoneyCore.MoneyLatest MoneyProtos.XMoneyBusinessEntity ?, MoneyCore.MoneyLatest MoneyProtos.XMoneyBusinessLimitsPresentation ?, MoneyCore.MoneyLatest MoneyProtos.XMoneyCustomerPreferences ?, MoneyCore.MoneyLatest MoneyProtos.XMoneyGetCashbackDetailsResponse ?, MoneyCore.MoneyLatest MoneyProtos.XMoneyGetFundsIncentiveDetailsResponse ?, MoneyCore.MoneyLatest MoneyProtos.XMoneyXUserProfile ?, MoneyCore.MoneyLatest _$sySa -> MoneyCore.SupportInboxConversation ?, MoneyCore.MoneyLatest _$sySa -> MoneyProtos.XMoneyAccessibleEntity ?, MoneyCore.MoneyLatest _$sySa -> MoneyProtos.XMoneyAchMerchantAuthorization ?, MoneyCore.MoneyLatest _$sySa -> MoneyProtos.XMoneyAgentConnection _$sGSgGSg, MoneyCore.MoneyLatest _$sySa -> MoneyProtos.XMoneyCustomerLimit ?, MoneyCore.MoneyLatest _$sySa -> MoneyProtos.XMoneyCustomerNotice ?, MoneyCore.MoneyLatest _$sySa -> MoneyProtos.XMoneyCustomerPublicKeyCredential ?, MoneyCore.MoneyLatest _$sySa -> MoneyProtos.XMoneyCustomerWidget ?, MoneyCore.MoneyLatest _$sySa -> MoneyProtos.XMoneyDirectDebitMandate ?, MoneyCore.MoneyLatest _$sySa -> MoneyProtos.XMoneyExternalConnectedApp ?, MoneyCore.MoneyLatest _$sySa -> MoneyProtos.XMoneyKnownDevice ?, MoneyCore.MoneyLatest _$sySa -> MoneyProtos.XMoneyScheduledPayment ?, MoneyCore.MoneyLatest _$sySa -> MoneyProtos.XMoneyXUserProfile ?, MoneyCore.MoneyMarkChoice, MoneyCore.MoneyScene ?, MoneyCore.MoneySignUpOptions, MoneyCore.MoneySystemSheets, MoneyCore.MoneyVideo, MoneyCore.NoticesPutAway, MoneyCore.SignUpAgreementsInHand, MoneyCore.TransactionAnswersInFlight, MoneyCore.TransferFlowKeys, MoneyCore.TransferWaysChosen, MoneyCore.TransferWaysSent, Swift.Bool, _$s7Combine14AnyCancellableCMn ?, _$s7Combine18PassthroughSubjectCMn _$syyt _$ss5NeverOMn, _$sSDySS MoneyCore.MoneyApp, _$sSSSg, _$sSa -> MoneyCore.MoneyApp.WeakProfileBalance, _$ss8DurationVMn, _TtCs12_SwiftObject;

@interface MoneyCore.MoneyApp : Swift._SwiftObject { // (Swift)
    /* instance variables */
    MoneyCore.MoneyDependencies dependencies;
    MoneyCore.MoneyDependencies hostDependencies;
    MoneyAPI.MoneyAPIClient.Business ? business;
    MoneyCore.MoneySystemSheets systemSheets;
    MoneyCore.MoneyVideo activationVideo;
    nominal type descriptor for Swift.Duration cardLinkFormDelay;
    Swift.Bool offersPaymentLinks;
    Swift.Bool offersWiresAbroad;
    MoneyCore.MoneySignUpOptions signUpOptions;
    MoneyAPI.MoneyAPIClient api;
    MoneyCore.MoneyDataLoader loader;
    MoneyCore.MoneyIssueReporter issueReporter;
    MoneyCore.ChallengeCoordinator challenges;
    MoneyCore.CustomerService customers;
    MoneyCore.HandedChallenges handedChallenges;
    MoneyCore.MoneyScene ? handedChallengeFlow;
    MoneyCore.TransferFlowKeys transferKeys;
    MoneyCore.TransactionAnswersInFlight transactionAnswersInFlight;
    MoneyCore.TransferWaysSent transferWaysSent;
    MoneyCore.TransferWaysChosen transferWaysChosen;
    MoneyCore.ContactPaymentQuotesSent contactPaymentQuotesSent;
    MoneyCore.CardReadyAfterOnboarding cardReadyAfterOnboarding;
    MoneyCore.SignUpAgreementsInHand signUpAgreementsInHand;
    MoneyCore.NoticesPutAway noticesPutAway;
    MoneyCore.MoneyLatest MoneyCore.MoneyAccountList ? accounts;
    MoneyCore.MoneyLatest MoneyProtos.XMoneyGetFundsIncentiveDetailsResponse ? fundsIncentive;
    MoneyCore.MoneyLatest MoneyProtos.XMoneyGetCashbackDetailsResponse ? cashback;
    MoneyCore.MoneyLatest  empty-list Swift.Array -> MoneyProtos.XMoneyCustomerNotice ? notices;
    MoneyCore.MoneyLatest MoneyCore.CardsContent cards;
    MoneyCore.MoneyLatest MoneyCore.Cardholder ? cardholder;
    MoneyCore.MoneyLatest MoneyCore.LinkedAccountsContent linkedAccounts;
    MoneyCore.MoneyLatest MoneyCore.CustomerLimitsContent ? limits;
    MoneyCore.MoneyLatest MoneyProtos.XMoneyBusinessLimitsPresentation ? businessLimits;
    MoneyCore.MoneyLatest  empty-list Swift.Array -> MoneyProtos.XMoneyCustomerLimit ? customerLimits;
    MoneyCore.MoneyLatest MoneyProtos.XMoneyCustomerPreferences ? preferences;
    nominal type descriptor for Combine.AnyCancellable ? pinAtEveryUnlockSubscription;
    MoneyCore.MoneyMarkChoice mark;
    nominal type descriptor for Combine.AnyCancellable ? markCurrencySubscription;
    MoneyCore.MoneyLatest MoneyCore.MoneyCustomerAccess ? customerAccess;
    MoneyCore.MoneyLatest MoneyProtos.XMoneyXUserProfile ? customerProfile;
    MoneyCore.MoneyLatest  empty-list Swift.Array -> MoneyProtos.XMoneyAccessibleEntity ? accessibleBusinesses;
    MoneyCore.MoneyLatest MoneyProtos.XMoneyBusinessEntity ? businessEntity;
    MoneyCore.MoneyApp ? customersOwnApp;
    Swift.Dictionary empty-list Swift.String MoneyCore.MoneyApp businessApps;
    Swift.String? businessIDShownByTheHost;
    MoneyCore.MoneyLatest  empty-list Swift.Array -> MoneyProtos.XMoneyExternalConnectedApp ? connectedApps;
    MoneyCore.MoneyLatest  empty-list Swift.Array -> MoneyProtos.XMoneyXUserProfile ? personPaymentSuggestions;
    MoneyCore.MoneyLatest  empty-list Swift.Array -> MoneyProtos.XMoneyCustomerPublicKeyCredential ? credentials;
    MoneyCore.MoneyLatest  empty-list Swift.Array -> MoneyProtos.XMoneyKnownDevice ? knownDevices;
    MoneyCore.MoneyLatest  empty-list Swift.Array -> MoneyProtos.XMoneyAchMerchantAuthorization ? merchantAuthorizations;
    MoneyCore.MoneyLatest  empty-list Swift.Array -> MoneyProtos.XMoneyDirectDebitMandate ? directDebitMandates;
    MoneyCore.MoneyLatest  empty-list Swift.Array -> MoneyProtos.XMoneyScheduledPayment ? scheduledPayments;
    MoneyCore.MoneyLatest  empty-list Swift.Array -> MoneyProtos.XMoneyCustomerWidget ? profileWidgets;
    MoneyCore.MoneyLatest  empty-list Swift.Array -> MoneyCore.SupportInboxConversation ? supportConversations;
    MoneyCore.MoneyLatest MoneyCore.MoneyClosedReason ? closedReason;
    MoneyCore.MoneyLatest  empty-list Swift.Array -> MoneyProtos.XMoneyAgentConnection _$sGSgGSg agentConnections;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never pushes;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never hostClosures;
    Swift.Array -> MoneyCore.MoneyApp.WeakProfileBalance profileBalances;
    MoneyCore.AccountCreationRules ? $__lazy_storage_$_accountCreationRules;
}

@end

#endif /* _TtC9MoneyCore8MoneyApp_h */
