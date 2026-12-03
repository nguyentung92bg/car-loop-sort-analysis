// Namespace: _GameCore.Modules.LiveEvents.TeamCoop.Scripts
public class TeamCoop : ConfiguredEvent<Config, Data, UIController>, ITokenHolder, IStageBasedEventBase<Config, Data, Stage>, IStageBasedEventBase, IGameStatusListener, ILevelBasedScoreHolder, IRewardHolder, IInventoryItemAvailabilityHandler // TypeDefIndex: 2132
{
	// Fields
	private List<Member> members; // 0x38
	private bool isPushingScore; // 0x40
	private static readonly float[] ResultsRetryDelays; // 0x0
	private const float RESULTS_RETRY_WINDOW = 600;
	private bool isRetryingResults; // 0x41

	// Properties
	public override EventType Type { get; }
	public override string RemoteCalendarKey { get; }
	protected override string EventNameLogKey { get; }
	public string EventLogName { get; }
	public string LocalizedName { get; }
	public override bool IsTutorialActive { get; }
	public override bool IsInteractable { get; }
	public EventTokenData TokenData { get; }
	public IStageBasedData<Config, Stage> StageData { get; }
	public override bool IsReadyToIncreaseScore { get; }
	public TeamCoopEventService Service { get; }
	public bool IsTeamServiceAvailable { get; }
	public bool UserHasATeam { get; }
	private string CurrentTeamID { get; }
	public bool IsEligibleToContribute { get; }
	private bool IsLockedToAnotherTeam { get; }
	private bool IsInClaimedTeam { get; }
	public bool IsReadyToShowResults { get; }
	public bool IsReadyToShowEntrancePanel { get; }
	public bool IsReadyToShowMainPanel { get; }
	public override bool IsHotSwappable { get; }
	private bool IsWaitingForResults { get; }
	private float ResultsRetryWindowRemaining { get; }
	private bool IsNextRunDue { get; }
	private DateTime Now { get; }
	private bool IsPastServerRetention { get; }
	public bool IsCurrentPeriodOpen { get; }
	public int MyContribution { get; }
	public bool HasContributed { get; }
	public int MyRank { get; }
	public CurrencyPack MyRankReward { get; }
	public bool RankingRewardCanBeClaimed { get; }
	public bool IsRunFinished { get; }
	public bool AnyRewardCanBeClaimed { get; }
	public bool IsReadyToCollectRewards { get; }

	// Methods

	// RVA: 0x2A51F2C Offset: 0x2A4DF2C VA: 0x2A51F2C Slot: 5
	public override EventType get_Type() { }

	// RVA: 0x2A51F34 Offset: 0x2A4DF34 VA: 0x2A51F34 Slot: 16
	public override string get_RemoteCalendarKey() { }

	// RVA: 0x2A51F74 Offset: 0x2A4DF74 VA: 0x2A51F74 Slot: 17
	protected override string get_EventNameLogKey() { }

	// RVA: 0x2A51FB4 Offset: 0x2A4DFB4 VA: 0x2A51FB4
	public string get_EventLogName() { }

	// RVA: 0x2A51FF4 Offset: 0x2A4DFF4 VA: 0x2A51FF4
	public string get_LocalizedName() { }

	// RVA: 0x2A52074 Offset: 0x2A4E074 VA: 0x2A52074 Slot: 33
	public override bool get_IsTutorialActive() { }

	// RVA: 0x2A5207C Offset: 0x2A4E07C VA: 0x2A5207C Slot: 34
	public override bool get_IsInteractable() { }

	// RVA: 0x2A52544 Offset: 0x2A4E544 VA: 0x2A52544 Slot: 74
	public EventTokenData get_TokenData() { }

	// RVA: 0x2A5258C Offset: 0x2A4E58C VA: 0x2A5258C
	public IStageBasedData<Config, Stage> get_StageData() { }

	// RVA: 0x2A525C8 Offset: 0x2A4E5C8 VA: 0x2A525C8 Slot: 24
	public override bool get_IsReadyToIncreaseScore() { }

