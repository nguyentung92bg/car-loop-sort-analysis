// Namespace: _GameCore.Modules.LiveEvents.StreakPath.Scripts
[Serializable]
public class Data : ConfiguredData<Config>, IStageBasedData<Config, Stage>, IStageBasedData, ITokenHolderData // TypeDefIndex: 2228
{
	// Fields
	[CompilerGenerated]
	private EventTokenData <TokenData>k__BackingField; // 0x48
	[CompilerGenerated]
	private int <CurrentStage>k__BackingField; // 0x50
	[CompilerGenerated]
	private Nullable<int> <CachedStage>k__BackingField; // 0x54
	[CompilerGenerated]
	private bool <FellBehindLastClaimedReward>k__BackingField; // 0x5C
	[CompilerGenerated]
	private int <Rank>k__BackingField; // 0x60
	[CompilerGenerated]
	private int <TotalStageReachedCount>k__BackingField; // 0x64
	[CompilerGenerated]
	private int <TotalScoreCount>k__BackingField; // 0x68
	[CompilerGenerated]
	private int <WinStreakCount>k__BackingField; // 0x6C
	[CompilerGenerated]
	private int <HighestScoreReached>k__BackingField; // 0x70
	[CompilerGenerated]
	private Nullable<long> <FirstEventId>k__BackingField; // 0x78
	[CompilerGenerated]
	private long <LastEventId>k__BackingField; // 0x88

	// Properties
	public override EventType Type { get; }
	public EventTokenData TokenData { get; set; }
	public int CurrentStage { get; set; }
	public Nullable<int> CachedStage { get; set; }
	public bool FellBehindLastClaimedReward { get; set; }
	public int Rank { get; set; }
	public int TotalStageReachedCount { get; set; }
	public int TotalScoreCount { get; set; }
	public int WinStreakCount { get; set; }
	public int HighestScoreReached { get; set; }
	public Nullable<long> FirstEventId { get; set; }
	public long LastEventId { get; set; }
	[JsonIgnore]
	public long EventId { get; }

	// Methods

	// RVA: 0x2A78FFC Offset: 0x2A74FFC VA: 0x2A78FFC Slot: 4
	public override EventType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2A79004 Offset: 0x2A75004 VA: 0x2A79004 Slot: 37
	public EventTokenData get_TokenData() { }

	[CompilerGenerated]
	// RVA: 0x2A7900C Offset: 0x2A7500C VA: 0x2A7900C Slot: 38
	public void set_TokenData(EventTokenData value) { }

	[CompilerGenerated]
	// RVA: 0x2A79014 Offset: 0x2A75014 VA: 0x2A79014 Slot: 29
	public int get_CurrentStage() { }

	[CompilerGenerated]
	// RVA: 0x2A7901C Offset: 0x2A7501C VA: 0x2A7901C Slot: 30
	public void set_CurrentStage(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A79024 Offset: 0x2A75024 VA: 0x2A79024 Slot: 31
	public Nullable<int> get_CachedStage() { }

	[CompilerGenerated]
	// RVA: 0x2A7902C Offset: 0x2A7502C VA: 0x2A7902C Slot: 32
	public void set_CachedStage(Nullable<int> value) { }

	[CompilerGenerated]
	// RVA: 0x2A79034 Offset: 0x2A75034 VA: 0x2A79034
	public bool get_FellBehindLastClaimedReward() { }

	[CompilerGenerated]
	// RVA: 0x2A7903C Offset: 0x2A7503C VA: 0x2A7903C
	public void set_FellBehindLastClaimedReward(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2A79048 Offset: 0x2A75048 VA: 0x2A79048
	public int get_Rank() { }

	[CompilerGenerated]
	// RVA: 0x2A79050 Offset: 0x2A75050 VA: 0x2A79050
	public void set_Rank(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A79058 Offset: 0x2A75058 VA: 0x2A79058
	public int get_TotalStageReachedCount() { }

	[CompilerGenerated]
	// RVA: 0x2A79060 Offset: 0x2A75060 VA: 0x2A79060
	public void set_TotalStageReachedCount(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A79068 Offset: 0x2A75068 VA: 0x2A79068
	public int get_TotalScoreCount() { }

	[CompilerGenerated]
	// RVA: 0x2A79070 Offset: 0x2A75070 VA: 0x2A79070
	public void set_TotalScoreCount(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A79078 Offset: 0x2A75078 VA: 0x2A79078
	public int get_WinStreakCount() { }

	[CompilerGenerated]
	// RVA: 0x2A79080 Offset: 0x2A75080 VA: 0x2A79080
	public void set_WinStreakCount(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A79088 Offset: 0x2A75088 VA: 0x2A79088
	public int get_HighestScoreReached() { }

	[CompilerGenerated]
	// RVA: 0x2A79090 Offset: 0x2A75090 VA: 0x2A79090
	public void set_HighestScoreReached(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A79098 Offset: 0x2A75098 VA: 0x2A79098
	public Nullable<long> get_FirstEventId() { }

	[CompilerGenerated]
	// RVA: 0x2A790A4 Offset: 0x2A750A4 VA: 0x2A790A4
	public void set_FirstEventId(Nullable<long> value) { }

	[CompilerGenerated]
	// RVA: 0x2A790AC Offset: 0x2A750AC VA: 0x2A790AC
	public long get_LastEventId() { }

	[CompilerGenerated]
	// RVA: 0x2A790B4 Offset: 0x2A750B4 VA: 0x2A790B4
	public void set_LastEventId(long value) { }

	// RVA: 0x2A790BC Offset: 0x2A750BC VA: 0x2A790BC
	public long get_EventId() { }

	[JsonConstructor]
	// RVA: 0x2A79134 Offset: 0x2A75134 VA: 0x2A79134
	public void .ctor() { }

	// RVA: 0x2A791C0 Offset: 0x2A751C0 VA: 0x2A791C0
	public void .ctor(EventState state, EventState seenState, int eventIndex, DateTime startDate, DateTime finishDate, int interactions, Config config, EventTokenData tokenData, int personalizedTargetRank, float winCountEloScore, float playTimeEloScore) { }

	// RVA: 0x2A792D0 Offset: 0x2A752D0 VA: 0x2A792D0 Slot: 10
	public override void Reset() { }

	// RVA: 0x2A79434 Offset: 0x2A75434 VA: 0x2A79434
	public int GetClaimableRewardCount(Nullable<int> score) { }

	// RVA: 0x2A79670 Offset: 0x2A75670 VA: 0x2A79670
	public void SetRewardClaimData(int index) { }

	// RVA: 0x2A79798 Offset: 0x2A75798 VA: 0x2A79798
	public int GetLastReachedCheckPointStageIndex(Nullable<int> targetStage, Nullable<int> targetScore) { }

	// RVA: 0x2A79A28 Offset: 0x2A75A28 VA: 0x2A79A28
	public void SetRank(int rank) { }
}

