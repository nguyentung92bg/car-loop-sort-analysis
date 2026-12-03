// Namespace: _Project.Scripts.Gameplay.States.CarrierUnit
[Serializable]
public class CarrierUnit : GameUnitState, IMatchListener, ILayerChangeListener, IHolderCompletionBlocker, ICompletionBlocker, IRemoveColorBlocker, IVehicleIDProviderState<CarrierUnitVehicleID>, IVehicleSpawner // TypeDefIndex: 249
{
	// Fields
	[CompilerGenerated]
	private CarrierUnitVehicleID <CarrierUnitVehicleID>k__BackingField; // 0x38
	[CompilerGenerated]
	private List<VehicleData> <ChildCars>k__BackingField; // 0x40
	[CompilerGenerated]
	private int <UnitIndex>k__BackingField; // 0x48
	[JsonIgnore]
	private CarrierUnitStateObject carrierUnitObject; // 0x50

	// Properties
	public CarrierUnitVehicleID CarrierUnitVehicleID { get; set; }
	public List<VehicleData> ChildCars { get; set; }
	public int UnitIndex { get; set; }
	public override string LogKey { get; }
	[JsonIgnore]
	private CarrierUnitStateObject StateObject { get; }
	[JsonIgnore]
	public CarrierUnitVehicleID VehicleID { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x28F3D00 Offset: 0x28EFD00 VA: 0x28F3D00
	public CarrierUnitVehicleID get_CarrierUnitVehicleID() { }

	[CompilerGenerated]
	// RVA: 0x28F3D08 Offset: 0x28EFD08 VA: 0x28F3D08
	public void set_CarrierUnitVehicleID(CarrierUnitVehicleID value) { }

	[CompilerGenerated]
	// RVA: 0x28F3D10 Offset: 0x28EFD10 VA: 0x28F3D10 Slot: 22
	public List<VehicleData> get_ChildCars() { }

	[CompilerGenerated]
	// RVA: 0x28F3D18 Offset: 0x28EFD18 VA: 0x28F3D18 Slot: 23
	public void set_ChildCars(List<VehicleData> value) { }

	[CompilerGenerated]
	// RVA: 0x28F3D20 Offset: 0x28EFD20 VA: 0x28F3D20
	public int get_UnitIndex() { }

	[CompilerGenerated]
	// RVA: 0x28F3D28 Offset: 0x28EFD28 VA: 0x28F3D28
	public void set_UnitIndex(int value) { }

	// RVA: 0x28F3D30 Offset: 0x28EFD30 VA: 0x28F3D30 Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28F3D50 Offset: 0x28EFD50 VA: 0x28F3D50
	private CarrierUnitStateObject get_StateObject() { }

	// RVA: 0x28F3DE8 Offset: 0x28EFDE8 VA: 0x28F3DE8 Slot: 20
	public CarrierUnitVehicleID get_VehicleID() { }

	// RVA: 0x28F3DF0 Offset: 0x28EFDF0 VA: 0x28F3DF0
	public void .ctor() { }

	// RVA: 0x28F3DF8 Offset: 0x28EFDF8 VA: 0x28F3DF8
	public void .ctor(StateType stateType) { }

	// RVA: 0x28F3E00 Offset: 0x28EFE00 VA: 0x28F3E00
	public void .ctor(GameUnit gameUnit, CarrierUnit state) { }

	// RVA: 0x28F3F2C Offset: 0x28EFF2C VA: 0x28F3F2C
	private List<VehicleData> CloneChildCars(List<VehicleData> source) { }

	// RVA: 0x28F4120 Offset: 0x28F0120 VA: 0x28F4120
	public VehicleData GetChild(int index) { }

	// RVA: 0x28F41A0 Offset: 0x28F01A0 VA: 0x28F41A0
	private VehicleData BuildChildData(int index) { }

	// RVA: 0x28F42A4 Offset: 0x28F02A4 VA: 0x28F42A4 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28F433C Offset: 0x28F033C VA: 0x28F433C Slot: 7
	public override void StopListening() { }

	// RVA: 0x28F43D4 Offset: 0x28F03D4 VA: 0x28F43D4 Slot: 14
	public override StateInfo GetStateInfo() { }

	// RVA: 0x28F4478 Offset: 0x28F0478 VA: 0x28F4478 Slot: 15
	public void OnMatchVehicles(GameUnitID unitID, Holder holder) { }

	// RVA: 0x28F45AC Offset: 0x28F05AC VA: 0x28F45AC
	private void RemoveCarriersFromCells(Holder holder) { }

	// RVA: 0x28F4BB0 Offset: 0x28F0BB0 VA: 0x28F4BB0
	private void RemoveCarriersFromCells(Holder holder, HashSet<GameUnit> carriers) { }

	// RVA: 0x28F4648 Offset: 0x28F0648 VA: 0x28F4648
	private void TriggerUnlockers() { }

	// RVA: 0x28F46F8 Offset: 0x28F06F8 VA: 0x28F46F8
	private List<Vehicle> SpawnChildCars(Holder holder) { }

	// RVA: 0x28F4B24 Offset: 0x28F0B24 VA: 0x28F4B24
	private void CompleteAndResetUnit() { }

	// RVA: 0x28F4E30 Offset: 0x28F0E30 VA: 0x28F4E30
	private void ResetUnit(GameUnit target) { }

	// RVA: 0x28F4B60 Offset: 0x28F0B60 VA: 0x28F4B60
	private void UpdateHolder(Holder holder) { }

	// RVA: 0x28F4F5C Offset: 0x28F0F5C VA: 0x28F4F5C Slot: 9
	public override void Complete() { }

	// RVA: 0x28F4F90 Offset: 0x28F0F90 VA: 0x28F4F90 Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28F5228 Offset: 0x28F1228 VA: 0x28F5228 Slot: 18
	public void OnLayerChanged(int layer) { }

	// RVA: 0x28F52F4 Offset: 0x28F12F4 VA: 0x28F52F4 Slot: 0
	public override bool Equals(object other) { }

	[CompilerGenerated]
	// RVA: 0x28F536C Offset: 0x28F136C VA: 0x28F536C
	private bool <RemoveCarriersFromCells>b__29_0(GameUnit unit) { }
}