	// RVA: 0x2A527F0 Offset: 0x2A4E7F0 VA: 0x2A527F0
	public TeamCoopEventService get_Service() { }

	// RVA: 0x2A52108 Offset: 0x2A4E108 VA: 0x2A52108
	public bool get_IsTeamServiceAvailable() { }

	// RVA: 0x2A526E4 Offset: 0x2A4E6E4 VA: 0x2A526E4
	public bool get_UserHasATeam() { }

	// RVA: 0x2A52898 Offset: 0x2A4E898 VA: 0x2A52898
	private string get_CurrentTeamID() { }

	// RVA: 0x2A52798 Offset: 0x2A4E798 VA: 0x2A52798
	public bool get_IsEligibleToContribute() { }

	// RVA: 0x2A5294C Offset: 0x2A4E94C VA: 0x2A5294C
	private bool get_IsLockedToAnotherTeam() { }

	// RVA: 0x2A529CC Offset: 0x2A4E9CC VA: 0x2A529CC
	private bool get_IsInClaimedTeam() { }

	// RVA: 0x2A521BC Offset: 0x2A4E1BC VA: 0x2A521BC
	public bool get_IsReadyToShowResults() { }

	// RVA: 0x2A523B4 Offset: 0x2A4E3B4 VA: 0x2A523B4
	public bool get_IsReadyToShowEntrancePanel() { }

	// RVA: 0x2A52480 Offset: 0x2A4E480 VA: 0x2A52480
	public bool get_IsReadyToShowMainPanel() { }

	// RVA: -1 Offset: -1 Slot: 44
	public override void LoadEvent<T1, T2>(T1 data, T2 uiController) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x3240CD0 Offset: 0x323CCD0 VA: 0x3240CD0
	|-TeamCoop.LoadEvent<object, object>
	*/

	// RVA: -1 Offset: -1 Slot: 43
	public override void ActivateEvent<T1, T2>(DateTime startDate, DateTime finishDate, T1 config, T2 uiController) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x3240BC8 Offset: 0x323CBC8 VA: 0x3240BC8
	|-TeamCoop.ActivateEvent<object, object>
	*/

	// RVA: 0x2A52A9C Offset: 0x2A4EA9C VA: 0x2A52A9C Slot: 40
	public override bool get_IsHotSwappable() { }

	// RVA: 0x2A52AA4 Offset: 0x2A4EAA4 VA: 0x2A52AA4 Slot: 73
	protected override void MigrateConfig(Config oldConfig) { }

	// RVA: 0x2A534E4 Offset: 0x2A4F4E4 VA: 0x2A534E4 Slot: 46
	public override bool CompleteEvent() { }

	// RVA: 0x2A53594 Offset: 0x2A4F594 VA: 0x2A53594 Slot: 47
	public override void DisableEvent() { }

	// RVA: 0x2A5366C Offset: 0x2A4F66C VA: 0x2A5366C
	public void DisableUnreachableEvent() { }

	// RVA: 0x2A538A8 Offset: 0x2A4F8A8 VA: 0x2A538A8
	private bool get_IsWaitingForResults() { }

	// RVA: 0x2A53934 Offset: 0x2A4F934 VA: 0x2A53934
	private float get_ResultsRetryWindowRemaining() { }

	// RVA: 0x2A53A90 Offset: 0x2A4FA90 VA: 0x2A53A90
	private bool get_IsNextRunDue() { }

	// RVA: 0x2A53BCC Offset: 0x2A4FBCC VA: 0x2A53BCC
	public bool ShouldKeepWaitingForResults() { }

	[AsyncStateMachine(typeof(TeamCoop.<RetryResults>d__60))]
	// RVA: 0x2A53D1C Offset: 0x2A4FD1C VA: 0x2A53D1C
	private UniTaskVoid RetryResults() { }

	// RVA: 0x2A53DC0 Offset: 0x2A4FDC0 VA: 0x2A53DC0
	private DateTime get_Now() { }

