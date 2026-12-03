// Namespace: _GameCore.Modules.Menu.Scripts.Journey.Configuration
[Serializable]
public class Stage : IStageInfo, IPooledScrollRectElementData, ICurrencyPackHolder // TypeDefIndex: 2105
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private int <Score>k__BackingField; // 0x10
	[CompilerGenerated]
	[SerializeField]
	private Stage.MilestoneInfo <Milestone>k__BackingField; // 0x18
	[CompilerGenerated]
	[SerializeField]
	private CurrencyPack <CurrencyPack>k__BackingField; // 0x20
	[SerializeField]
	[CompilerGenerated]
	private bool <IsGrandLeague>k__BackingField; // 0x28
	[CompilerGenerated]
	private bool <IsClaimed>k__BackingField; // 0x29
	[CompilerGenerated]
	private int <Level>k__BackingField; // 0x2C

	// Properties
	public int Score { get; set; }
	public Stage.MilestoneInfo Milestone { get; set; }
	public CurrencyPack CurrencyPack { get; set; }
	public bool IsGrandLeague { get; set; }
	public bool IsClaimed { get; set; }
	[JsonIgnore]
	public int Level { get; set; }
	[JsonIgnore]
	public bool IsMilestone { get; }
	[JsonIgnore]
	public bool Available { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2A4F8C4 Offset: 0x2A4B8C4 VA: 0x2A4F8C4 Slot: 4
	public int get_Score() { }

	[CompilerGenerated]
	// RVA: 0x2A4F8CC Offset: 0x2A4B8CC VA: 0x2A4F8CC Slot: 5
	public void set_Score(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A4F8D4 Offset: 0x2A4B8D4 VA: 0x2A4F8D4
	public Stage.MilestoneInfo get_Milestone() { }

	[CompilerGenerated]
	// RVA: 0x2A4F8DC Offset: 0x2A4B8DC VA: 0x2A4F8DC
	public void set_Milestone(Stage.MilestoneInfo value) { }

	[CompilerGenerated]
	// RVA: 0x2A4F8E4 Offset: 0x2A4B8E4 VA: 0x2A4F8E4 Slot: 6
	public CurrencyPack get_CurrencyPack() { }

	[CompilerGenerated]
	// RVA: 0x2A4F8EC Offset: 0x2A4B8EC VA: 0x2A4F8EC Slot: 7
	public void set_CurrencyPack(CurrencyPack value) { }

	[CompilerGenerated]
	// RVA: 0x2A4F8F4 Offset: 0x2A4B8F4 VA: 0x2A4F8F4
	public bool get_IsGrandLeague() { }

	[CompilerGenerated]
	// RVA: 0x2A4F8FC Offset: 0x2A4B8FC VA: 0x2A4F8FC
	public void set_IsGrandLeague(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2A4F908 Offset: 0x2A4B908 VA: 0x2A4F908
	public bool get_IsClaimed() { }

	[CompilerGenerated]
	// RVA: 0x2A4F910 Offset: 0x2A4B910 VA: 0x2A4F910
	public void set_IsClaimed(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2A4F91C Offset: 0x2A4B91C VA: 0x2A4F91C
	public int get_Level() { }

	[CompilerGenerated]
	// RVA: 0x2A4F924 Offset: 0x2A4B924 VA: 0x2A4F924
	public void set_Level(int value) { }

	// RVA: 0x2A4CAD4 Offset: 0x2A48AD4 VA: 0x2A4CAD4
	public bool get_IsMilestone() { }

	// RVA: 0x2A4F92C Offset: 0x2A4B92C VA: 0x2A4F92C
	public bool get_Available() { }

	// RVA: 0x2A4FA0C Offset: 0x2A4BA0C VA: 0x2A4FA0C
	public bool TryGetAvatarID(out string id) { }

	// RVA: 0x2A4FB48 Offset: 0x2A4BB48 VA: 0x2A4FB48
	public void .ctor() { }
}

