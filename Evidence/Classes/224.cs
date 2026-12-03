// Namespace: _Project.Scripts.Gameplay.States.ColorLockedHolder
[Serializable]
public class ColorLockedHolder : HolderState, IDurabilityHolderState, IDurabilityHolder, IMatchListener, IInputBlocker, ISkinHolder, IColorHolder, IGameUnitTransferBlocker, IGameUnitEntryBlocker, IGameUnitExitBlocker, IShuffleBlocker, IRemoveColorBlocker // TypeDefIndex: 224
{
	// Fields
	[CompilerGenerated]
	private SkinType <SkinType>k__BackingField; // 0x38
	[CompilerGenerated]
	private ColorType <ColorType>k__BackingField; // 0x3C
	[CompilerGenerated]
	[SerializeField]
	private int <Durability>k__BackingField; // 0x40
	[JsonIgnore]
	public VehicleID expectedUnitID; // 0x48

	// Properties
	public SkinType SkinType { get; set; }
	public ColorType ColorType { get; set; }
	public int Durability { get; set; }
	[JsonIgnore]
	private ColorLockedHolderStateObject StateObject { get; }
	[JsonIgnore]
	private VehicleID ExpectedUnitID { get; }
	public override string LogKey { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x28ED8BC Offset: 0x28E98BC VA: 0x28ED8BC Slot: 20
	public SkinType get_SkinType() { }

	[CompilerGenerated]
	// RVA: 0x28ED8C4 Offset: 0x28E98C4 VA: 0x28ED8C4 Slot: 21
	public void set_SkinType(SkinType value) { }

	[CompilerGenerated]
	// RVA: 0x28ED8CC Offset: 0x28E98CC VA: 0x28ED8CC Slot: 22
	public ColorType get_ColorType() { }

	[CompilerGenerated]
	// RVA: 0x28ED8D4 Offset: 0x28E98D4 VA: 0x28ED8D4 Slot: 23
	public void set_ColorType(ColorType value) { }

	[CompilerGenerated]
	// RVA: 0x28ED8DC Offset: 0x28E98DC VA: 0x28ED8DC Slot: 16
	public int get_Durability() { }

	[CompilerGenerated]
	// RVA: 0x28ED8E4 Offset: 0x28E98E4 VA: 0x28ED8E4
	public void set_Durability(int value) { }

	// RVA: 0x28ED8EC Offset: 0x28E98EC VA: 0x28ED8EC
	private ColorLockedHolderStateObject get_StateObject() { }

	// RVA: 0x28ED968 Offset: 0x28E9968 VA: 0x28ED968
	private VehicleID get_ExpectedUnitID() { }

	// RVA: 0x28ED9F4 Offset: 0x28E99F4 VA: 0x28ED9F4 Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28EDA04 Offset: 0x28E9A04 VA: 0x28EDA04
	public void .ctor() { }

	// RVA: 0x28EDA0C Offset: 0x28E9A0C VA: 0x28EDA0C
	public void .ctor(StateType stateType) { }

	// RVA: 0x28EDA14 Offset: 0x28E9A14 VA: 0x28EDA14
	public void .ctor(Holder holder, ColorLockedHolder other) { }

	// RVA: 0x28EDA5C Offset: 0x28E9A5C VA: 0x28EDA5C Slot: 6
	public override void StartListening() { }

	// RVA: 0x28EDAF4 Offset: 0x28E9AF4 VA: 0x28EDAF4 Slot: 7
	public override void StopListening() { }

	[AsyncStateMachine(typeof(ColorLockedHolder.<Complete>d__24))]
	// RVA: 0x28EDB8C Offset: 0x28E9B8C VA: 0x28EDB8C Slot: 9
	public override void Complete() { }

	// RVA: 0x28EDC40 Offset: 0x28E9C40 VA: 0x28EDC40 Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28EDA54 Offset: 0x28E9A54 VA: 0x28EDA54 Slot: 14
	public void SetDurability(int durability) { }

	// RVA: 0x28EDC44 Offset: 0x28E9C44 VA: 0x28EDC44 Slot: 15
	public void DecreaseDurability(int amount) { }

	// RVA: 0x28EDC74 Offset: 0x28E9C74 VA: 0x28EDC74 Slot: 11
	public override void RemoveStateObject() { }

	// RVA: 0x28EDD08 Offset: 0x28E9D08 VA: 0x28EDD08 Slot: 17
	public void OnMatchVehicles(GameUnitID unitID, Holder holder) { }
}

