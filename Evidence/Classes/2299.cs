// Namespace: _GameCore.Modules.LiveEvents.SpeedRace.Scripts
[CreateAssetMenu(fileName = "SpeedRaceConfig", menuName = "Live Events/Speed Race/Config", order = 1)]
public class Config : BaseConfig, IStageBasedConfig<FakeRaceProperties>, IConnectionDependencyValidator, IDateDependencyValidator, IIntroductionValidator, IFakeRaceHolder<FakeRacersProperties>, IFakeRaceHolder // TypeDefIndex: 2299
{
	// Fields
	[SerializeField]
	[CompilerGenerated]
	private string <Segment>k__BackingField; // 0x48
	[SerializeField]
	[CompilerGenerated]
	private List<FakeRaceProperties> <Stages>k__BackingField; // 0x50
	[CompilerGenerated]
	[SerializeField]
	private FakeRacersProperties <FakeRacers>k__BackingField; // 0x58
	[SerializeField]
	[CompilerGenerated]
	private bool <ConnectionRequiredForActivation>k__BackingField; // 0x60
	[CompilerGenerated]
	[SerializeField]
	private bool <ConnectionRequiredForCompletion>k__BackingField; // 0x61
	[CompilerGenerated]
	[SerializeField]
	private int <MinIntroduceLevel>k__BackingField; // 0x64
	private const string DEFAULT_SEGMENT = "LowStreak_LowEngagement";

	// Properties
	public override EventType Type { get; }
	public string Segment { get; set; }
	public List<FakeRaceProperties> Stages { get; set; }
	public FakeRacersProperties FakeRacers { get; set; }
	public bool ConnectionRequiredForActivation { get; set; }
	public bool ConnectionRequiredForCompletion { get; set; }
	public int MinIntroduceLevel { get; set; }
	[JsonIgnore]
	public override bool AreAllCustomActivationConditionsValid { get; }

	// Methods

	// RVA: 0x2A93B04 Offset: 0x2A8FB04 VA: 0x2A93B04 Slot: 6
	public override EventType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2A93B0C Offset: 0x2A8FB0C VA: 0x2A93B0C
	public string get_Segment() { }

	[CompilerGenerated]
	// RVA: 0x2A93B14 Offset: 0x2A8FB14 VA: 0x2A93B14
	public void set_Segment(string value) { }

	[CompilerGenerated]
	// RVA: 0x2A93B1C Offset: 0x2A8FB1C VA: 0x2A93B1C Slot: 11
	public List<FakeRaceProperties> get_Stages() { }

	[CompilerGenerated]
	// RVA: 0x2A93B24 Offset: 0x2A8FB24 VA: 0x2A93B24 Slot: 12
	public void set_Stages(List<FakeRaceProperties> value) { }

	[CompilerGenerated]
	// RVA: 0x2A93B2C Offset: 0x2A8FB2C VA: 0x2A93B2C Slot: 39
	public FakeRacersProperties get_FakeRacers() { }

	[CompilerGenerated]
	// RVA: 0x2A93B34 Offset: 0x2A8FB34 VA: 0x2A93B34 Slot: 40
	public void set_FakeRacers(FakeRacersProperties value) { }

	[CompilerGenerated]
	// RVA: 0x2A93B3C Offset: 0x2A8FB3C VA: 0x2A93B3C Slot: 22
	public bool get_ConnectionRequiredForActivation() { }

	[CompilerGenerated]
	// RVA: 0x2A93B44 Offset: 0x2A8FB44 VA: 0x2A93B44 Slot: 23
	public void set_ConnectionRequiredForActivation(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2A93B50 Offset: 0x2A8FB50 VA: 0x2A93B50 Slot: 26
	public bool get_ConnectionRequiredForCompletion() { }

	[CompilerGenerated]
	// RVA: 0x2A93B58 Offset: 0x2A8FB58 VA: 0x2A93B58 Slot: 27
	public void set_ConnectionRequiredForCompletion(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2A93B64 Offset: 0x2A8FB64 VA: 0x2A93B64 Slot: 35
	public int get_MinIntroduceLevel() { }

	[CompilerGenerated]
	// RVA: 0x2A93B6C Offset: 0x2A8FB6C VA: 0x2A93B6C Slot: 36
	public void set_MinIntroduceLevel(int value) { }

	// RVA: 0x2A93B74 Offset: 0x2A8FB74 VA: 0x2A93B74 Slot: 9
	public override bool get_AreAllCustomActivationConditionsValid() { }

	// RVA: 0x2A93D50 Offset: 0x2A8FD50 VA: 0x2A93D50
	public FakeRaceProperties GetRace(int index) { }

	// RVA: 0x2A93DC0 Offset: 0x2A8FDC0 VA: 0x2A93DC0
	public void SetRaceIndexes() { }

	// RVA: 0x2A93E48 Offset: 0x2A8FE48 VA: 0x2A93E48
	public void .ctor() { }
}

