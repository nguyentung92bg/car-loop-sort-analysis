// Namespace: _GameCore.Modules.LiveEvents.SpeedRace.Scripts
public class SpeedRace : ConfiguredEvent<Config, Data, UIController>, IFakeRaceEvent, IFakeRaceDataHolder, ITokenHolder, IStageBasedEventBase<Config, Data, FakeRaceProperties>, IStageBasedEventBase, IGameStatusListener, IRewardHolder, ITutorialHolder, ISuccessPanelCustomContentHolder, ICustomContentHolder, IQuitPanelCustomContentHolder, IEndGameOfferPanelCustomContentHolder, IInventoryItemAvailabilityHandler, IRetryPanelCustomContentHolder // TypeDefIndex: 2306
{
	// Fields
	[CompilerGenerated]
	private float <RemainingRaceDuration>k__BackingField; // 0x34
	[CompilerGenerated]
	private Action <OnRankingChanged>k__BackingField; // 0x38
	[CompilerGenerated]
	private Action<RaceState> <OnRaceStateUpdated>k__BackingField; // 0x40
	[CompilerGenerated]
	private FakeRacer <MainRacer>k__BackingField; // 0x48
	[CompilerGenerated]
	private DateTime <MainRacerPreviousScoreUpdateDate>k__BackingField; // 0x50

