// Namespace: _Project.Scripts.Gameplay.States.MysteryUnit
[Serializable]
public class MysteryUnit : GameUnitState, IMatchBlocker, IVisualCoveringState, IColorGroupingBlocker, IGameUnitEntryBlocker // TypeDefIndex: 142
{
	// Fields
	[JsonIgnore]
	private MysteryGameUnitStateObject mysteryStateObject; // 0x38
	[CompilerGenerated]
	private MysteryUnit <PairMystery>k__BackingField; // 0x40

	// Properties
	[JsonIgnore]
	private MysteryGameUnitStateObject StateObject { get; }
	[JsonIgnore]
	public MysteryUnit PairMystery { get; set; }

	// Methods

	// RVA: 0x28D9554 Offset: 0x28D5554 VA: 0x28D9554
	private MysteryGameUnitStateObject get_StateObject() { }

	[CompilerGenerated]
	// RVA: 0x28D95EC Offset: 0x28D55EC VA: 0x28D95EC
	public MysteryUnit get_PairMystery() { }

	[CompilerGenerated]
	// RVA: 0x28D95F4 Offset: 0x28D55F4 VA: 0x28D95F4
	private void set_PairMystery(MysteryUnit value) { }

	// RVA: 0x28D95FC Offset: 0x28D55FC VA: 0x28D95FC
	public void .ctor() { }

	// RVA: 0x28D9604 Offset: 0x28D5604 VA: 0x28D9604
	public void .ctor(StateType stateType) { }

	// RVA: 0x28D9608 Offset: 0x28D5608 VA: 0x28D9608
	public void .ctor(GameUnit gameUnit, MysteryUnit other) { }

	// RVA: 0x28D9610 Offset: 0x28D5610 VA: 0x28D9610
	public void RegisterPair(MysteryUnit pair) { }

	// RVA: 0x28D9618 Offset: 0x28D5618 VA: 0x28D9618 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28D973C Offset: 0x28D573C VA: 0x28D973C Slot: 7
	public override void StopListening() { }

	// RVA: 0x28D9860 Offset: 0x28D5860 VA: 0x28D9860
	private void OnGameUnitMoveStarted(GameUnit movedGameUnit) { }

	// RVA: 0x28D98E8 Offset: 0x28D58E8 VA: 0x28D98E8
	public void CompletePair() { }

	// RVA: 0x28D992C Offset: 0x28D592C VA: 0x28D992C Slot: 9
	public override void Complete() { }

	// RVA: 0x28D99BC Offset: 0x28D59BC VA: 0x28D99BC Slot: 11
	public override void RemoveStateObject() { }

	// RVA: 0x28D99FC Offset: 0x28D59FC VA: 0x28D99FC Slot: 14
	public override StateInfo GetStateInfo() { }

	// RVA: 0x28D9A9C Offset: 0x28D5A9C VA: 0x28D9A9C Slot: 10
	public override void PlayVFXAnimation() { }
}

