// Namespace: _Project.Scripts.Gameplay.States.RollingParkHolder
[Serializable]
public class RollingParkHolder : HolderState, IMatchListener, IDurabilityHolder, IShuffleBlocker // TypeDefIndex: 121
{
	// Fields
	private static readonly RollingParkHolder.PokingVisualReveal KeyReveal; // 0x0
	private static readonly RollingParkHolder.PokingVisualReveal HammerReveal; // 0x10
	private static readonly RollingParkHolder.PokingVisualReveal StoneLockReveal; // 0x20
	private static readonly RollingParkHolder.PokingVisualReveal ColorSwapReveal; // 0x30
	[TupleElementNames(new[] { "visual", "reveal" })]
	private static readonly List<ValueTuple<Transform, RollingParkHolder.PokingVisualReveal>> PokingVisualsBuffer; // 0x40
	private const Ease RopeRevealEase = 11;
	private const float RopeRevealDuration = 0.3;
	[SerializeField]
	[CompilerGenerated]
	private int <CoveredRowCount>k__BackingField; // 0x38
	[JsonIgnore]
	private int _durability; // 0x3C
	[JsonIgnore]
	private Queue<bool> _revealQueue; // 0x40
	[JsonIgnore]
	private bool _isRevealing; // 0x48

	// Properties
	public override string LogKey { get; }
	public int CoveredRowCount { get; set; }
	[JsonIgnore]
	public RollingParkHolderStateObject StateObject { get; }
	[JsonIgnore]
	public int Durability { get; }
	[JsonIgnore]
	private int CoveredUnitCount { get; }
	[JsonIgnore]
	private bool HasCoveredUnits { get; }

	// Methods

	// RVA: 0x28D21B0 Offset: 0x28CE1B0 VA: 0x28D21B0 Slot: 5
	public override string get_LogKey() { }

	[CompilerGenerated]
	// RVA: 0x28D2284 Offset: 0x28CE284 VA: 0x28D2284
	public int get_CoveredRowCount() { }

	[CompilerGenerated]
	// RVA: 0x28D228C Offset: 0x28CE28C VA: 0x28D228C
	public void set_CoveredRowCount(int value) { }

	// RVA: 0x28D2294 Offset: 0x28CE294 VA: 0x28D2294
	public RollingParkHolderStateObject get_StateObject() { }

	// RVA: 0x28D2310 Offset: 0x28CE310 VA: 0x28D2310 Slot: 17
	public int get_Durability() { }

	// RVA: 0x28D21CC Offset: 0x28CE1CC VA: 0x28D21CC
	private int get_CoveredUnitCount() { }

	// RVA: 0x28D2404 Offset: 0x28CE404 VA: 0x28D2404
	private bool get_HasCoveredUnits() { }

	// RVA: 0x28D241C Offset: 0x28CE41C VA: 0x28D241C
	public void .ctor() { }

	// RVA: 0x28D2424 Offset: 0x28CE424 VA: 0x28D2424
	public void .ctor(StateType stateType) { }

	// RVA: 0x28D242C Offset: 0x28CE42C VA: 0x28D242C
	public void .ctor(Holder holder, StateType stateType, RollingParkHolder stateData) { }

	// RVA: 0x28D24F0 Offset: 0x28CE4F0 VA: 0x28D24F0
	private int CalculateDurability() { }

	// RVA: 0x28D25E0 Offset: 0x28CE5E0 VA: 0x28D25E0 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28D2678 Offset: 0x28CE678 VA: 0x28D2678 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28D2710 Offset: 0x28CE710 VA: 0x28D2710 Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28D2714 Offset: 0x28CE714 VA: 0x28D2714 Slot: 11
	public override void RemoveStateObject() { }

	// RVA: 0x28D27BC Offset: 0x28CE7BC VA: 0x28D27BC Slot: 14
	public void OnMatchVehicles(GameUnitID unitID, Holder holder) { }

	// RVA: 0x28D27C4 Offset: 0x28CE7C4 VA: 0x28D27C4
	public void DecreaseDurability(int amount) { }

	// RVA: 0x28D2900 Offset: 0x28CE900 VA: 0x28D2900
	public void SetDurability(int durability) { }

	[AsyncStateMachine(typeof(RollingParkHolder.<PlayRevealQueueAsync>d__35))]
	// RVA: 0x28D285C Offset: 0x28CE85C VA: 0x28D285C
	private UniTaskVoid PlayRevealQueueAsync() { }

	// RVA: 0x28D2908 Offset: 0x28CE908 VA: 0x28D2908
	private void CompleteCoveredUnits(List<GameUnit> units) { }

	// RVA: 0x28D2AC0 Offset: 0x28CEAC0 VA: 0x28D2AC0
	private void PlayUnitReveal(GameUnit unit) { }

	// RVA: 0x28D2B20 Offset: 0x28CEB20 VA: 0x28D2B20
	private void PlayPokingVisualsReveal(GameUnit unit) { }

	// RVA: 0x28D35B8 Offset: 0x28CF5B8 VA: 0x28D35B8
	private void PlayRopeReveal(GameUnit unit) { }

	// RVA: 0x28D2DBC Offset: 0x28CEDBC VA: 0x28D2DBC
	private List<ValueTuple<Transform, RollingParkHolder.PokingVisualReveal>> GetPokingVisuals(GameUnit unit) { }

	// RVA: 0x28D3790 Offset: 0x28CF790 VA: 0x28D3790 Slot: 9
	public override void Complete() { }

	// RVA: 0x28D2318 Offset: 0x28CE318 VA: 0x28D2318
	public static HashSet<GameUnit> GetCoveredUnits(Holder holder) { }

	// RVA: 0x28D3800 Offset: 0x28CF800 VA: 0x28D3800
	public static List<GameUnit> GetRevealedUnits(Holder targetHolder, HashSet<GameUnit> coveredUnits, out int edgeRowIndex) { }

	// RVA: 0x28D3FA0 Offset: 0x28CFFA0 VA: 0x28D3FA0
	private static void .cctor() { }
}

