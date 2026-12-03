// Namespace: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts
[CreateAssetMenu(fileName = "SeasonalPassConfig", menuName = "Live Events/SeasonalPass/Config", order = 1)]
public class Config : BaseConfig, IStageBasedConfig<Stage>, IDateDependencyValidator, IIntroductionValidator, IConnectionDependencyValidator // TypeDefIndex: 2389
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private int <MinIntroduceLevel>k__BackingField; // 0x44
	[CompilerGenerated]
	[SerializeField]
	private bool <ConnectionRequiredForActivation>k__BackingField; // 0x48
	[CompilerGenerated]
	[SerializeField]
	private bool <ConnectionRequiredForCompletion>k__BackingField; // 0x49
	[SerializeField]
	[CompilerGenerated]
	private List<Stage> <Stages>k__BackingField; // 0x50
	[CompilerGenerated]
	[SerializeField]
	[Foldout("Super Pass")]
	private int <SuperPassExtraTokenAmount>k__BackingField; // 0x58
	[CompilerGenerated]
	[SerializeField]
	[Foldout("Super Pass")]
	private int <SuperPassTokenMultiplier>k__BackingField; // 0x5C
	public List<SeasonalPassProduct> productHolders; // 0x60
	[Foldout("Bonus Bank")]
	public int bonusBankDefaultSize; // 0x68
	[Foldout("Bonus Bank")]
	public int bonusBankUpgradedSize; // 0x6C
	[Foldout("Bonus Bank")]
	public int bonusStageScore; // 0x70
	[Foldout("Bonus Bank")]
	public int bonusStageCoinAmount; // 0x74

	// Properties
	public override EventType Type { get; }
	public int MinIntroduceLevel { get; set; }
	public bool ConnectionRequiredForActivation { get; set; }
	public bool ConnectionRequiredForCompletion { get; set; }
	public List<Stage> Stages { get; set; }
	public int SuperPassExtraTokenAmount { get; set; }
	public int SuperPassTokenMultiplier { get; set; }
	[JsonIgnore]
	public bool AreAllProductsInitialized { get; }
	[JsonIgnore]
	public int DefaultStageCount { get; }
	[JsonIgnore]
	public int BonusBankStageCount { get; }
	[JsonIgnore]
	public int BonusBankSize { get; }
	[JsonIgnore]
	public int MaxCollectableCoinAmountFromBank { get; }

	// Methods

	// RVA: 0x2AB5400 Offset: 0x2AB1400 VA: 0x2AB5400 Slot: 6
	public override EventType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2AB5408 Offset: 0x2AB1408 VA: 0x2AB5408 Slot: 27
	public int get_MinIntroduceLevel() { }

	[CompilerGenerated]
	// RVA: 0x2AB5410 Offset: 0x2AB1410 VA: 0x2AB5410 Slot: 28
	public void set_MinIntroduceLevel(int value) { }

	[CompilerGenerated]
	// RVA: 0x2AB5418 Offset: 0x2AB1418 VA: 0x2AB5418 Slot: 32
	public bool get_ConnectionRequiredForActivation() { }

	[CompilerGenerated]
	// RVA: 0x2AB5420 Offset: 0x2AB1420 VA: 0x2AB5420 Slot: 33
	public void set_ConnectionRequiredForActivation(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2AB542C Offset: 0x2AB142C VA: 0x2AB542C Slot: 36
	public bool get_ConnectionRequiredForCompletion() { }

	[CompilerGenerated]
	// RVA: 0x2AB5434 Offset: 0x2AB1434 VA: 0x2AB5434 Slot: 37
	public void set_ConnectionRequiredForCompletion(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2AB5440 Offset: 0x2AB1440 VA: 0x2AB5440 Slot: 11
	public List<Stage> get_Stages() { }

	[CompilerGenerated]
	// RVA: 0x2AB5448 Offset: 0x2AB1448 VA: 0x2AB5448 Slot: 12
	public void set_Stages(List<Stage> value) { }

	[CompilerGenerated]
	// RVA: 0x2AB5450 Offset: 0x2AB1450 VA: 0x2AB5450
	public int get_SuperPassExtraTokenAmount() { }

	[CompilerGenerated]
	// RVA: 0x2AB5458 Offset: 0x2AB1458 VA: 0x2AB5458
	public void set_SuperPassExtraTokenAmount(int value) { }

	[CompilerGenerated]
	// RVA: 0x2AB5460 Offset: 0x2AB1460 VA: 0x2AB5460
	public int get_SuperPassTokenMultiplier() { }

	[CompilerGenerated]
	// RVA: 0x2AB5468 Offset: 0x2AB1468 VA: 0x2AB5468
	public void set_SuperPassTokenMultiplier(int value) { }

	// RVA: 0x2AB5470 Offset: 0x2AB1470 VA: 0x2AB5470
	public bool get_AreAllProductsInitialized() { }

	// RVA: 0x2AB5574 Offset: 0x2AB1574 VA: 0x2AB5574
	public int get_DefaultStageCount() { }

	// RVA: 0x2AB55D0 Offset: 0x2AB15D0 VA: 0x2AB55D0
	public int get_BonusBankStageCount() { }

	// RVA: 0x2AB55EC Offset: 0x2AB15EC VA: 0x2AB55EC
	public int get_BonusBankSize() { }

	// RVA: 0x2AB576C Offset: 0x2AB176C VA: 0x2AB576C
	public int get_MaxCollectableCoinAmountFromBank() { }

	// RVA: 0x2AB578C Offset: 0x2AB178C VA: 0x2AB578C
	public int GetCollectedCoinAmountFromBank(int stageIndex) { }

	// RVA: 0x2AB5944 Offset: 0x2AB1944 VA: 0x2AB5944
	public void InitializeProducts() { }

	// RVA: 0x2AB5AB0 Offset: 0x2AB1AB0 VA: 0x2AB5AB0
	public void RemoveRegisteredProducts() { }

	// RVA: 0x2AB5C1C Offset: 0x2AB1C1C VA: 0x2AB5C1C
	public ProductInfo GetProductInfo(PassType passType) { }

	// RVA: 0x2AB5D20 Offset: 0x2AB1D20 VA: 0x2AB5D20
	public void AddBonusBankStages(Nullable<int> count) { }

	// RVA: 0x2AB5E94 Offset: 0x2AB1E94 VA: 0x2AB5E94
	public void UpgradeBonusBankStages() { }

	// RVA: 0x2AB5F08 Offset: 0x2AB1F08 VA: 0x2AB5F08
	public void ManipulateStageScores() { }

	// RVA: 0x2AB60C4 Offset: 0x2AB20C4 VA: 0x2AB60C4
	public void .ctor() { }
}

