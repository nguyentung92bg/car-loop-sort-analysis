// Namespace: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts
public class SeasonalPass : ConfiguredEvent<Config, Data, UIController>, ITokenHolder, IStageBasedEventBase<Config, Data, Stage>, IStageBasedEventBase, IFailPanelCollectedElementHolder, ICollectedElementHolder, IQuitPanelCustomContentHolder, ICustomContentHolder, IEndGameOfferPanelCustomContentHolder, IEndGamePanelPurchaseOfferHolder, IPanelPurchaseOfferHolder, IExtraLifePanelPurchaseOfferHolder, IGameStatusListener, ILevelBasedScoreHolder, IScoreMultiplierHolder, ITutorialHolder, IInAppPurchaseListener, IPurchaseContextProvider, IRewardHolder, ILogOnDisable, IRemoteParametersHolder<RemoteParameters>, IInventoryItemAvailabilityHandler // TypeDefIndex: 2401
{
	// Fields
	[CompilerGenerated]
	private RemoteParameters <cachedRemoteParameters>k__BackingField; // 0x38
	[CompilerGenerated]
	private PurchaseSource <PurchaseSource>k__BackingField; // 0x40

	// Properties
	public override EventType Type { get; }
	public IStageBasedData<Config, Stage> StageData { get; }
	public EventTokenData TokenData { get; }
	public override bool IsInteractable { get; }
	public override string RemoteCalendarKey { get; }
	public override bool IsReadyToIncreaseScore { get; }
	public override bool TutorialRequiredForActivation { get; }
	public override bool IsTutorialActive { get; }
	public RemoteParameters cachedRemoteParameters { get; set; }
	public PassType PassType { get; set; }
	public PassType SeenPassOffer { get; set; }
	public bool PassTypeSynced { get; set; }
	public PurchaseSource PurchaseSource { get; set; }
	public int SuperPassExtraTokenAmount { get; }
	public int SuperPassTokenMultiplier { get; }
	public float ScoreMultiplier { get; }
	public Dictionary<int, RewardClaimData> RewardClaimList { get; }
	public string LocalizedName { get; }
	protected override string EventNameLogKey { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private EndGameOfferPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.CommandType { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private QuitPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.CommandType { get; }
	public ObjectType EndGamePanelPurchaseOfferPoolObjectType { get; }
	public bool EndGamePanelPurchaseOfferDisplayable { get; }
	public ObjectType ExtraLifePanelPurchaseOfferPoolObjectType { get; }
	public bool ExtraLifePanelPurchaseOfferDisplayable { get; }
	private bool AnyPassOfferDisplayable { get; }
	public bool IsReadyToShowEntrancePanel { get; }
	public bool IsReadyToShowCompletePanel { get; }
	public bool IsReadyToShowUnclaimedRewardsPanel { get; }
	public bool IsReadyToExecuteCompletionFlow { get; }
	public bool IsReadyToShowBankRewardsPanelForActiveState { get; }
	public bool IsReadyToShowBankRewardsPanelForCompletedState { get; }
	private bool IsReadyToShowLastChancePanel { get; }
	public bool DidBonusBankRewardCollected { get; }
	public bool DidUserReachToMaxBankReward { get; }
	public override bool IsHotSwappable { get; }
	public string PurchaseContextKey { get; }

	// Methods

	// RVA: 0x2AB6E10 Offset: 0x2AB2E10 VA: 0x2AB6E10 Slot: 5
	public override EventType get_Type() { }

	// RVA: 0x2AB58EC Offset: 0x2AB18EC VA: 0x2AB58EC
	public IStageBasedData<Config, Stage> get_StageData() { }

	// RVA: 0x2AB6E18 Offset: 0x2AB2E18 VA: 0x2AB6E18 Slot: 117
	public EventTokenData get_TokenData() { }

	// RVA: 0x2AB6E60 Offset: 0x2AB2E60 VA: 0x2AB6E60 Slot: 34
	public override bool get_IsInteractable() { }

	// RVA: 0x2AB6FF0 Offset: 0x2AB2FF0 VA: 0x2AB6FF0 Slot: 16
	public override string get_RemoteCalendarKey() { }

	// RVA: 0x2AB7030 Offset: 0x2AB3030 VA: 0x2AB7030 Slot: 24
	public override bool get_IsReadyToIncreaseScore() { }

	// RVA: 0x2AB710C Offset: 0x2AB310C VA: 0x2AB710C Slot: 30
	public override bool get_TutorialRequiredForActivation() { }

	// RVA: 0x2AB714C Offset: 0x2AB314C VA: 0x2AB714C Slot: 33
	public override bool get_IsTutorialActive() { }

	[CompilerGenerated]
	// RVA: 0x2AB71EC Offset: 0x2AB31EC VA: 0x2AB71EC Slot: 146
	public RemoteParameters get_cachedRemoteParameters() { }

	[CompilerGenerated]
	// RVA: 0x2AB71F4 Offset: 0x2AB31F4 VA: 0x2AB71F4 Slot: 147
	public void set_cachedRemoteParameters(RemoteParameters value) { }

	// RVA: 0x2AB5720 Offset: 0x2AB1720 VA: 0x2AB5720
	public PassType get_PassType() { }

	// RVA: 0x2AB71FC Offset: 0x2AB31FC VA: 0x2AB71FC
	private void set_PassType(PassType value) { }

	// RVA: 0x2AB7248 Offset: 0x2AB3248 VA: 0x2AB7248
	public PassType get_SeenPassOffer() { }

	// RVA: 0x2AB7290 Offset: 0x2AB3290 VA: 0x2AB7290
	private void set_SeenPassOffer(PassType value) { }

	// RVA: 0x2AB72DC Offset: 0x2AB32DC VA: 0x2AB72DC
	public bool get_PassTypeSynced() { }

	// RVA: 0x2AB7324 Offset: 0x2AB3324 VA: 0x2AB7324
	public void set_PassTypeSynced(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2AB7374 Offset: 0x2AB3374 VA: 0x2AB7374
	public PurchaseSource get_PurchaseSource() { }

	[CompilerGenerated]
	// RVA: 0x2AB737C Offset: 0x2AB337C VA: 0x2AB737C
	public void set_PurchaseSource(PurchaseSource value) { }

	// RVA: 0x2AB7384 Offset: 0x2AB3384 VA: 0x2AB7384
	public int get_SuperPassExtraTokenAmount() { }

	// RVA: 0x2AB7438 Offset: 0x2AB3438 VA: 0x2AB7438
	public int get_SuperPassTokenMultiplier() { }

	// RVA: 0x2AB74EC Offset: 0x2AB34EC VA: 0x2AB74EC Slot: 136
	public float get_ScoreMultiplier() { }

	// RVA: 0x2AB75D4 Offset: 0x2AB35D4 VA: 0x2AB75D4
	public Dictionary<int, RewardClaimData> get_RewardClaimList() { }

	// RVA: 0x2AB761C Offset: 0x2AB361C VA: 0x2AB761C
	public string get_LocalizedName() { }

	// RVA: 0x2AB765C Offset: 0x2AB365C VA: 0x2AB765C Slot: 17
	protected override string get_EventNameLogKey() { }

	// RVA: 0x2AB76F0 Offset: 0x2AB36F0 VA: 0x2AB76F0 Slot: 121
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2AB76F8 Offset: 0x2AB36F8 VA: 0x2AB76F8 Slot: 122
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2AB7938 Offset: 0x2AB3938 VA: 0x2AB7938 Slot: 123
	private EndGameOfferPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_CommandType() { }

	// RVA: 0x2AB7940 Offset: 0x2AB3940 VA: 0x2AB7940 Slot: 118
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2AB7948 Offset: 0x2AB3948 VA: 0x2AB7948 Slot: 119
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2AB7B88 Offset: 0x2AB3B88 VA: 0x2AB7B88 Slot: 120
	private QuitPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_CommandType() { }

	// RVA: 0x2AB7B90 Offset: 0x2AB3B90 VA: 0x2AB7B90 Slot: 124
	public ObjectType get_EndGamePanelPurchaseOfferPoolObjectType() { }

	// RVA: 0x2AB7B98 Offset: 0x2AB3B98 VA: 0x2AB7B98 Slot: 125
	public bool get_EndGamePanelPurchaseOfferDisplayable() { }

	// RVA: 0x2AB7C44 Offset: 0x2AB3C44 VA: 0x2AB7C44 Slot: 128
	public ObjectType get_ExtraLifePanelPurchaseOfferPoolObjectType() { }

	// RVA: 0x2AB7C4C Offset: 0x2AB3C4C VA: 0x2AB7C4C Slot: 129
	public bool get_ExtraLifePanelPurchaseOfferDisplayable() { }

	// RVA: 0x2AB7B9C Offset: 0x2AB3B9C VA: 0x2AB7B9C
	private bool get_AnyPassOfferDisplayable() { }

	// RVA: 0x2AB6EFC Offset: 0x2AB2EFC VA: 0x2AB6EFC
	public bool get_IsReadyToShowEntrancePanel() { }

	// RVA: 0x2AB6FAC Offset: 0x2AB2FAC VA: 0x2AB6FAC
	public bool get_IsReadyToShowCompletePanel() { }

	// RVA: 0x2AB7E04 Offset: 0x2AB3E04 VA: 0x2AB7E04
	public bool get_IsReadyToShowUnclaimedRewardsPanel() { }

	// RVA: 0x2AB7FD0 Offset: 0x2AB3FD0 VA: 0x2AB7FD0
	public bool get_IsReadyToExecuteCompletionFlow() { }

	// RVA: 0x2AB6BF4 Offset: 0x2AB2BF4 VA: 0x2AB6BF4
	public bool get_IsReadyToShowBankRewardsPanelForActiveState() { }

	// RVA: 0x2AB6C74 Offset: 0x2AB2C74 VA: 0x2AB6C74
	public bool get_IsReadyToShowBankRewardsPanelForCompletedState() { }

	// RVA: 0x2AB8268 Offset: 0x2AB4268 VA: 0x2AB8268
	private bool get_IsReadyToShowLastChancePanel() { }

	// RVA: 0x2AB8108 Offset: 0x2AB4108 VA: 0x2AB8108
	public bool get_DidBonusBankRewardCollected() { }

	// RVA: 0x2AB7FF0 Offset: 0x2AB3FF0 VA: 0x2AB7FF0
	public bool get_DidUserReachToMaxBankReward() { }

	// RVA: -1 Offset: -1 Slot: 43
	public override void ActivateEvent<T1, T2>(DateTime startDate, DateTime finishDate, T1 config, T2 uiController) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x31FEBE8 Offset: 0x31FABE8 VA: 0x31FEBE8
	|-SeasonalPass.ActivateEvent<object, object>
	*/

	// RVA: -1 Offset: -1 Slot: 44
	public override void LoadEvent<T1, T2>(T1 data, T2 uiController) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x31FECD4 Offset: 0x31FACD4 VA: 0x31FECD4
	|-SeasonalPass.LoadEvent<object, object>
	*/

	// RVA: 0x2AB836C Offset: 0x2AB436C VA: 0x2AB836C Slot: 40
	public override bool get_IsHotSwappable() { }

	// RVA: 0x2AB8374 Offset: 0x2AB4374 VA: 0x2AB8374 Slot: 73
	protected override void MigrateConfig(Config oldConfig) { }

	// RVA: 0x2AB8A8C Offset: 0x2AB4A8C VA: 0x2AB8A8C Slot: 47
	public override void DisableEvent() { }

	// RVA: 0x2AB8B98 Offset: 0x2AB4B98 VA: 0x2AB8B98
	private void SetPassType(PassType passType) { }

	// RVA: 0x2AB9108 Offset: 0x2AB5108 VA: 0x2AB9108 Slot: 61
	public override void SetCurrentScore(int score) { }

	// RVA: 0x2AB94CC Offset: 0x2AB54CC VA: 0x2AB94CC Slot: 62
	public override void IncreaseCurrentScore(int deltaScore) { }

	// RVA: 0x2AB91E4 Offset: 0x2AB51E4 VA: 0x2AB91E4
	private void SetStageIndex() { }

	// RVA: 0x2AB97F4 Offset: 0x2AB57F4 VA: 0x2AB97F4 Slot: 134
	public void OnGameStatusChanged(GameStatus gameStatus) { }

	// RVA: 0x2AB98E4 Offset: 0x2AB58E4 VA: 0x2AB98E4
	private int CalculateScore() { }

	// RVA: 0x2AB9A30 Offset: 0x2AB5A30 VA: 0x2AB9A30
	public void ExecuteSeasonalPassCompletionFlow(bool interrupt) { }

	// RVA: 0x2AB9FA0 Offset: 0x2AB5FA0 VA: 0x2AB9FA0 Slot: 58
	public override void RemoveRegisteredListenersConditionally() { }

	// RVA: 0x2AB9FA4 Offset: 0x2AB5FA4 VA: 0x2AB9FA4 Slot: 59
	public override void RemoveRegisteredListenersUnconditionally() { }

	// RVA: 0x2AB8FE4 Offset: 0x2AB4FE4 VA: 0x2AB8FE4
	public void SetRewardClaimData(int index, PassType type) { }

	// RVA: 0x2ABA06C Offset: 0x2AB606C VA: 0x2ABA06C Slot: 145
	public int GetClaimableRewardCount(Nullable<int> score) { }

	// RVA: 0x2AB7CA8 Offset: 0x2AB3CA8 VA: 0x2AB7CA8
	public PassType GetTargetPassOffer() { }

	// RVA: 0x2ABA0E0 Offset: 0x2AB60E0 VA: 0x2ABA0E0
	public ProductInfo GetReferenceProductInfo(PassType passType) { }

	// RVA: 0x2AB7D80 Offset: 0x2AB3D80 VA: 0x2AB7D80
	public ProductInfo GetProductInfo(PassType type) { }

	// RVA: 0x2ABA144 Offset: 0x2AB6144 VA: 0x2ABA144
	public List<InventoryItem> GetPremiumPassRewards() { }

	// RVA: 0x2ABA694 Offset: 0x2AB6694 VA: 0x2ABA694 Slot: 143
	public string get_PurchaseContextKey() { }

	// RVA: 0x2ABA6A4 Offset: 0x2AB66A4 VA: 0x2ABA6A4 Slot: 144
	public bool TryGetPurchaseContextRewards(string platformID, out List<InventoryItem> rewards) { }

	// RVA: 0x2ABA828 Offset: 0x2AB6828 VA: 0x2ABA828 Slot: 142
	public void OnProcessPurchaseComplete(string bundleId, bool success) { }

	[AsyncStateMachine(typeof(SeasonalPass.<SendTeamPassPurchaseGiftAsync>d__110))]
	// RVA: 0x2ABAB94 Offset: 0x2AB6B94 VA: 0x2ABAB94
	private UniTaskVoid SendTeamPassPurchaseGiftAsync() { }

	// RVA: 0x2ABAC34 Offset: 0x2AB6C34 VA: 0x2ABAC34
	public void UpdateSeenPassOffer() { }

	[IteratorStateMachine(typeof(SeasonalPass.<GetDataConverters>d__112))]
	// RVA: 0x2ABAC50 Offset: 0x2AB6C50 VA: 0x2ABAC50 Slot: 68
	public override IEnumerable<JsonConverter> GetDataConverters() { }

	// RVA: 0x2ABAD00 Offset: 0x2AB6D00 VA: 0x2ABAD00 Slot: 116
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IFailPanelCollectedElementHolder.TryGetCollectedElementAmount(out int amount) { }

	// RVA: 0x2AB88BC Offset: 0x2AB48BC VA: 0x2AB88BC Slot: 153
	public void CheckInventoryItemAvailabilities() { }

	[AsyncStateMachine(typeof(SeasonalPass.<LogEventComplete>d__115))]
	// RVA: 0x2ABAE90 Offset: 0x2AB6E90 VA: 0x2ABAE90 Slot: 65
	protected override UniTaskVoid LogEventComplete() { }

	// RVA: 0x2ABAF2C Offset: 0x2AB6F2C VA: 0x2ABAF2C
	public void LogStageGiftClaimed(int claimedStage, bool isFree) { }

	// RVA: 0x2ABAB14 Offset: 0x2AB6B14 VA: 0x2ABAB14
	private void LogPassPurchase(PurchaseSource purchaseSource) { }

	// RVA: 0x2AB9798 Offset: 0x2AB5798 VA: 0x2AB9798
	private void LogStageReached(int unlockedStage) { }

	// RVA: 0x2ABAFC8 Offset: 0x2AB6FC8 VA: 0x2ABAFC8
	public void LogLastChancePanelInteraction(bool isAccepted) { }

	// RVA: 0x2ABB484 Offset: 0x2AB7484 VA: 0x2ABB484
	public static PassType GetPassType(int status, bool isMainRacer = False) { }

	// RVA: 0x2ABB548 Offset: 0x2AB7548 VA: 0x2ABB548
	public void .ctor() { }

	[CompilerGenerated]
	[AsyncStateMachine(typeof(SeasonalPass.<<ExecuteSeasonalPassCompletionFlow>b__97_0>d))]
	// RVA: 0x2ABB590 Offset: 0x2AB7590 VA: 0x2ABB590
	private UniTask <ExecuteSeasonalPassCompletionFlow>b__97_0() { }

	[CompilerGenerated]
	[DebuggerHidden]
	// RVA: 0x2ABB638 Offset: 0x2AB7638 VA: 0x2ABB638
	private IEnumerable<JsonConverter> <>n__0() { }
}

