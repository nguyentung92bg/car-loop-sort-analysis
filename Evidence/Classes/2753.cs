// Namespace: _GameCore.Modules.LiveEvents.CoinRush.Scripts
[CreateAssetMenu(fileName = "CoinRushConfig", menuName = "Live Events/Coin Rush/Config", order = 1)]
public class Config : BaseConfig, IStageBasedConfig<Stage>, IDateDependencyValidator, IIntroductionValidator, IConnectionDependencyValidator, ITemplateBasedConfig<TemplateType> // TypeDefIndex: 2753
{
	// Fields
	[SerializeField]
	[CompilerGenerated]
	private List<int> <ForcePanelStages>k__BackingField; // 0x48
	[JsonIgnore]
	[CompilerGenerated]
	[SerializeField]
	private TemplateType <TemplateType>k__BackingField; // 0x50
	[CompilerGenerated]
	[SerializeField]
	private int <MinIntroduceLevel>k__BackingField; // 0x54
	[CompilerGenerated]
	[SerializeField]
	private bool <ConnectionRequiredForActivation>k__BackingField; // 0x58
	[SerializeField]
	[CompilerGenerated]
	private bool <ConnectionRequiredForCompletion>k__BackingField; // 0x59
	[SerializeField]
	[CompilerGenerated]
	private string <ID>k__BackingField; // 0x60
	[SerializeField]
	[CompilerGenerated]
	private List<Stage> <Stages>k__BackingField; // 0x68
	public CoinRushProduct productHolder; // 0x70
	[CompilerGenerated]
	[SerializeField]
	private int <LastChanceDuration>k__BackingField; // 0x78

	// Properties
	public List<int> ForcePanelStages { get; set; }
	public override EventType Type { get; }
	public TemplateType TemplateType { get; set; }
	public string Template { get; }
	public int MinIntroduceLevel { get; set; }
	public bool ConnectionRequiredForActivation { get; set; }
	public bool ConnectionRequiredForCompletion { get; set; }
	public string ID { get; set; }
	public List<Stage> Stages { get; set; }
	public int LastChanceDuration { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2B16318 Offset: 0x2B12318 VA: 0x2B16318
	public List<int> get_ForcePanelStages() { }

	[CompilerGenerated]
	// RVA: 0x2B16320 Offset: 0x2B12320 VA: 0x2B16320
	public void set_ForcePanelStages(List<int> value) { }

	// RVA: 0x2B16328 Offset: 0x2B12328 VA: 0x2B16328 Slot: 6
	public override EventType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2B16330 Offset: 0x2B12330 VA: 0x2B16330 Slot: 39
	public TemplateType get_TemplateType() { }

	[CompilerGenerated]
	// RVA: 0x2B16338 Offset: 0x2B12338 VA: 0x2B16338 Slot: 40
	public void set_TemplateType(TemplateType value) { }

	// RVA: 0x2B13268 Offset: 0x2B0F268 VA: 0x2B13268
	public string get_Template() { }

	[CompilerGenerated]
	// RVA: 0x2B16340 Offset: 0x2B12340 VA: 0x2B16340 Slot: 27
	public int get_MinIntroduceLevel() { }

	[CompilerGenerated]
	// RVA: 0x2B16348 Offset: 0x2B12348 VA: 0x2B16348 Slot: 28
	public void set_MinIntroduceLevel(int value) { }

	[CompilerGenerated]
	// RVA: 0x2B16350 Offset: 0x2B12350 VA: 0x2B16350 Slot: 32
	public bool get_ConnectionRequiredForActivation() { }

	[CompilerGenerated]
	// RVA: 0x2B16358 Offset: 0x2B12358 VA: 0x2B16358 Slot: 33
	public void set_ConnectionRequiredForActivation(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2B16364 Offset: 0x2B12364 VA: 0x2B16364 Slot: 36
	public bool get_ConnectionRequiredForCompletion() { }

	[CompilerGenerated]
	// RVA: 0x2B1636C Offset: 0x2B1236C VA: 0x2B1636C Slot: 37
	public void set_ConnectionRequiredForCompletion(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2B16378 Offset: 0x2B12378 VA: 0x2B16378
	public string get_ID() { }

	[CompilerGenerated]
	// RVA: 0x2B16380 Offset: 0x2B12380 VA: 0x2B16380
	public void set_ID(string value) { }

	[CompilerGenerated]
	// RVA: 0x2B16388 Offset: 0x2B12388 VA: 0x2B16388 Slot: 11
	public List<Stage> get_Stages() { }

	[CompilerGenerated]
	// RVA: 0x2B16390 Offset: 0x2B12390 VA: 0x2B16390 Slot: 12
	public void set_Stages(List<Stage> value) { }

	[CompilerGenerated]
	// RVA: 0x2B16398 Offset: 0x2B12398 VA: 0x2B16398
	public int get_LastChanceDuration() { }

	[CompilerGenerated]
	// RVA: 0x2B163A0 Offset: 0x2B123A0 VA: 0x2B163A0
	public void set_LastChanceDuration(int value) { }

	// RVA: 0x2B12A38 Offset: 0x2B0EA38 VA: 0x2B12A38
	public void InitializeProduct() { }

	// RVA: 0x2B129DC Offset: 0x2B0E9DC VA: 0x2B129DC
	public void RemoveRegisteredProduct() { }

	// RVA: 0x2B163A8 Offset: 0x2B123A8 VA: 0x2B163A8
	public void .ctor() { }
}

