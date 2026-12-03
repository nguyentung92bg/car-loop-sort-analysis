// Namespace: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle
public class Shuffle : InGameBooster, IGameUnitInteractive // TypeDefIndex: 320
{
	// Fields
	private const float SIDE_MOVE_OFFSET = 2.5;
	private const float SIDE_MOVE_UP_OFFSET = 1.5;
	private const float SIDE_MOVE_DURATION = 0.25;
	private const float VERTICAL_MOVE_DURATION = 0.2;
	private const float SETTLE_MOVE_DURATION = 0.25;
	private List<StandardHolder> availableHolders; // 0x30
	private StandardHolder selectedHolder; // 0x38
	[CompilerGenerated]
	private bool <ReadyToInteract>k__BackingField; // 0x40
	private readonly Shuffle.ShufflePriorityRule[] priorityOrder; // 0x48

	// Properties
	public override string UnavailableMessage { get; }
	public bool ReadyToInteract { get; set; }

	// Methods

	// RVA: 0x2A1E968 Offset: 0x2A1A968 VA: 0x2A1E968 Slot: 7
	public override string get_UnavailableMessage() { }

	[CompilerGenerated]
	// RVA: 0x2A1E9A8 Offset: 0x2A1A9A8 VA: 0x2A1E9A8 Slot: 10
	public bool get_ReadyToInteract() { }

	[CompilerGenerated]
	// RVA: 0x2A1E9B0 Offset: 0x2A1A9B0 VA: 0x2A1E9B0
	private void set_ReadyToInteract(bool value) { }

	// RVA: 0x2A1E9BC Offset: 0x2A1A9BC VA: 0x2A1E9BC
	public void .ctor() { }

	[AsyncStateMachine(typeof(Shuffle.<Use>d__14))]
	// RVA: 0x2A1EAA8 Offset: 0x2A1AAA8 VA: 0x2A1EAA8 Slot: 8
	public override UniTask Use() { }

	// RVA: 0x2A1EB54 Offset: 0x2A1AB54 VA: 0x2A1EB54
	private void SetAvailableHolders() { }

	// RVA: 0x2A1F28C Offset: 0x2A1B28C VA: 0x2A1F28C
	private void EndBoosterUsage() { }

	// RVA: 0x2A1F53C Offset: 0x2A1B53C VA: 0x2A1F53C
	private void PrepareAvailableHoldersForShuffle(int shuffleLayer) { }

	// RVA: 0x2A1F494 Offset: 0x2A1B494 VA: 0x2A1F494
	private void SetLayerForAvailableHolders(int targetLayer) { }

	// RVA: 0x2A1F6C0 Offset: 0x2A1B6C0 VA: 0x2A1F6C0 Slot: 11
	public void InteractWithGameUnit(ISelectableGameUnit selectable) { }

	// RVA: 0x2A1EF54 Offset: 0x2A1AF54 VA: 0x2A1EF54
	private bool ShouldHighlightHolder(Holder holder) { }

	// RVA: 0x2A1F81C Offset: 0x2A1B81C VA: 0x2A1F81C
	private bool HasNonPinnedUnitIDs(Holder holder) { }

	// RVA: 0x2A1F74C Offset: 0x2A1B74C VA: 0x2A1F74C
	private bool HasAnyIncompleteFilledLine(Holder holder) { }

	// RVA: 0x2A1FCD8 Offset: 0x2A1BCD8 VA: 0x2A1FCD8
	private HashSet<int> ComputePinnedLineSet(Holder holder) { }

	[AsyncStateMachine(typeof(Shuffle.<ShuffleHolderLines>d__24))]
	// RVA: 0x2A200B4 Offset: 0x2A1C0B4 VA: 0x2A200B4
	private UniTask ShuffleHolderLines(Holder holder) { }

	// RVA: 0x2A20184 Offset: 0x2A1C184 VA: 0x2A20184
	private List<Shuffle.LineGroup> BuildGroups(Holder holder) { }

	// RVA: 0x2A20D28 Offset: 0x2A1CD28 VA: 0x2A20D28
	private GameUnitID GetGroupID(Shuffle.LineGroup group) { }

	// RVA: 0x2A20DB4 Offset: 0x2A1CDB4 VA: 0x2A20DB4
	private List<int> DetermineFrontGroupIndices(Holder shuffledHolder, List<Shuffle.LineGroup> groups) { }

