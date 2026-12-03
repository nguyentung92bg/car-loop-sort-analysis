// Namespace: _GameCore.Modules.LiveEvents.StreakPower.Scripts
[Serializable]
public class Data : ConfiguredData<Config>, ITokenHolderData, IStreakDataHolder, ITutorialHolderData<TutorialData> // TypeDefIndex: 2178
{
	// Fields
	[CompilerGenerated]
	private EventTokenData <TokenData>k__BackingField; // 0x48
	[CompilerGenerated]
	private StreakData <StreakData>k__BackingField; // 0x50
	[CompilerGenerated]
	private TutorialData <TutorialData>k__BackingField; // 0x58
	[CompilerGenerated]
	private bool <IsMaxStreakPanelPending>k__BackingField; // 0x60

	// Properties
	public override EventType Type { get; }
	public EventTokenData TokenData { get; set; }
	public StreakData StreakData { get; set; }
	[JsonIgnore]
	public int MaxStreakLevel { get; }
	[JsonIgnore]
	public int MaxStreakMultiplier { get; }
	[JsonIgnore]
	public bool ResetOnlyAtMaxStreak { get; }
	public TutorialData TutorialData { get; set; }
	public bool IsMaxStreakPanelPending { get; set; }

	// Methods

	// RVA: 0x2A69F3C Offset: 0x2A65F3C VA: 0x2A69F3C Slot: 4
	public override EventType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2A69F44 Offset: 0x2A65F44 VA: 0x2A69F44 Slot: 13
	public EventTokenData get_TokenData() { }

	[CompilerGenerated]
	// RVA: 0x2A69F4C Offset: 0x2A65F4C VA: 0x2A69F4C Slot: 14
	public void set_TokenData(EventTokenData value) { }

	[CompilerGenerated]
	// RVA: 0x2A69F54 Offset: 0x2A65F54 VA: 0x2A69F54 Slot: 15
	public StreakData get_StreakData() { }

	[CompilerGenerated]
	// RVA: 0x2A69F5C Offset: 0x2A65F5C VA: 0x2A69F5C
	public void set_StreakData(StreakData value) { }

	// RVA: 0x2A69F64 Offset: 0x2A65F64 VA: 0x2A69F64 Slot: 22
	public int get_MaxStreakLevel() { }

	// RVA: 0x2A69FB0 Offset: 0x2A65FB0 VA: 0x2A69FB0 Slot: 23
	public int get_MaxStreakMultiplier() { }

	// RVA: 0x2A69FB8 Offset: 0x2A65FB8 VA: 0x2A69FB8
	public bool get_ResetOnlyAtMaxStreak() { }

	[CompilerGenerated]
	// RVA: 0x2A6A00C Offset: 0x2A6600C VA: 0x2A6A00C Slot: 26
	public TutorialData get_TutorialData() { }

	[CompilerGenerated]
	// RVA: 0x2A6A014 Offset: 0x2A66014 VA: 0x2A6A014 Slot: 27
	public void set_TutorialData(TutorialData value) { }

	[CompilerGenerated]
	// RVA: 0x2A6A01C Offset: 0x2A6601C VA: 0x2A6A01C
	public bool get_IsMaxStreakPanelPending() { }

	[CompilerGenerated]
	// RVA: 0x2A6A024 Offset: 0x2A66024 VA: 0x2A6A024
	public void set_IsMaxStreakPanelPending(bool value) { }

	[JsonConstructor]
	// RVA: 0x2A6A030 Offset: 0x2A66030 VA: 0x2A6A030
	public void .ctor() { }

	// RVA: 0x2A6A13C Offset: 0x2A6613C VA: 0x2A6A13C Slot: 10
	public override void Reset() { }

	// RVA: 0x2A6A1BC Offset: 0x2A661BC VA: 0x2A6A1BC Slot: 24
	public void IncreaseStreakIndex() { }

	// RVA: 0x2A6A1C0 Offset: 0x2A661C0 VA: 0x2A6A1C0 Slot: 25
	public void ResetStreakIndex() { }
}

