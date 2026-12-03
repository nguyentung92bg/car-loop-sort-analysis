// Namespace: _Project.Scenes.Gameplay.Mechanics.Holders.StandardHolder.States.SecretParkCoveredHolderState
[Serializable]
public class SecretParkCoveredHolderState : HolderState, IInputBlocker, IGameUnitTransferBlocker, IGameUnitEntryBlocker, IGameUnitExitBlocker, ISplineBindBlocker, IDurabilityHolder, IShuffleBlocker, IRemoveColorBlocker // TypeDefIndex: 753
{
	// Fields
	private const float HIDDEN_POSITION_Y = -2.9;
	private const float HIDDEN_SCALE_X = 0.88;
	private const float HIDDEN_SCALE_Z = 0.9;
	private const int REVEAL_SORTING_ORDER = -40;
	private const float RISE_DURATION = 0.26;
	private const float OVERSHOOT_HEIGHT = 0.3;
	private const float FALL_DURATION = 0.1;
	private const float IMPACT_HEIGHT = 0.2;
	private const float SCALE_UP_START_PROGRESS = 0.3;
	private const float LANDING_DIP_DEPTH = 0.04;
	private const float LANDING_DIP_DURATION = 0.2;
	private const float LANDING_SQUASH = 0.02;
	private const float CONNECT_MESH_SCALE_UP_DURATION = 0.2;
	private const float UNIT_SPRING_DEPTH = 0.12;
	private const float UNIT_SPRING_SQUASH = 0.12;
	private const float UNIT_SPRING_DURATION = 0.5;
	private const float UNIT_DELAY_PER_ROW = 0.03;
	private const float SPRING_FREQUENCY = 2;
	private const float SPRING_DAMPING = 4.5;
	[SerializeField]
	[CompilerGenerated]
	private int <Id>k__BackingField; // 0x38
	[JsonIgnore]
	private int _durability; // 0x3C
	[JsonIgnore]
	private bool _isRevealing; // 0x40

	// Properties
	public override string LogKey { get; }
	public int Id { get; set; }
	[JsonIgnore]
	public int Durability { get; }

	// Methods

	// RVA: 0x2CE8F4C Offset: 0x2CE4F4C VA: 0x2CE8F4C Slot: 5
	public override string get_LogKey() { }

	[CompilerGenerated]
	// RVA: 0x2CE8F5C Offset: 0x2CE4F5C VA: 0x2CE8F5C
	public int get_Id() { }

	[CompilerGenerated]
	// RVA: 0x2CE8F64 Offset: 0x2CE4F64 VA: 0x2CE8F64
	public void set_Id(int value) { }

	// RVA: 0x2CE8F6C Offset: 0x2CE4F6C VA: 0x2CE8F6C Slot: 14
	public int get_Durability() { }

	// RVA: 0x2CE8F74 Offset: 0x2CE4F74 VA: 0x2CE8F74
	public void .ctor() { }

	// RVA: 0x2CE8F7C Offset: 0x2CE4F7C VA: 0x2CE8F7C
	public void .ctor(StateType stateType) { }

	// RVA: 0x2CE8F84 Offset: 0x2CE4F84 VA: 0x2CE8F84
	public void .ctor(Holder holder, StateType stateType, SecretParkCoveredHolderState stateData) { }

	// RVA: 0x2CE8FC0 Offset: 0x2CE4FC0 VA: 0x2CE8FC0
	private void HideUnderCover() { }

	// RVA: 0x2CE90C8 Offset: 0x2CE50C8 VA: 0x2CE90C8
	public void DecreaseDurability(int amount, Action onImpact) { }

	// RVA: 0x2CE91C8 Offset: 0x2CE51C8 VA: 0x2CE91C8
	public void SetDurability(int durability) { }

	[AsyncStateMachine(typeof(SecretParkCoveredHolderState.<PlayReveal>d__35))]
	// RVA: 0x2CE910C Offset: 0x2CE510C VA: 0x2CE910C
	private UniTaskVoid PlayReveal(Action onImpact) { }

	// RVA: 0x2CE91D0 Offset: 0x2CE51D0 VA: 0x2CE91D0
	public void ApplyRevealSortingGroup() { }

	// RVA: 0x2CE927C Offset: 0x2CE527C VA: 0x2CE927C
	private void RemoveRevealSortingGroup() { }

	// RVA: 0x2CE9310 Offset: 0x2CE5310 VA: 0x2CE9310
	private Sequence PlayRevealSequence(Action onImpact) { }

	// RVA: 0x2CE97D0 Offset: 0x2CE57D0 VA: 0x2CE97D0
	private void InsertConnectMeshScaleUp(Sequence sequence, float startTime) { }

	// RVA: 0x2CE997C Offset: 0x2CE597C VA: 0x2CE997C
	private void InsertUnitReactions(Sequence sequence, float impactTime) { }

	// RVA: 0x2CE9FD0 Offset: 0x2CE5FD0 VA: 0x2CE9FD0
	private static Vector3 GetSquashScale(float squash) { }

	// RVA: 0x2CE9FEC Offset: 0x2CE5FEC VA: 0x2CE9FEC
	private static float EvaluateSpring(float t) { }

	// RVA: 0x2CEA034 Offset: 0x2CE6034 VA: 0x2CEA034 Slot: 6
	public override void StartListening() { }

	// RVA: 0x2CEA038 Offset: 0x2CE6038 VA: 0x2CEA038 Slot: 7
	public override void StopListening() { }

	// RVA: 0x2CEA03C Offset: 0x2CE603C VA: 0x2CEA03C Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x2CEA040 Offset: 0x2CE6040 VA: 0x2CEA040 Slot: 11
	public override void RemoveStateObject() { }
}

