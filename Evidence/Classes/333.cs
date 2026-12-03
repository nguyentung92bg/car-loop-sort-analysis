// Namespace: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor
public class RemoveColor : InGameBooster // TypeDefIndex: 333
{
	// Fields
	private const float FLY_DURATION = 0.6;
	private static readonly Vector3 FlyTarget; // 0x0
	[CompilerGenerated]
	private List<Holder> <AvailableHolders>k__BackingField; // 0x30
	[CompilerGenerated]
	private HashSet<GameUnitID> <BlockedUnitIDs>k__BackingField; // 0x38
	[CompilerGenerated]
	private List<Vehicle> <VehiclesOnConveyor>k__BackingField; // 0x40
	[CompilerGenerated]
	private Dictionary<VehicleID, HashSet<Vehicle>> <TargetGroups>k__BackingField; // 0x48
	private const float REVEAL_WAIT_AFTER = 0.25;
	private const float ARC_HEIGHT = 10;
	private const float STAGGER_DELAY = 0.06;
	private const float SCALE_DOWN_DURATION = 0.15;
	private const float RISE_RATIO = 0.7;

	// Properties
	private SplineElementsManager SplineElementsManager { get; }
	private HolderSpawner HolderSpawner { get; }
	public override string UnavailableMessage { get; }
	public override bool IsAvailable { get; }
	private List<Holder> AvailableHolders { get; set; }
	private HashSet<GameUnitID> BlockedUnitIDs { get; set; }
	private List<Vehicle> VehiclesOnConveyor { get; set; }
	private Dictionary<VehicleID, HashSet<Vehicle>> TargetGroups { get; set; }

	// Methods

	// RVA: 0x2A287B0 Offset: 0x2A247B0 VA: 0x2A287B0
	private SplineElementsManager get_SplineElementsManager() { }

	// RVA: 0x2A28814 Offset: 0x2A24814 VA: 0x2A28814
	private HolderSpawner get_HolderSpawner() { }

	// RVA: 0x2A28878 Offset: 0x2A24878 VA: 0x2A28878
	public void .ctor() { }

	// RVA: 0x2A28A00 Offset: 0x2A24A00 VA: 0x2A28A00 Slot: 7
	public override string get_UnavailableMessage() { }

	// RVA: 0x2A28A40 Offset: 0x2A24A40 VA: 0x2A28A40 Slot: 6
	public override bool get_IsAvailable() { }

	[CompilerGenerated]
	// RVA: 0x2A29C4C Offset: 0x2A25C4C VA: 0x2A29C4C
	private List<Holder> get_AvailableHolders() { }

	[CompilerGenerated]
	// RVA: 0x2A29C54 Offset: 0x2A25C54 VA: 0x2A29C54
	private void set_AvailableHolders(List<Holder> value) { }

	[CompilerGenerated]
	// RVA: 0x2A29C5C Offset: 0x2A25C5C VA: 0x2A29C5C
	private HashSet<GameUnitID> get_BlockedUnitIDs() { }

	[CompilerGenerated]
	// RVA: 0x2A29C64 Offset: 0x2A25C64 VA: 0x2A29C64
	private void set_BlockedUnitIDs(HashSet<GameUnitID> value) { }

	[CompilerGenerated]
	// RVA: 0x2A29C6C Offset: 0x2A25C6C VA: 0x2A29C6C
	private List<Vehicle> get_VehiclesOnConveyor() { }

	[CompilerGenerated]
	// RVA: 0x2A29C74 Offset: 0x2A25C74 VA: 0x2A29C74
	private void set_VehiclesOnConveyor(List<Vehicle> value) { }

	[CompilerGenerated]
	// RVA: 0x2A29C7C Offset: 0x2A25C7C VA: 0x2A29C7C
	private Dictionary<VehicleID, HashSet<Vehicle>> get_TargetGroups() { }

	[CompilerGenerated]
	// RVA: 0x2A29C84 Offset: 0x2A25C84 VA: 0x2A29C84
	private void set_TargetGroups(Dictionary<VehicleID, HashSet<Vehicle>> value) { }

	// RVA: 0x2A29C8C Offset: 0x2A25C8C VA: 0x2A29C8C Slot: 8
	public override UniTask Use() { }

	// RVA: 0x2A29D58 Offset: 0x2A25D58 VA: 0x2A29D58
	private VehicleID GetVehicleID(Vehicle vehicle) { }

	[AsyncStateMachine(typeof(RemoveColor.<ExecuteRemoveColor>d__29))]
	// RVA: 0x2A29DE4 Offset: 0x2A25DE4 VA: 0x2A29DE4
	private UniTaskVoid ExecuteRemoveColor() { }

	[AsyncStateMachine(typeof(RemoveColor.<SpawnAnimationObject>d__30))]
	// RVA: 0x2A29E88 Offset: 0x2A25E88 VA: 0x2A29E88
	private UniTask<RemoveColorViewAnimation> SpawnAnimationObject() { }

	// RVA: 0x2A29F70 Offset: 0x2A25F70 VA: 0x2A29F70
	private bool IsAnyHolderDispatching() { }

	[AsyncStateMachine(typeof(RemoveColor.<WaitForActiveDispatches>d__32))]
	// RVA: 0x2A2A350 Offset: 0x2A26350 VA: 0x2A2A350
	private UniTask WaitForActiveDispatches() { }

	// RVA: 0x2A28A84 Offset: 0x2A24A84 VA: 0x2A28A84
	private int CountTotalUnmatchedUnitIDs() { }

	// RVA: 0x2A29354 Offset: 0x2A25354 VA: 0x2A29354
	private int CountDistinctRemovableUnitIDs() { }

