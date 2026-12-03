// Namespace: _GameCore.Modules.LiveEvents.ClassicRace.Scripts
public class Data : Data<Config>, IStreakDataHolder // TypeDefIndex: 2792
{
	// Fields
	[CompilerGenerated]
	private EventTokenData <TokenData>k__BackingField; // 0x50
	[CompilerGenerated]
	private StreakData <StreakData>k__BackingField; // 0x58
	[CompilerGenerated]
	private int <WinStreakCount>k__BackingField; // 0x60
	[CompilerGenerated]
	private int <MaxWinStreakCount>k__BackingField; // 0x64
	[CompilerGenerated]
	private int <TotalWinCount>k__BackingField; // 0x68
	[CompilerGenerated]
	private int <TotalFailCount>k__BackingField; // 0x6C

	// Properties
	public override EventType Type { get; }
	public override EventTokenData TokenData { get; set; }
	public StreakData StreakData { get; set; }
	[JsonIgnore]
	public int MaxStreakLevel { get; }
	[JsonIgnore]
	public int MaxStreakMultiplier { get; }
	public int WinStreakCount { get; set; }
	public int MaxWinStreakCount { get; set; }
	public int TotalWinCount { get; set; }
	public int TotalFailCount { get; set; }

	// Methods

	// RVA: 0x2B25188 Offset: 0x2B21188 VA: 0x2B25188 Slot: 4
	public override EventType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2B25190 Offset: 0x2B21190 VA: 0x2B25190 Slot: 18
	public override EventTokenData get_TokenData() { }

	[CompilerGenerated]
	// RVA: 0x2B25198 Offset: 0x2B21198 VA: 0x2B25198 Slot: 19
	public override void set_TokenData(EventTokenData value) { }

	[CompilerGenerated]
	// RVA: 0x2B251A0 Offset: 0x2B211A0 VA: 0x2B251A0 Slot: 21
	public StreakData get_StreakData() { }

	[CompilerGenerated]
	// RVA: 0x2B251A8 Offset: 0x2B211A8 VA: 0x2B251A8
	public void set_StreakData(StreakData value) { }

	// RVA: 0x2B2438C Offset: 0x2B2038C VA: 0x2B2438C Slot: 28
	public int get_MaxStreakLevel() { }

	// RVA: 0x2B244A0 Offset: 0x2B204A0 VA: 0x2B244A0 Slot: 29
	public int get_MaxStreakMultiplier() { }

	[CompilerGenerated]
	// RVA: 0x2B251B0 Offset: 0x2B211B0 VA: 0x2B251B0
	public int get_WinStreakCount() { }

	[CompilerGenerated]
	// RVA: 0x2B251B8 Offset: 0x2B211B8 VA: 0x2B251B8
	public void set_WinStreakCount(int value) { }

	[CompilerGenerated]
	// RVA: 0x2B251C0 Offset: 0x2B211C0 VA: 0x2B251C0
	public int get_MaxWinStreakCount() { }

	[CompilerGenerated]
	// RVA: 0x2B251C8 Offset: 0x2B211C8 VA: 0x2B251C8
	public void set_MaxWinStreakCount(int value) { }

	[CompilerGenerated]
	// RVA: 0x2B251D0 Offset: 0x2B211D0 VA: 0x2B251D0
	public int get_TotalWinCount() { }

	[CompilerGenerated]
	// RVA: 0x2B251D8 Offset: 0x2B211D8 VA: 0x2B251D8
	public void set_TotalWinCount(int value) { }

	[CompilerGenerated]
	// RVA: 0x2B251E0 Offset: 0x2B211E0 VA: 0x2B251E0
	public int get_TotalFailCount() { }

	[CompilerGenerated]
	// RVA: 0x2B251E8 Offset: 0x2B211E8 VA: 0x2B251E8
	public void set_TotalFailCount(int value) { }

	[JsonConstructor]
	// RVA: 0x2B251F0 Offset: 0x2B211F0 VA: 0x2B251F0
	public void .ctor() { }

	// RVA: 0x2B252B4 Offset: 0x2B212B4 VA: 0x2B252B4
	public void .ctor(EventState state, EventState seenState, int eventIndex, DateTime startDate, DateTime finishDate, int interactions, Config config, EventTokenData tokenData) { }

	// RVA: 0x2B253D0 Offset: 0x2B213D0 VA: 0x2B253D0 Slot: 20
	public override int GetClaimableRewardCount(Nullable<int> score) { }

	// RVA: 0x2B253D8 Offset: 0x2B213D8 VA: 0x2B253D8 Slot: 30
	public void IncreaseStreakIndex() { }

	// RVA: 0x2B253DC Offset: 0x2B213DC VA: 0x2B253DC Slot: 31
	public void ResetStreakIndex() { }
}

