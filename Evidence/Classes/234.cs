// Namespace: _Project.Scripts.Gameplay.States.ColoredStone
[Serializable]
public class ColoredStone : GameUnitState, IColorHolder, IMatchBlocker, IGameUnitTransferBlocker, IGameUnitEntryBlocker, IGameUnitExitBlocker, INegativeFeedbackAnimationHolder, IShuffleBlocker, IMatchListener, IVisualCoveringState, IColorGroupingBlocker, ILineShiftBlocker // TypeDefIndex: 234
{
	// Fields
	[CompilerGenerated]
	private ColorType <ColorType>k__BackingField; // 0x38
	[CompilerGenerated]
	private Sequence <FeedbackSequence>k__BackingField; // 0x40
	[CompilerGenerated]
	private List<BaseStateObject> <CoveredStateObjects>k__BackingField; // 0x48

	// Properties
	public ColorType ColorType { get; set; }
	public Sequence FeedbackSequence { get; set; }
	[JsonIgnore]
	public List<BaseStateObject> CoveredStateObjects { get; set; }
	public override string LogKey { get; }
	private ColoredStoneGameUnitStateObject StateObject { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x28EF48C Offset: 0x28EB48C VA: 0x28EF48C Slot: 15
	public ColorType get_ColorType() { }

	[CompilerGenerated]
	// RVA: 0x28EF494 Offset: 0x28EB494 VA: 0x28EF494 Slot: 16
	public void set_ColorType(ColorType value) { }

	[CompilerGenerated]
	// RVA: 0x28EF49C Offset: 0x28EB49C VA: 0x28EF49C Slot: 17
	public Sequence get_FeedbackSequence() { }

	[CompilerGenerated]
	// RVA: 0x28EF4A4 Offset: 0x28EB4A4 VA: 0x28EF4A4 Slot: 18
	public void set_FeedbackSequence(Sequence value) { }

	[CompilerGenerated]
	// RVA: 0x28EF4AC Offset: 0x28EB4AC VA: 0x28EF4AC
	public List<BaseStateObject> get_CoveredStateObjects() { }

	[CompilerGenerated]
	// RVA: 0x28EF4B4 Offset: 0x28EB4B4 VA: 0x28EF4B4
	public void set_CoveredStateObjects(List<BaseStateObject> value) { }

	// RVA: 0x28EF4BC Offset: 0x28EB4BC VA: 0x28EF4BC Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28EF4CC Offset: 0x28EB4CC VA: 0x28EF4CC
	private ColoredStoneGameUnitStateObject get_StateObject() { }

	// RVA: 0x28EF544 Offset: 0x28EB544 VA: 0x28EF544
	public void .ctor() { }

	// RVA: 0x28EF54C Offset: 0x28EB54C VA: 0x28EF54C
	public void .ctor(StateType stateType) { }

	// RVA: 0x28EF554 Offset: 0x28EB554 VA: 0x28EF554
	public void .ctor(GameUnit gameUnit, ColoredStone other) { }

	// RVA: 0x28EF58C Offset: 0x28EB58C VA: 0x28EF58C Slot: 6
	public override void StartListening() { }

	// RVA: 0x28EF7F4 Offset: 0x28EB7F4 VA: 0x28EF7F4 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28EFB3C Offset: 0x28EBB3C VA: 0x28EFB3C Slot: 14
	public override StateInfo GetStateInfo() { }

	// RVA: 0x28EFBE0 Offset: 0x28EBBE0 VA: 0x28EFBE0 Slot: 11
	public override void RemoveStateObject() { }

	[AsyncStateMachine(typeof(ColoredStone.<OnGameUnitEnteredConveyor>d__23))]
	// RVA: 0x28EFC2C Offset: 0x28EBC2C VA: 0x28EFC2C
	private void OnGameUnitEnteredConveyor(GameUnit enteredUnit) { }

	// RVA: 0x28EFD00 Offset: 0x28EBD00 VA: 0x28EFD00
	private void CompleteStates(ColoredHammer hammer) { }

	// RVA: 0x28EFE74 Offset: 0x28EBE74 VA: 0x28EFE74 Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28EFFC8 Offset: 0x28EBFC8 VA: 0x28EFFC8 Slot: 19
	private void _Project.Scripts.Gameplay.Interfaces.INegativeFeedbackAnimationHolder.PlayFeedbackAnimation(Transform targetTransform) { }

	// RVA: 0x28F0078 Offset: 0x28EC078 VA: 0x28F0078
	private void PlayNegativeFeedbackParticle() { }

	// RVA: 0x28EFA10 Offset: 0x28EBA10 VA: 0x28EFA10
	private void KillFeedbackSequence() { }

	// RVA: 0x28F019C Offset: 0x28EC19C VA: 0x28F019C Slot: 22
	public void OnMatchVehicles(GameUnitID unitID, Holder holder) { }
}