	// RVA: 0x2A214FC Offset: 0x2A1D4FC VA: 0x2A214FC
	private List<GameUnitID> EvaluateRule(Shuffle.ShufflePriorityRule rule, List<Holder> otherHolders, HashSet<GameUnitID> shuffleIDs) { }

	// RVA: 0x2A219B4 Offset: 0x2A1D9B4 VA: 0x2A219B4
	private List<GameUnitID> FindOneLineToCompleteColors(List<Holder> otherHolders, HashSet<GameUnitID> shuffleIDs) { }

	// RVA: 0x2A21CD0 Offset: 0x2A1DCD0 VA: 0x2A21CD0
	private List<GameUnitID> FindSingleColorHolderColors(List<Holder> otherHolders, HashSet<GameUnitID> shuffleIDs) { }

	// RVA: 0x2A21FE0 Offset: 0x2A1DFE0 VA: 0x2A21FE0
	private List<GameUnitID> FindEmptyHolderColors(List<Holder> otherHolders, HashSet<GameUnitID> shuffleIDs) { }

	// RVA: 0x2A215D4 Offset: 0x2A1D5D4 VA: 0x2A215D4
	private void AddGroupsByIDs(List<Shuffle.LineGroup> groups, List<GameUnitID> unitIDs, List<int> result, HashSet<int> addedSet) { }

	// RVA: 0x2A22290 Offset: 0x2A1E290 VA: 0x2A22290
	private int[] ComputeShufflePlacement(List<Shuffle.LineGroup> groups, int totalSlots, HashSet<int> pinnedLines, List<int> frontPriority) { }

	// RVA: 0x2A22474 Offset: 0x2A1E474 VA: 0x2A22474
	private int[] TryPlaceWithPriority(int n, int[] sizes, int[] origStarts, int minLine, int totalSlots, HashSet<int> pinnedLines, List<int> frontPriority) { }

	// RVA: 0x2A22B08 Offset: 0x2A1EB08 VA: 0x2A22B08
	private int[] TryPlaceWithPriorityList(int n, int[] sizes, int[] origStarts, int minLine, int totalSlots, HashSet<int> pinnedLines, List<int> priority, int skipLevel) { }

	// RVA: 0x2A2330C Offset: 0x2A1F30C VA: 0x2A2330C
	private List<List<int>> GetPermutations(List<int> items) { }

	// RVA: 0x2A23468 Offset: 0x2A1F468 VA: 0x2A23468
	private void Permute(List<int> items, int start, List<List<int>> result) { }

	// RVA: 0x2A22668 Offset: 0x2A1E668 VA: 0x2A22668
	private int[] ComputeRandomPlacement(int n, int[] sizes, int[] origStarts, int minLine, int totalSlots, HashSet<int> pinnedLines) { }

	// RVA: -1 Offset: -1
	private void RandomizeList<T>(List<T> list) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x3210FCC Offset: 0x320CFCC VA: 0x3210FCC
	|-Shuffle.RandomizeList<int>
	|
	|-RVA: 0x32110A0 Offset: 0x320D0A0 VA: 0x32110A0
	|-Shuffle.RandomizeList<object>
	|
	|-RVA: 0x3211174 Offset: 0x320D174 VA: 0x3211174
	|-Shuffle.RandomizeList<__Il2CppFullySharedGenericType>
	*/

	[AsyncStateMachine(typeof(Shuffle.<AnimateShuffleAsync>d__43))]
	// RVA: 0x2A236B4 Offset: 0x2A1F6B4 VA: 0x2A236B4
	private UniTask AnimateShuffleAsync(Holder holder, List<Shuffle.LineGroup> groups, int[] placement) { }

	// RVA: 0x2A2379C Offset: 0x2A1F79C VA: 0x2A2379C
	private void ApplyNewOrder(Holder holder, List<Shuffle.LineGroup> groups, int[] placement) { }

	[CompilerGenerated]
	// RVA: 0x2A23FC0 Offset: 0x2A1FFC0 VA: 0x2A23FC0
	private void <Use>b__14_0(Vector3 _) { }

	[DebuggerHidden]
	[CompilerGenerated]
	// RVA: 0x2A23FC4 Offset: 0x2A1FFC4 VA: 0x2A23FC4
	private UniTask <>n__0() { }
}

