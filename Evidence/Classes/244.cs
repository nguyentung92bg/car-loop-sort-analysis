// Namespace: _Project.Scripts.Gameplay.States.ClearableUnits
[Serializable]
public class ClearableUnits : GameUnitState, IHolderCompletionBlocker, INegativeFeedbackAnimationHolder, IMatchListener, ILayerChangeListener, IHolderEnterDurationMultiplierProvider, IIgnoreCompletionCheck, IVisualCoverDependent, IRemoveColorBlocker, IVehicleIDProviderState<ClearableUnitsVehicleID> // TypeDefIndex: 244
{
	// Fields
	[JsonIgnore]
	private ClearableUnitsGameUnitStateObject clearableUnitsStateObject; // 0x38
	[JsonIgnore]
	private bool isRemoving; // 0x40
	[CompilerGenerated]
	private ClearableUnitsVehicleID <ClearableUnitsVehicleID>k__BackingField; // 0x48
	[CompilerGenerated]
	private int <UnitIndex>k__BackingField; // 0x50
	[CompilerGenerated]
	private Sequence <FeedbackSequence>k__BackingField; // 0x58
	[CompilerGenerated]
	private readonly float <HolderEnterDurationMultiplier>k__BackingField; // 0x60

	// Properties
	public override string LogKey { get; }
	[JsonIgnore]
	private ClearableUnitsGameUnitStateObject StateObject { get; }
	public ClearableUnitsVehicleID ClearableUnitsVehicleID { get; set; }
	[JsonIgnore]
	public ClearableUnitsVehicleID VehicleID { get; }
	public int UnitIndex { get; set; }
	public Sequence FeedbackSequence { get; set; }
	public float HolderEnterDurationMultiplier { get; }

	// Methods

	// RVA: 0x28F23C8 Offset: 0x28EE3C8 VA: 0x28F23C8 Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28F23D4 Offset: 0x28EE3D4 VA: 0x28F23D4
	private ClearableUnitsGameUnitStateObject get_StateObject() { }

	[CompilerGenerated]
	// RVA: 0x28F246C Offset: 0x28EE46C VA: 0x28F246C
	public ClearableUnitsVehicleID get_ClearableUnitsVehicleID() { }

	[CompilerGenerated]
	// RVA: 0x28F2474 Offset: 0x28EE474 VA: 0x28F2474
	public void set_ClearableUnitsVehicleID(ClearableUnitsVehicleID value) { }

	// RVA: 0x28F247C Offset: 0x28EE47C VA: 0x28F247C Slot: 26
	public ClearableUnitsVehicleID get_VehicleID() { }

	[CompilerGenerated]
	// RVA: 0x28F2484 Offset: 0x28EE484 VA: 0x28F2484
	public int get_UnitIndex() { }

	[CompilerGenerated]
	// RVA: 0x28F248C Offset: 0x28EE48C VA: 0x28F248C
	public void set_UnitIndex(int value) { }

	[CompilerGenerated]
	// RVA: 0x28F2494 Offset: 0x28EE494 VA: 0x28F2494 Slot: 15
	public Sequence get_FeedbackSequence() { }

	[CompilerGenerated]
	// RVA: 0x28F249C Offset: 0x28EE49C VA: 0x28F249C Slot: 16
	public void set_FeedbackSequence(Sequence value) { }

	// RVA: 0x28F24A4 Offset: 0x28EE4A4 VA: 0x28F24A4
	public void .ctor() { }

	// RVA: 0x28F24B4 Offset: 0x28EE4B4 VA: 0x28F24B4
	public void .ctor(StateType stateType) { }

	// RVA: 0x28F24C4 Offset: 0x28EE4C4 VA: 0x28F24C4
	public void .ctor(GameUnit gameUnit, ClearableUnits other) { }

	// RVA: 0x28F2620 Offset: 0x28EE620 VA: 0x28F2620 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28F2788 Offset: 0x28EE788 VA: 0x28F2788 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28F2A3C Offset: 0x28EEA3C VA: 0x28F2A3C Slot: 24
	public void SetVisualCovered(bool covered) { }

	// RVA: 0x28F2A8C Offset: 0x28EEA8C VA: 0x28F2A8C Slot: 9
	public override void Complete() { }

	// RVA: 0x28F2AA8 Offset: 0x28EEAA8 VA: 0x28F2AA8 Slot: 19
	public void OnMatchVehicles(GameUnitID unitID, Holder holder) { }

	// RVA: 0x28F2B9C Offset: 0x28EEB9C VA: 0x28F2B9C Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28F2D4C Offset: 0x28EED4C VA: 0x28F2D4C Slot: 14
	public override StateInfo GetStateInfo() { }

	// RVA: 0x28F2DF0 Offset: 0x28EEDF0 VA: 0x28F2DF0 Slot: 11
	public override void RemoveStateObject() { }

	// RVA: 0x28F3480 Offset: 0x28EF480 VA: 0x28F3480
	private void ResetForPooling(GameUnit unit) { }

	// RVA: 0x28F34C8 Offset: 0x28EF4C8 VA: 0x28F34C8
	private void ClearRemainingStatesForPooling(GameUnit unit) { }

	// RVA: 0x28F290C Offset: 0x28EE90C VA: 0x28F290C
	private void KillFeedbackSequence() { }

	// RVA: 0x28F35D0 Offset: 0x28EF5D0 VA: 0x28F35D0 Slot: 0
	public override bool Equals(object other) { }

	// RVA: 0x28F3648 Offset: 0x28EF648 VA: 0x28F3648 Slot: 22
	public void OnLayerChanged(int layer) { }

	[CompilerGenerated]
	// RVA: 0x28F3698 Offset: 0x28EF698 VA: 0x28F3698 Slot: 23
	public float get_HolderEnterDurationMultiplier() { }
}

