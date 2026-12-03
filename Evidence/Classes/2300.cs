// Namespace: _GameCore.Modules.LiveEvents.SpeedRace.Scripts
public class Data : ConfiguredData<Config>, ITokenHolderData, IFakeRaceDataHolder, IRewardHolder, IStageBasedData<Config, FakeRaceProperties>, IStageBasedData // TypeDefIndex: 2300
{
	// Fields
	[CompilerGenerated]
	private EventTokenData <TokenData>k__BackingField; // 0x48
	[CompilerGenerated]
	private int <CurrentStage>k__BackingField; // 0x50
	[CompilerGenerated]
	private Nullable<int> <CachedStage>k__BackingField; // 0x54
	[CompilerGenerated]
	private int <StageTryCount>k__BackingField; // 0x5C
	[CompilerGenerated]
	private long <LastJoinChanceTime>k__BackingField; // 0x60
	[CompilerGenerated]
	private readonly FakeRaceData <RaceData>k__BackingField; // 0x68
	[CompilerGenerated]
	private bool <JoinFailedDuringTutorial>k__BackingField; // 0x70

	// Properties
	public override EventType Type { get; }
	public EventTokenData TokenData { get; set; }
	public int CurrentStage { get; set; }
	public Nullable<int> CachedStage { get; set; }
	public int StageTryCount { get; set; }
	public long LastJoinChanceTime { get; set; }
	public FakeRaceData RaceData { get; }
	public bool JoinFailedDuringTutorial { get; set; }

	// Methods

	// RVA: 0x2A93E50 Offset: 0x2A8FE50 VA: 0x2A93E50 Slot: 4
	public override EventType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2A93E58 Offset: 0x2A8FE58 VA: 0x2A93E58 Slot: 13
	public EventTokenData get_TokenData() { }

	[CompilerGenerated]
	// RVA: 0x2A93E60 Offset: 0x2A8FE60 VA: 0x2A93E60 Slot: 14
	public void set_TokenData(EventTokenData value) { }

	[CompilerGenerated]
	// RVA: 0x2A93E68 Offset: 0x2A8FE68 VA: 0x2A93E68 Slot: 33
	public int get_CurrentStage() { }

	[CompilerGenerated]
	// RVA: 0x2A93E70 Offset: 0x2A8FE70 VA: 0x2A93E70 Slot: 34
	public void set_CurrentStage(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A93E78 Offset: 0x2A8FE78 VA: 0x2A93E78 Slot: 35
	public Nullable<int> get_CachedStage() { }

	[CompilerGenerated]
	// RVA: 0x2A93E80 Offset: 0x2A8FE80 VA: 0x2A93E80 Slot: 36
	public void set_CachedStage(Nullable<int> value) { }

	[CompilerGenerated]
	// RVA: 0x2A93E88 Offset: 0x2A8FE88 VA: 0x2A93E88
	public int get_StageTryCount() { }

	[CompilerGenerated]
	// RVA: 0x2A93E90 Offset: 0x2A8FE90 VA: 0x2A93E90
	public void set_StageTryCount(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A93E98 Offset: 0x2A8FE98 VA: 0x2A93E98
	public long get_LastJoinChanceTime() { }

	[CompilerGenerated]
	// RVA: 0x2A93EA0 Offset: 0x2A8FEA0 VA: 0x2A93EA0
	public void set_LastJoinChanceTime(long value) { }

	[CompilerGenerated]
	// RVA: 0x2A93EA8 Offset: 0x2A8FEA8 VA: 0x2A93EA8 Slot: 15
	public FakeRaceData get_RaceData() { }

	// RVA: 0x2A93EB0 Offset: 0x2A8FEB0 VA: 0x2A93EB0 Slot: 16
	public int GetClaimableRewardCount(Nullable<int> score) { }

	[CompilerGenerated]
	// RVA: 0x2A94164 Offset: 0x2A90164 VA: 0x2A94164
	public bool get_JoinFailedDuringTutorial() { }

	[CompilerGenerated]
	// RVA: 0x2A9416C Offset: 0x2A9016C VA: 0x2A9416C
	public void set_JoinFailedDuringTutorial(bool value) { }

	[JsonConstructor]
	// RVA: 0x2A94178 Offset: 0x2A90178 VA: 0x2A94178
	public void .ctor() { }

	// RVA: 0x2A9423C Offset: 0x2A9023C VA: 0x2A9423C
	public void .ctor(EventState state, EventState seenState, int eventIndex, DateTime startDate, DateTime finishDate, int interactions, Config config, EventTokenData tokenData, FakeRaceData raceData) { }

	// RVA: 0x2A94388 Offset: 0x2A90388 VA: 0x2A94388 Slot: 10
	public override void Reset() { }
}