	// RVA: 0x2A53770 Offset: 0x2A4F770 VA: 0x2A53770
	private bool get_IsPastServerRetention() { }

	// RVA: 0x2A53EC0 Offset: 0x2A4FEC0 VA: 0x2A53EC0
	public bool get_IsCurrentPeriodOpen() { }

	// RVA: 0x2A53F44 Offset: 0x2A4FF44 VA: 0x2A53F44 Slot: 55
	protected override void OnRemainingDurationFinished() { }

	// RVA: 0x2A5401C Offset: 0x2A5001C VA: 0x2A5401C
	public void EnsureCoopEventIDResolved() { }

	// RVA: 0x2A52E78 Offset: 0x2A4EE78 VA: 0x2A52E78
	public void EnsureGroupRewardsResolved() { }

	// RVA: 0x2A54144 Offset: 0x2A50144 VA: 0x2A54144
	private void EnsureScheduleResolved() { }

	// RVA: 0x2A54210 Offset: 0x2A50210 VA: 0x2A54210
	public bool IsSnapshotOfThisRun(TeamCoopEventResponse snapshot) { }

	// RVA: 0x2A5441C Offset: 0x2A5041C VA: 0x2A5441C
	private void ResetForeignOccurrence() { }

	// RVA: 0x2A545E0 Offset: 0x2A505E0 VA: 0x2A545E0
	public int get_MyContribution() { }

	// RVA: 0x2A5463C Offset: 0x2A5063C VA: 0x2A5463C
	public bool get_HasContributed() { }

	// RVA: 0x2A54654 Offset: 0x2A50654 VA: 0x2A54654
	public CurrencyPack GetRankReward(int rank, int contribution) { }

	// RVA: 0x2A54774 Offset: 0x2A50774 VA: 0x2A54774
	public int get_MyRank() { }

	// RVA: 0x2A54AD4 Offset: 0x2A50AD4 VA: 0x2A54AD4
	public CurrencyPack get_MyRankReward() { }

	// RVA: 0x2A54B08 Offset: 0x2A50B08 VA: 0x2A54B08
	public bool get_RankingRewardCanBeClaimed() { }

	// RVA: 0x2A54B94 Offset: 0x2A50B94 VA: 0x2A54B94
	public void MarkRankingRewardClaimed() { }

	// RVA: 0x2A54CBC Offset: 0x2A50CBC VA: 0x2A54CBC
	public bool get_IsRunFinished() { }

	// RVA: 0x2A54E0C Offset: 0x2A50E0C VA: 0x2A54E0C
	public bool get_AnyRewardCanBeClaimed() { }

	// RVA: 0x2A54EC8 Offset: 0x2A50EC8 VA: 0x2A54EC8
	public bool get_IsReadyToCollectRewards() { }

	// RVA: 0x2A54EFC Offset: 0x2A50EFC VA: 0x2A54EFC Slot: 67
	public override string GetTimerText(bool shortenText = False, object[] args) { }

	// RVA: 0x2A550C4 Offset: 0x2A510C4 VA: 0x2A550C4
	public void TryToCompleteEvent() { }

	// RVA: 0x2A55128 Offset: 0x2A51128 VA: 0x2A55128
	private bool TryToDisableEvent() { }

	// RVA: 0x2A55190 Offset: 0x2A51190 VA: 0x2A55190
	public bool CanClaimStageReward(int stageIndex) { }

	[AsyncStateMachine(typeof(TeamCoop.<ClaimStageRewards>d__95))]
	// RVA: 0x2A554C8 Offset: 0x2A514C8 VA: 0x2A554C8
	public UniTask ClaimStageRewards(int stageIndex) { }

	// RVA: 0x2A54C48 Offset: 0x2A50C48 VA: 0x2A54C48
	private void MarkRewardClaimedForCurrentTeam() { }

	// RVA: 0x2A55584 Offset: 0x2A51584 VA: 0x2A55584
	private void AddUnsyncedClaim(int rewardID) { }