	// RVA: 0x2A2B168 Offset: 0x2A27168 VA: 0x2A2B168
	private List<Holder> GetAvailableHolders() { }

	// RVA: 0x2A2B604 Offset: 0x2A27604 VA: 0x2A2B604
	private bool IsBlockedHolder(Holder holder) { }

	// RVA: 0x2A2A408 Offset: 0x2A26408 VA: 0x2A2A408
	private HashSet<GameUnitID> GetBlockedUnitIDs() { }

	// RVA: 0x2A2B854 Offset: 0x2A27854 VA: 0x2A2B854
	private void AddVehicleID(Vehicle vehicle) { }

	// RVA: 0x2A2BCAC Offset: 0x2A27CAC VA: 0x2A2BCAC
	private void BuildTargetGroups() { }

	// RVA: 0x2A2BC24 Offset: 0x2A27C24 VA: 0x2A2BC24
	private bool CanRemoveColor(Vehicle vehicle) { }

	// RVA: 0x2A2C67C Offset: 0x2A2867C VA: 0x2A2C67C
	private VehicleID SelectUnitIDToRemove(Dictionary<VehicleID, HashSet<Vehicle>> targetGroups) { }

	// RVA: 0x2A2C7FC Offset: 0x2A287FC VA: 0x2A2C7FC
	private float ComputeGroupAverageScore(HashSet<Vehicle> vehicles) { }

	// RVA: 0x2A2C95C Offset: 0x2A2895C VA: 0x2A2C95C
	private int GetCarRemoveColorScore(Vehicle vehicle) { }

	// RVA: 0x2A2CB28 Offset: 0x2A28B28 VA: 0x2A2CB28
	private void RevealSurpriseUnits(HashSet<Vehicle> vehicles) { }

	// RVA: 0x2A2CEE4 Offset: 0x2A28EE4 VA: 0x2A2CEE4
	private void RevealHiddenUnits(HashSet<Vehicle> vehicles) { }

	// RVA: 0x2A2D084 Offset: 0x2A29084 VA: 0x2A2D084
	private HashSet<Holder> RemoveCarsFromSources(HashSet<Vehicle> carsToRemove) { }

	// RVA: 0x2A2D8EC Offset: 0x2A298EC VA: 0x2A2D8EC
	private void TriggerUnlockers(HashSet<Vehicle> carsToRemove) { }

	// RVA: 0x2A2DB0C Offset: 0x2A29B0C VA: 0x2A2DB0C
	private void HandleStickyUnits(HashSet<Vehicle> vehicles) { }

	// RVA: 0x2A2DCE4 Offset: 0x2A29CE4 VA: 0x2A2DCE4
	private void HandleColorSwapUnits(HashSet<Vehicle> vehicles) { }

	// RVA: 0x2A2CE64 Offset: 0x2A28E64 VA: 0x2A2CE64
	private void MatchVehicles(VehicleID vehicleID) { }

	// RVA: 0x2A2DEC4 Offset: 0x2A29EC4 VA: 0x2A2DEC4
	private void ReorganizeHoldersAfterRemoval(HashSet<Holder> affectedHolders) { }

	[AsyncStateMachine(typeof(RemoveColor.<AnimateRemovalWithReorganize>d__56))]
	// RVA: 0x2A2E5B0 Offset: 0x2A2A5B0 VA: 0x2A2E5B0
	private UniTask AnimateRemovalWithReorganize(HashSet<Vehicle> carsToRemove, Vector3 target, HashSet<Holder> affectedHolders) { }

	[AsyncStateMachine(typeof(RemoveColor.<DelayedReorganize>d__57))]
	// RVA: 0x2A2E6B8 Offset: 0x2A2A6B8 VA: 0x2A2E6B8
	private UniTask DelayedReorganize(float delay, HashSet<Holder> affectedHolders) { }

	[AsyncStateMachine(typeof(RemoveColor.<AnimateCarArcToTarget>d__59))]
	// RVA: 0x2A2E794 Offset: 0x2A2A794 VA: 0x2A2E794
	private UniTask AnimateCarArcToTarget(Vehicle vehicle, Vector3 target, float delay) { }

	// RVA: 0x2A2E874 Offset: 0x2A2A874 VA: 0x2A2E874
	private static void .cctor() { }

	[CompilerGenerated]
	// RVA: 0x2A2E8C8 Offset: 0x2A2A8C8 VA: 0x2A2E8C8
	private void <Use>b__27_0() { }

	[CompilerGenerated]
	[DebuggerHidden]
	// RVA: 0x2A2E8E8 Offset: 0x2A2A8E8 VA: 0x2A2E8E8
	private UniTask <>n__0() { }

	[CompilerGenerated]
	// RVA: 0x2A2E8F0 Offset: 0x2A2A8F0 VA: 0x2A2E8F0
	private bool <WaitForActiveDispatches>b__32_0() { }

	[CompilerGenerated]
	// RVA: 0x2A2B564 Offset: 0x2A27564 VA: 0x2A2B564
	private void <CountDistinctRemovableUnitIDs>g__TryToIncreaseCount|34_0(Vehicle vehicle, ref RemoveColor.<>c__DisplayClass34_0 ) { }

	[CompilerGenerated]
	// RVA: 0x2A2E908 Offset: 0x2A2A908 VA: 0x2A2E908
	private bool <GetAvailableHolders>b__35_0(Holder x) { }

	[CompilerGenerated]
	// RVA: 0x2A2C50C Offset: 0x2A2850C VA: 0x2A2C50C
	private void <BuildTargetGroups>g__TryToAddTargetGroups|39_0(Vehicle vehicle) { }
}

