// Namespace: _Project.Scripts.Gameplay.States.SurpriseUnit
[Serializable]
public class SurpriseUnit : GameUnitState, IMatchListener, IRemoveColorPriority, ILayerChangeListener, IHolderCompletionBlocker, ICompletionBlocker, IVehicleIDProviderState<SurpriseVehicleID> // TypeDefIndex: 102
{
	// Fields
	[JsonIgnore]
	private SurpriseUnitGameUnitStateObject surpriseUnitObject; // 0x38
	[CompilerGenerated]
	private SurpriseVehicleID <SurpriseVehicleID>k__BackingField; // 0x40
	[CompilerGenerated]
	private int <UnitIndex>k__BackingField; // 0x48

	// Properties
	public override string LogKey { get; }
	[JsonIgnore]
	private SurpriseUnitGameUnitStateObject StateObject { get; }
	public SurpriseVehicleID SurpriseVehicleID { get; set; }
	public int UnitIndex { get; set; }
	[JsonIgnore]
	public SurpriseVehicleID VehicleID { get; }
	[JsonIgnore]
	public int RemoveColorPriority { get; }

	// Methods

	// RVA: 0x28CF414 Offset: 0x28CB414 VA: 0x28CF414 Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28CF438 Offset: 0x28CB438 VA: 0x28CF438
	private SurpriseUnitGameUnitStateObject get_StateObject() { }

	[CompilerGenerated]
	// RVA: 0x28CF4D0 Offset: 0x28CB4D0 VA: 0x28CF4D0
	public SurpriseVehicleID get_SurpriseVehicleID() { }

	[CompilerGenerated]
	// RVA: 0x28CF4D8 Offset: 0x28CB4D8 VA: 0x28CF4D8
	public void set_SurpriseVehicleID(SurpriseVehicleID value) { }

	[CompilerGenerated]
	// RVA: 0x28CF4E0 Offset: 0x28CB4E0 VA: 0x28CF4E0
	public int get_UnitIndex() { }

	[CompilerGenerated]
	// RVA: 0x28CF4E8 Offset: 0x28CB4E8 VA: 0x28CF4E8
	public void set_UnitIndex(int value) { }

	// RVA: 0x28CF4F0 Offset: 0x28CB4F0 VA: 0x28CF4F0 Slot: 20
	public SurpriseVehicleID get_VehicleID() { }

	// RVA: 0x28CF4F8 Offset: 0x28CB4F8 VA: 0x28CF4F8 Slot: 18
	public int get_RemoveColorPriority() { }

	// RVA: 0x28CF500 Offset: 0x28CB500 VA: 0x28CF500
	public void .ctor() { }

	// RVA: 0x28CF508 Offset: 0x28CB508 VA: 0x28CF508
	public void .ctor(StateType stateType) { }

	// RVA: 0x28CF50C Offset: 0x28CB50C VA: 0x28CF50C
	public void .ctor(GameUnit gameUnit, SurpriseUnit state) { }

	// RVA: 0x28CF670 Offset: 0x28CB670 VA: 0x28CF670 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28CF708 Offset: 0x28CB708 VA: 0x28CF708 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28CF7A0 Offset: 0x28CB7A0 VA: 0x28CF7A0 Slot: 14
	public override StateInfo GetStateInfo() { }

	// RVA: 0x28CF840 Offset: 0x28CB840 VA: 0x28CF840 Slot: 15
	public void OnMatchVehicles(GameUnitID unitID, Holder holder) { }

	// RVA: 0x28CFA14 Offset: 0x28CBA14 VA: 0x28CFA14 Slot: 9
	public override void Complete() { }

	// RVA: 0x28CFA54 Offset: 0x28CBA54 VA: 0x28CFA54 Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28CFC78 Offset: 0x28CBC78 VA: 0x28CFC78 Slot: 19
	public void OnLayerChanged(int layer) { }

	// RVA: 0x28CFCC8 Offset: 0x28CBCC8 VA: 0x28CFCC8 Slot: 0
	public override bool Equals(object other) { }
}