	// RVA: 0x2A55670 Offset: 0x2A51670 VA: 0x2A55670
	private void ApplyUnsyncedClaims() { }

	// RVA: 0x2A55208 Offset: 0x2A51208 VA: 0x2A55208
	public List<int> GetClaimableStageIndexes() { }

	[AsyncStateMachine(typeof(TeamCoop.<ClaimAllStageRewards>d__100))]
	// RVA: 0x2A55928 Offset: 0x2A51928 VA: 0x2A55928
	public UniTask ClaimAllStageRewards() { }

	// RVA: 0x2A52A4C Offset: 0x2A4EA4C VA: 0x2A52A4C Slot: 120
	public int GetClaimableRewardCount(Nullable<int> score) { }

	// RVA: 0x2A54E3C Offset: 0x2A50E3C VA: 0x2A54E3C
	private int GetClaimableStageRewardCount(Nullable<int> score) { }

	// RVA: 0x2A559DC Offset: 0x2A519DC VA: 0x2A559DC
	private void OnCoopEventUpdated() { }

	// RVA: 0x2A564BC Offset: 0x2A524BC VA: 0x2A564BC
	private void RefreshButton() { }

	// RVA: 0x2A566E0 Offset: 0x2A526E0 VA: 0x2A566E0
	public static int GetRewardID(int stageIndex) { }

	// RVA: 0x2A55BD4 Offset: 0x2A51BD4 VA: 0x2A55BD4
	private void SyncStages() { }

	// RVA: 0x2A56778 Offset: 0x2A52778 VA: 0x2A56778
	public List<Member> GetMembers() { }

	// RVA: 0x2A54998 Offset: 0x2A50998 VA: 0x2A54998
	private ContributionState GetLocalContribution(ContributionState serverState) { }

	// RVA: 0x2A54A04 Offset: 0x2A50A04 VA: 0x2A54A04
	private int CompareBoardOrder(ContributionState firstState, int firstScore, int firstIndex, ContributionState secondState, int secondScore, int secondIndex) { }

	// RVA: 0x2A56C54 Offset: 0x2A52C54 VA: 0x2A56C54
	private static int ContributionOrder(ContributionState state) { }

	// RVA: 0x2A56B4C Offset: 0x2A52B4C VA: 0x2A56B4C
	private static Member ToMember(TeamCoopEventMember member) { }

	// RVA: 0x2A560BC Offset: 0x2A520BC VA: 0x2A560BC
	private void SyncTeamScore() { }

	// RVA: 0x2A566E8 Offset: 0x2A526E8 VA: 0x2A566E8
	private static int ClampToInt(long value) { }

	// RVA: 0x2A56C68 Offset: 0x2A52C68 VA: 0x2A56C68
	public bool IsReadyToShowLeaveTeamWarningMessage() { }

	// RVA: 0x2A56D24 Offset: 0x2A52D24 VA: 0x2A56D24 Slot: 57
	public override void RegisterListenersUnconditionally() { }

	// RVA: 0x2A57018 Offset: 0x2A53018 VA: 0x2A57018 Slot: 59
	public override void RemoveRegisteredListenersUnconditionally() { }

	// RVA: 0x2A57210 Offset: 0x2A53210 VA: 0x2A57210 Slot: 56
	public override void RegisterListenersConditionally() { }

	// RVA: 0x2A57214 Offset: 0x2A53214 VA: 0x2A57214 Slot: 58
	public override void RemoveRegisteredListenersConditionally() { }

	// RVA: 0x2A57218 Offset: 0x2A53218 VA: 0x2A57218
	private void OnTeamChanged() { }

	// RVA: 0x2A55B44 Offset: 0x2A51B44 VA: 0x2A55B44
	private void ClearUnsyncedScore() { }

	// RVA: 0x2A572EC Offset: 0x2A532EC VA: 0x2A572EC Slot: 61
	public override void SetCurrentScore(int score) { }

