// Namespace: _Project.Scripts.Gameplay.States.PadlockHolder
[Serializable]
public class PadlockHolder : HolderState, IInputBlocker, IColorHolder, IGameUnitTransferBlocker, IGameUnitEntryBlocker, IGameUnitExitBlocker, IShuffleBlocker, IRemoveColorBlocker, IMatchListener // TypeDefIndex: 134
{
	// Fields
	[CompilerGenerated]
	private ColorType <ColorType>k__BackingField; // 0x38
	[SerializeField]
	[CompilerGenerated]
	private int <Durability>k__BackingField; // 0x3C
	private const float MOVE_ANIMATION_DURATION = 0.75;
	private const float DESTROY_DURATION = 0.5;
	private const float ANIMATOR_DURATION = 1.5;

	// Properties
	public ColorType ColorType { get; set; }
	public int Durability { get; set; }
	private PadlockHolderStateObject StateObject { get; }
	public override string LogKey { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x28D6858 Offset: 0x28D2858 VA: 0x28D6858 Slot: 14
	public ColorType get_ColorType() { }

	[CompilerGenerated]
	// RVA: 0x28D6860 Offset: 0x28D2860 VA: 0x28D6860 Slot: 15
	public void set_ColorType(ColorType value) { }

	[CompilerGenerated]
	// RVA: 0x28D6868 Offset: 0x28D2868 VA: 0x28D6868
	public int get_Durability() { }

	[CompilerGenerated]
	// RVA: 0x28D6870 Offset: 0x28D2870 VA: 0x28D6870
	public void set_Durability(int value) { }

	// RVA: 0x28D6878 Offset: 0x28D2878 VA: 0x28D6878
	private PadlockHolderStateObject get_StateObject() { }

	// RVA: 0x28D68F4 Offset: 0x28D28F4 VA: 0x28D68F4 Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28D6904 Offset: 0x28D2904 VA: 0x28D6904
	public void .ctor() { }

	// RVA: 0x28D690C Offset: 0x28D290C VA: 0x28D690C
	public void .ctor(StateType stateType) { }

	// RVA: 0x28D6914 Offset: 0x28D2914 VA: 0x28D6914
	public void .ctor(Holder holder, PadlockHolder other) { }

	// RVA: 0x28D6954 Offset: 0x28D2954 VA: 0x28D6954 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28D6AE8 Offset: 0x28D2AE8 VA: 0x28D6AE8 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28D6C7C Offset: 0x28D2C7C VA: 0x28D6C7C Slot: 8
	public override void Update() { }

	[AsyncStateMachine(typeof(PadlockHolder.<Complete>d__21))]
	// RVA: 0x28D6E20 Offset: 0x28D2E20 VA: 0x28D6E20 Slot: 9
	public override void Complete() { }

	// RVA: 0x28D6ED4 Offset: 0x28D2ED4 VA: 0x28D6ED4 Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28D694C Offset: 0x28D294C VA: 0x28D694C
	public void SetDurability(int durability) { }

	// RVA: 0x28D6ED8 Offset: 0x28D2ED8 VA: 0x28D6ED8
	public void DecreaseDurability(int amount) { }

	// RVA: 0x28D6F10 Offset: 0x28D2F10 VA: 0x28D6F10 Slot: 11
	public override void RemoveStateObject() { }

	// RVA: 0x28D6F84 Offset: 0x28D2F84 VA: 0x28D6F84
	private void OnGameUnitEnteredConveyor(GameUnit gameUnit) { }

	// RVA: 0x28D760C Offset: 0x28D360C VA: 0x28D760C
	private bool IsFinalKey() { }

	// RVA: 0x28D761C Offset: 0x28D361C VA: 0x28D761C Slot: 18
	public void OnMatchVehicles(GameUnitID unitID, Holder holder) { }
}