	// Properties
	public override EventType Type { get; }
	public override string RemoteCalendarKey { get; }
	public string RemoteSegmentKey { get; }
	protected override string EventNameLogKey { get; }
	public EventTokenData TokenData { get; }
	public FakeRaceData RaceData { get; }
	public IStageBasedData<Config, FakeRaceProperties> StageData { get; }
	public int RaceIndex { get; }
	public int RacerCount { get; }
	public int TotalRaceDuration { get; }
	public int CompetitiveRacerScoreThreshold { get; }
	public int RacersToBeEliminated { get; }
	public int RaceMaxScore { get; }
	public RewardsCollection RewardsCollection { get; }
	private RewardsCollection ParticipationRewardsCollection { get; }
	public RacerGroup RacerGroup { get; }
	public float RemainingRaceDuration { get; set; }
	public int DelayBetweenLevels { get; }
	public int AfkThresholdBeforeSpeedUpAllRacers { get; }
	public Action OnRankingChanged { get; set; }
	public Action<RaceState> OnRaceStateUpdated { get; set; }
	public FakeRacer MainRacer { get; set; }
	public DateTime MainRacerPreviousScoreUpdateDate { get; set; }
	public bool ResetNpcScoreOnFail { get; }
	public RaceState RaceState { get; set; }
	public RaceState RaceSeenState { get; set; }
	public bool JoinedInTheRaceInThisPeriod { get; }
	public int RaceCount { get; }
	public bool IsReadyToRetryJoin { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private EndGameOfferPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.CommandType { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private int _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.Priority { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private QuitPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.CommandType { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private int _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.Priority { get; }
	public override bool IsReadyToIncreaseScore { get; }
	public override bool TutorialCanBeActivated { get; }
	public override bool IsTutorialActive { get; }
	public override bool IsInteractable { get; }
	public bool ReadyToShowMainPanel { get; }
	public bool IsReadyToShowMapPanel { get; }
	public bool ReadyToShowEntrancePanel { get; }
	public long LastJoinChanceTime { get; set; }
	public override bool IsHotSwappable { get; }

	// Methods

	// RVA: 0x2A94574 Offset: 0x2A90574 VA: 0x2A94574 Slot: 5
	public override EventType get_Type() { }

	// RVA: 0x2A9457C Offset: 0x2A9057C VA: 0x2A9457C Slot: 16
	public override string get_RemoteCalendarKey() { }

	// RVA: 0x2A93D10 Offset: 0x2A8FD10 VA: 0x2A93D10
	public string get_RemoteSegmentKey() { }

	// RVA: 0x2A945BC Offset: 0x2A905BC VA: 0x2A945BC Slot: 17
	protected override string get_EventNameLogKey() { }

	// RVA: 0x2A945FC Offset: 0x2A905FC VA: 0x2A945FC Slot: 131
	public EventTokenData get_TokenData() { }

	// RVA: 0x2A94644 Offset: 0x2A90644 VA: 0x2A94644 Slot: 130
	public FakeRaceData get_RaceData() { }

	// RVA: 0x2A940EC Offset: 0x2A900EC VA: 0x2A940EC
	public IStageBasedData<Config, FakeRaceProperties> get_StageData() { }

	// RVA: 0x2A9468C Offset: 0x2A9068C VA: 0x2A9468C
	public int get_RaceIndex() { }

	// RVA: 0x2A94724 Offset: 0x2A90724 VA: 0x2A94724 Slot: 74
	public int get_RacerCount() { }

	// RVA: 0x2A94834 Offset: 0x2A90834 VA: 0x2A94834 Slot: 75
	public int get_TotalRaceDuration() { }

	// RVA: 0x2A948AC Offset: 0x2A908AC VA: 0x2A948AC Slot: 76
	public int get_CompetitiveRacerScoreThreshold() { }

	// RVA: 0x2A94920 Offset: 0x2A90920 VA: 0x2A94920
	public int get_RacersToBeEliminated() { }

	// RVA: 0x2A94994 Offset: 0x2A90994 VA: 0x2A94994
	public int get_RaceMaxScore() { }

	// RVA: 0x2A94A08 Offset: 0x2A90A08 VA: 0x2A94A08 Slot: 77
	public RewardsCollection get_RewardsCollection() { }

	// RVA: 0x2A94A88 Offset: 0x2A90A88 VA: 0x2A94A88
	private RewardsCollection get_ParticipationRewardsCollection() { }

	// RVA: 0x2A947BC Offset: 0x2A907BC VA: 0x2A947BC Slot: 78
	public RacerGroup get_RacerGroup() { }

	[CompilerGenerated]
	// RVA: 0x2A94B08 Offset: 0x2A90B08 VA: 0x2A94B08 Slot: 79
	public float get_RemainingRaceDuration() { }

	[CompilerGenerated]
	// RVA: 0x2A94B10 Offset: 0x2A90B10 VA: 0x2A94B10 Slot: 80
	public void set_RemainingRaceDuration(float value) { }

	// RVA: 0x2A94B18 Offset: 0x2A90B18 VA: 0x2A94B18 Slot: 82
	public int get_DelayBetweenLevels() { }

	// RVA: 0x2A94B78 Offset: 0x2A90B78 VA: 0x2A94B78 Slot: 83
	public int get_AfkThresholdBeforeSpeedUpAllRacers() { }

	[CompilerGenerated]
	// RVA: 0x2A94BD8 Offset: 0x2A90BD8 VA: 0x2A94BD8 Slot: 84
	public Action get_OnRankingChanged() { }

	[CompilerGenerated]
	// RVA: 0x2A94BE0 Offset: 0x2A90BE0 VA: 0x2A94BE0 Slot: 85
	public void set_OnRankingChanged(Action value) { }

	[CompilerGenerated]
	// RVA: 0x2A94BE8 Offset: 0x2A90BE8 VA: 0x2A94BE8 Slot: 86
	public Action<RaceState> get_OnRaceStateUpdated() { }

	[CompilerGenerated]
	// RVA: 0x2A94BF0 Offset: 0x2A90BF0 VA: 0x2A94BF0 Slot: 87
	public void set_OnRaceStateUpdated(Action<RaceState> value) { }

	[CompilerGenerated]
	// RVA: 0x2A94BF8 Offset: 0x2A90BF8 VA: 0x2A94BF8 Slot: 88
	public FakeRacer get_MainRacer() { }

	[CompilerGenerated]
	// RVA: 0x2A94C00 Offset: 0x2A90C00 VA: 0x2A94C00 Slot: 89
	public void set_MainRacer(FakeRacer value) { }

	[CompilerGenerated]
	// RVA: 0x2A94C08 Offset: 0x2A90C08 VA: 0x2A94C08 Slot: 92
	public DateTime get_MainRacerPreviousScoreUpdateDate() { }

	[CompilerGenerated]
	// RVA: 0x2A94C10 Offset: 0x2A90C10 VA: 0x2A94C10 Slot: 93
	public void set_MainRacerPreviousScoreUpdateDate(DateTime value) { }

	// RVA: 0x2A94C18 Offset: 0x2A90C18 VA: 0x2A94C18 Slot: 96
	public bool get_ResetNpcScoreOnFail() { }

	// RVA: 0x2A9470C Offset: 0x2A9070C VA: 0x2A9470C Slot: 97
	public RaceState get_RaceState() { }

	// RVA: 0x2A94C20 Offset: 0x2A90C20 VA: 0x2A94C20 Slot: 98
	public void set_RaceState(RaceState value) { }

	// RVA: 0x2A94C40 Offset: 0x2A90C40 VA: 0x2A94C40 Slot: 99
	public RaceState get_RaceSeenState() { }

	// RVA: 0x2A94C58 Offset: 0x2A90C58 VA: 0x2A94C58 Slot: 100
	public void set_RaceSeenState(RaceState value) { }

	// RVA: 0x2A94C78 Offset: 0x2A90C78 VA: 0x2A94C78 Slot: 101
	public bool get_JoinedInTheRaceInThisPeriod() { }

	// RVA: 0x2A94D74 Offset: 0x2A90D74 VA: 0x2A94D74
	public int get_RaceCount() { }

	// RVA: 0x2A94E1C Offset: 0x2A90E1C VA: 0x2A94E1C
	public bool get_IsReadyToRetryJoin() { }

	// RVA: 0x2A94ED0 Offset: 0x2A90ED0 VA: 0x2A94ED0 Slot: 186
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2A94ED8 Offset: 0x2A90ED8 VA: 0x2A94ED8 Slot: 187
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2A950EC Offset: 0x2A910EC VA: 0x2A950EC Slot: 188
	private EndGameOfferPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_CommandType() { }

	// RVA: 0x2A950F4 Offset: 0x2A910F4 VA: 0x2A950F4 Slot: 180
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2A950FC Offset: 0x2A910FC VA: 0x2A950FC Slot: 181
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2A951A8 Offset: 0x2A911A8 VA: 0x2A951A8 Slot: 182
	private int _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.get_Priority() { }

	// RVA: 0x2A951B0 Offset: 0x2A911B0 VA: 0x2A951B0 Slot: 183
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2A951B8 Offset: 0x2A911B8 VA: 0x2A951B8 Slot: 184
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2A951F4 Offset: 0x2A911F4 VA: 0x2A951F4 Slot: 185
	private QuitPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_CommandType() { }

	// RVA: 0x2A951FC Offset: 0x2A911FC VA: 0x2A951FC Slot: 193
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2A95204 Offset: 0x2A91204 VA: 0x2A95204 Slot: 194
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2A95310 Offset: 0x2A91310 VA: 0x2A95310 Slot: 195
	private int _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.get_Priority() { }

	// RVA: 0x2A95318 Offset: 0x2A91318 VA: 0x2A95318 Slot: 24
	public override bool get_IsReadyToIncreaseScore() { }

	// RVA: 0x2A95360 Offset: 0x2A91360 VA: 0x2A95360 Slot: 32
	public override bool get_TutorialCanBeActivated() { }

	// RVA: 0x2A95454 Offset: 0x2A91454 VA: 0x2A95454 Slot: 33
	public override bool get_IsTutorialActive() { }

	// RVA: 0x2A954F4 Offset: 0x2A914F4 VA: 0x2A954F4 Slot: 34
	public override bool get_IsInteractable() { }

	// RVA: 0x2A95558 Offset: 0x2A91558 VA: 0x2A95558 Slot: 94
	public bool get_ReadyToShowMainPanel() { }

	// RVA: 0x2A955F0 Offset: 0x2A915F0 VA: 0x2A955F0
	public bool get_IsReadyToShowMapPanel() { }

	// RVA: 0x2A95664 Offset: 0x2A91664 VA: 0x2A95664
	public bool get_ReadyToShowEntrancePanel() { }

	// RVA: 0x2A95938 Offset: 0x2A91938 VA: 0x2A95938
	public long get_LastJoinChanceTime() { }

	// RVA: 0x2A95980 Offset: 0x2A91980 VA: 0x2A95980
	public void set_LastJoinChanceTime(long value) { }

	// RVA: -1 Offset: -1 Slot: 44
	public override void LoadEvent<T1, T2>(T1 data, T2 uiController) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x3214D40 Offset: 0x3210D40 VA: 0x3214D40
	|-SpeedRace.LoadEvent<object, object>
	*/

	// RVA: 0x2A959CC Offset: 0x2A919CC VA: 0x2A959CC Slot: 47
	public override void DisableEvent() { }

	// RVA: 0x2A95A44 Offset: 0x2A91A44 VA: 0x2A95A44
	private void EndActiveRaceSilently(FakeRaceData raceData) { }

	// RVA: 0x2A95A60 Offset: 0x2A91A60 VA: 0x2A95A60 Slot: 46
	public override bool CompleteEvent() { }

	// RVA: 0x2A95D64 Offset: 0x2A91D64 VA: 0x2A95D64 Slot: 39
	public override void ModifyConfig() { }

	// RVA: 0x2A95DB8 Offset: 0x2A91DB8 VA: 0x2A95DB8 Slot: 40
	public override bool get_IsHotSwappable() { }

	// RVA: 0x2A95DC0 Offset: 0x2A91DC0 VA: 0x2A95DC0 Slot: 73
	protected override void MigrateConfig(Config oldConfig) { }

	// RVA: 0x2A9609C Offset: 0x2A9209C VA: 0x2A9609C Slot: 81
	public int CalculateScore(FakeRacer racer) { }

	// RVA: 0x2A94F14 Offset: 0x2A90F14 VA: 0x2A94F14
	public int GetLosableStageScore() { }

	// RVA: 0x2A94128 Offset: 0x2A90128 VA: 0x2A94128
	public CurrencyPack GetParticipationReward(bool checkElimination = False) { }

	// RVA: 0x2A961CC Offset: 0x2A921CC VA: 0x2A961CC
	public RaceJoinResult TryToJoinRace() { }

	// RVA: 0x2A96434 Offset: 0x2A92434 VA: 0x2A96434 Slot: 105
	public void ActivateRace() { }

	// RVA: 0x2A96C78 Offset: 0x2A92C78 VA: 0x2A96C78 Slot: 113
	public bool DoesRacerNeedToSleep(FakeRacer racer) { }

	// RVA: 0x2A96CE8 Offset: 0x2A92CE8 VA: 0x2A96CE8 Slot: 114
	public float GetSleepDuration(FakeRacer racer) { }

	// RVA: 0x2A96D60 Offset: 0x2A92D60 VA: 0x2A96D60 Slot: 115
	public float GetDifficultyMultiplier(FakeRacer racer) { }

	// RVA: 0x2A96DD4 Offset: 0x2A92DD4 VA: 0x2A96DD4 Slot: 116
	public float GetMaxFailRatio(FakeRacer racer) { }

	// RVA: 0x2A96E48 Offset: 0x2A92E48 VA: 0x2A96E48 Slot: 122
	public bool CheckIfRacerCanBeSimulated(FakeRacer racer) { }

	// RVA: 0x2A96E7C Offset: 0x2A92E7C VA: 0x2A96E7C Slot: 123
	public bool IsRacerEliminationConfirmed() { }

	// RVA: 0x2A96EAC Offset: 0x2A92EAC VA: 0x2A96EAC
	public bool IsRacerEliminationConfirmed(IReadOnlyList<FakeRacer> racers) { }

	// RVA: 0x2A970EC Offset: 0x2A930EC VA: 0x2A970EC
	public RaceFailReason GetFailReason() { }

	// RVA: 0x2A97390 Offset: 0x2A93390 VA: 0x2A97390 Slot: 61
	public override void SetCurrentScore(int score) { }

	// RVA: 0x2A97BA0 Offset: 0x2A93BA0 VA: 0x2A97BA0 Slot: 62
	public override void IncreaseCurrentScore(int deltaScore) { }

	// RVA: 0x2A9815C Offset: 0x2A9415C VA: 0x2A9815C Slot: 124
	public bool TryToSyncMainRacersUnsyncedScore(int extraScore = 0) { }

	// RVA: 0x2A97948 Offset: 0x2A93948 VA: 0x2A97948
	private void SetStageIndex() { }

	// RVA: 0x2A97AA0 Offset: 0x2A93AA0 VA: 0x2A97AA0
	private void CheckEventState() { }

	// RVA: 0x2A96AD0 Offset: 0x2A92AD0 VA: 0x2A96AD0
	private void SetStageTryCount() { }

	// RVA: 0x2A983CC Offset: 0x2A943CC VA: 0x2A983CC Slot: 175
	public void OnGameStatusChanged(GameStatus gameStatus) { }

	// RVA: 0x2A98568 Offset: 0x2A94568 VA: 0x2A98568
	private void OnMainRacerFailed() { }

	// RVA: 0x2A98934 Offset: 0x2A94934 VA: 0x2A98934 Slot: 67
	public override string GetTimerText(bool shortenText = False, object[] args) { }

	// RVA: 0x2A98C04 Offset: 0x2A94C04 VA: 0x2A98C04 Slot: 176
	public int GetClaimableRewardCount(Nullable<int> score) { }

	[IteratorStateMachine(typeof(SpeedRace.<GetDataConverters>d__142))]
	// RVA: 0x2A98C48 Offset: 0x2A94C48 VA: 0x2A98C48 Slot: 68
	public override IEnumerable<JsonConverter> GetDataConverters() { }

	// RVA: 0x2A9578C Offset: 0x2A9178C VA: 0x2A9578C
	private bool HasEntrancePanelDisplayCooldownElapsed() { }

	// RVA: 0x2A95EF0 Offset: 0x2A91EF0 VA: 0x2A95EF0 Slot: 192
	public void CheckInventoryItemAvailabilities() { }

	// RVA: 0x2A98FB8 Offset: 0x2A94FB8 VA: 0x2A98FB8 Slot: 64
	protected override void LogEventStart() { }

	// RVA: 0x2A9900C Offset: 0x2A9500C VA: 0x2A9900C Slot: 128
	public void LogRaceStart() { }

	// RVA: 0x2A99060 Offset: 0x2A95060 VA: 0x2A99060 Slot: 129
	public void LogRaceFinish() { }

	[AsyncStateMachine(typeof(SpeedRace.<LogEventComplete>d__148))]
	// RVA: 0x2A991E4 Offset: 0x2A951E4 VA: 0x2A991E4 Slot: 65
	protected override UniTaskVoid LogEventComplete() { }

	// RVA: 0x2A9925C Offset: 0x2A9525C VA: 0x2A9925C
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x2A960E0 Offset: 0x2A920E0 VA: 0x2A960E0
	private bool <GetParticipationReward>g__IsEliminated|121_0() { }

	[DebuggerHidden]
	[CompilerGenerated]
	// RVA: 0x2A992A4 Offset: 0x2A952A4 VA: 0x2A992A4
	private IEnumerable<JsonConverter> <>n__0() { }

	[CompilerGenerated]
	// RVA: 0x2A98CF8 Offset: 0x2A94CF8 VA: 0x2A98CF8
	internal static void <CheckInventoryItemAvailabilities>g__CheckRewardsCatalog|144_0(RewardsCatalog rewardsCatalog) { }
}

