// Namespace: _GameCore.Modules.Menu.Scripts.Journey
[Serializable]
public class Data : IStageBasedData<Config, Stage>, IStageBasedData // TypeDefIndex: 2065
{
	// Fields
	[CompilerGenerated]
	private Nullable<int> <CachedScore>k__BackingField; // 0x10
	[CompilerGenerated]
	private Config <Config>k__BackingField; // 0x18
	[CompilerGenerated]
	private int <CurrentStage>k__BackingField; // 0x20
	[CompilerGenerated]
	private Nullable<int> <CachedStage>k__BackingField; // 0x24
	[CompilerGenerated]
	private int <CurrentScore>k__BackingField; // 0x2C
	[CompilerGenerated]
	private string <MilestoneID>k__BackingField; // 0x30
	[CompilerGenerated]
	private Nullable<bool> <IsOldUser>k__BackingField; // 0x38

	// Properties
	public Nullable<int> CachedScore { get; set; }
	public Config Config { get; set; }
	public int CurrentStage { get; set; }
	public Nullable<int> CachedStage { get; set; }
	public int CurrentScore { get; set; }
	public string MilestoneID { get; set; }
	public Nullable<bool> IsOldUser { get; set; }
	[JsonIgnore]
	public Stage CurrentMilestoneStage { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2A4211C Offset: 0x2A3E11C VA: 0x2A4211C Slot: 26
	public Nullable<int> get_CachedScore() { }

	[CompilerGenerated]
	// RVA: 0x2A42124 Offset: 0x2A3E124 VA: 0x2A42124 Slot: 27
	public void set_CachedScore(Nullable<int> value) { }

	[CompilerGenerated]
	// RVA: 0x2A4212C Offset: 0x2A3E12C VA: 0x2A4212C Slot: 4
	public Config get_Config() { }

	[CompilerGenerated]
	// RVA: 0x2A42134 Offset: 0x2A3E134 VA: 0x2A42134 Slot: 5
	public void set_Config(Config value) { }

	[CompilerGenerated]
	// RVA: 0x2A4213C Offset: 0x2A3E13C VA: 0x2A4213C Slot: 20
	public int get_CurrentStage() { }

	[CompilerGenerated]
	// RVA: 0x2A42144 Offset: 0x2A3E144 VA: 0x2A42144 Slot: 21
	public void set_CurrentStage(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A4214C Offset: 0x2A3E14C VA: 0x2A4214C Slot: 22
	public Nullable<int> get_CachedStage() { }

	[CompilerGenerated]
	// RVA: 0x2A42154 Offset: 0x2A3E154 VA: 0x2A42154 Slot: 23
	public void set_CachedStage(Nullable<int> value) { }

	[CompilerGenerated]
	// RVA: 0x2A4215C Offset: 0x2A3E15C VA: 0x2A4215C Slot: 24
	public int get_CurrentScore() { }

	[CompilerGenerated]
	// RVA: 0x2A42164 Offset: 0x2A3E164 VA: 0x2A42164 Slot: 25
	public void set_CurrentScore(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A4216C Offset: 0x2A3E16C VA: 0x2A4216C
	public string get_MilestoneID() { }

	[CompilerGenerated]
	// RVA: 0x2A42174 Offset: 0x2A3E174 VA: 0x2A42174
	public void set_MilestoneID(string value) { }

	[CompilerGenerated]
	// RVA: 0x2A4217C Offset: 0x2A3E17C VA: 0x2A4217C
	public Nullable<bool> get_IsOldUser() { }

	[CompilerGenerated]
	// RVA: 0x2A42184 Offset: 0x2A3E184 VA: 0x2A42184
	public void set_IsOldUser(Nullable<bool> value) { }

	// RVA: 0x2A4218C Offset: 0x2A3E18C VA: 0x2A4218C
	public Stage get_CurrentMilestoneStage() { }

	[JsonConstructor]
	// RVA: 0x2A421B0 Offset: 0x2A3E1B0 VA: 0x2A421B0
	public void .ctor() { }

	// RVA: 0x2A421B8 Offset: 0x2A3E1B8 VA: 0x2A421B8
	public void .ctor(Config config) { }

	// RVA: 0x2A422D4 Offset: 0x2A3E2D4 VA: 0x2A422D4
	public int GetClaimableRewardCount(Nullable<int> score) { }

	// RVA: 0x2A42510 Offset: 0x2A3E510 VA: 0x2A42510
	public void SetRewardClaimData(int index) { }
}