	// RVA: 0x2A57520 Offset: 0x2A53520 VA: 0x2A57520 Slot: 62
	public override void IncreaseCurrentScore(int deltaScore) { }

	[AsyncStateMachine(typeof(TeamCoop.<PushUnsyncedScore>d__123))]
	// RVA: 0x2A56414 Offset: 0x2A52414 VA: 0x2A56414
	private UniTaskVoid PushUnsyncedScore() { }

	// RVA: 0x2A573C8 Offset: 0x2A533C8 VA: 0x2A573C8
	private void SetStageIndex() { }

	// RVA: 0x2A57608 Offset: 0x2A53608 VA: 0x2A57608
	public void CacheCurrentProgress() { }

	// RVA: 0x2A57894 Offset: 0x2A53894 VA: 0x2A57894
	public void CacheProgress(int score) { }

	// RVA: 0x2A57AE4 Offset: 0x2A53AE4 VA: 0x2A57AE4 Slot: 118
	public void OnGameStatusChanged(GameStatus gameStatus) { }

	[IteratorStateMachine(typeof(TeamCoop.<GetDataConverters>d__128))]
	// RVA: 0x2A57C94 Offset: 0x2A53C94 VA: 0x2A57C94 Slot: 68
	public override IEnumerable<JsonConverter> GetDataConverters() { }

	// RVA: 0x2A57D44 Offset: 0x2A53D44 VA: 0x2A57D44
	public void MarkInfoPanelShown() { }

	// RVA: 0x2A52FF8 Offset: 0x2A4EFF8 VA: 0x2A52FF8 Slot: 124
	public void CheckInventoryItemAvailabilities() { }

	// RVA: 0x2A57DB8 Offset: 0x2A53DB8 VA: 0x2A57DB8 Slot: 64
	protected override void LogEventStart() { }

	// RVA: 0x2A57E0C Offset: 0x2A53E0C VA: 0x2A57E0C
	private void LogFinish(string finishReason) { }

	// RVA: 0x2A53604 Offset: 0x2A4F604 VA: 0x2A53604
	private void TryToLogPendingTimeOut(string finishReason) { }

	// RVA: 0x2A57EB4 Offset: 0x2A53EB4 VA: 0x2A57EB4
	private void TryToLogCompletedFinish() { }

	// RVA: 0x2A57F54 Offset: 0x2A53F54 VA: 0x2A57F54
	private bool AreAllStagesCompletedAndClaimed() { }

	// RVA: 0x2A5816C Offset: 0x2A5416C VA: 0x2A5816C
	public int GetUnlockedStageCount(int score) { }

	// RVA: 0x2A56188 Offset: 0x2A52188 VA: 0x2A56188
	private void LogConfirmedUnlocks() { }

	// RVA: 0x2A58324 Offset: 0x2A54324 VA: 0x2A58324
	public void .ctor() { }

	// RVA: 0x2A5836C Offset: 0x2A5436C VA: 0x2A5836C
	private static void .cctor() { }

	[AsyncStateMachine(typeof(TeamCoop.<<RetryResults>g__WaitAndRefresh|60_0>d))]
	[CompilerGenerated]
	// RVA: 0x2A5840C Offset: 0x2A5440C VA: 0x2A5840C
	private UniTask<bool> <RetryResults>g__WaitAndRefresh|60_0(float delay) { }

	[CompilerGenerated]
	// RVA: 0x2A584F8 Offset: 0x2A544F8 VA: 0x2A584F8
	internal static bool <get_MyRank>g__IsLocalPlayer|79_1(string socialId) { }

	[CompilerGenerated]
	// RVA: 0x2A585E4 Offset: 0x2A545E4 VA: 0x2A585E4
	private int <GetMembers>b__107_1(Member first, Member second) { }

	[DebuggerHidden]
	[CompilerGenerated]
	// RVA: 0x2A58618 Offset: 0x2A54618 VA: 0x2A58618
	private IEnumerable<JsonConverter> <>n__0() { }
}

