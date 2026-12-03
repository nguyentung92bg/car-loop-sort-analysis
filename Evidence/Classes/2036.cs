// Namespace: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default
public class TeamContainer : MonoBehaviour, IPooledScrollRectElement<TeamLeaderboardEntry>, IPooledScrollRectElement, IPoolable // TypeDefIndex: 2036
{
	// Fields
	[CompilerGenerated]
	private TeamLeaderboardEntry <Data>k__BackingField; // 0x20
	[CompilerGenerated]
	private int <DataIndex>k__BackingField; // 0x28
	[CompilerGenerated]
	[SerializeField]
	private ObjectType <Type>k__BackingField; // 0x2C
	[CompilerGenerated]
	private bool <IsInThePool>k__BackingField; // 0x30
	[SerializeField]
	private Image backgroundImage; // 0x38
	[SerializeField]
	private Image scoreBackgroundImage; // 0x40
	[SerializeField]
	private ExecodeTMP teamNameText; // 0x48
	[SerializeField]
	private ExecodeTMP capacityText; // 0x50
	[SerializeField]
	private ExecodeTMP scoreText; // 0x58
	[SerializeField]
	private RankIndicator rankIndicator; // 0x60
	[SerializeField]
	private TeamAvatarImage teamAvatarImage; // 0x68
	[SerializeField]
	private CustomButton teamDetailsButton; // 0x70
	[SerializeField]
	[Foldout("My Team")]
	private Sprite myTeamScoreBackgroundSprite; // 0x78
	[SerializeField]
	[Foldout("My Team")]
	private Color myTeamScoreUnderlayColor; // 0x80
	[SerializeField]
	[Foldout("My Team")]
	private Color myTeamNameColor; // 0x90
	[SerializeField]
	[Foldout("My Team")]
	private AssetID myTeamBackgroundSpriteAssetID; // 0xA0
	[Foldout("My Team")]
	[SerializeField]
	protected Color myTeamCapacityColor; // 0xA8
	[SerializeField]
	[Foldout("Other Teams")]
	private Sprite otherTeamScoreBackgroundSprite; // 0xB8
	[SerializeField]
	[Foldout("Other Teams")]
	private Color otherTeamScoreUnderlayColor; // 0xC0
	[SerializeField]
	[Foldout("Other Teams")]
	private Color otherTeamNameColor; // 0xD0
	[SerializeField]
	[Foldout("Other Teams")]
	private AssetID otherTeamBackgroundSpriteAssetID; // 0xE0
	[SerializeField]
	[Foldout("Other Teams")]
	protected Color otherTeamsCapacityColor; // 0xE8

	// Properties
	public TeamLeaderboardEntry Data { get; set; }
	public int DataIndex { get; set; }
	public ObjectType Type { get; set; }
	public bool IsInThePool { get; set; }
	public RectTransform RectTransform { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2A3C5CC Offset: 0x2A385CC VA: 0x2A3C5CC Slot: 4
	public TeamLeaderboardEntry get_Data() { }

	[CompilerGenerated]
	// RVA: 0x2A3C5D4 Offset: 0x2A385D4 VA: 0x2A3C5D4 Slot: 5
	public void set_Data(TeamLeaderboardEntry value) { }

	[CompilerGenerated]
	// RVA: 0x2A3C5DC Offset: 0x2A385DC VA: 0x2A3C5DC Slot: 10
	public int get_DataIndex() { }

	[CompilerGenerated]
	// RVA: 0x2A3C5E4 Offset: 0x2A385E4 VA: 0x2A3C5E4 Slot: 11
	public void set_DataIndex(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A3C5EC Offset: 0x2A385EC VA: 0x2A3C5EC Slot: 16
	public ObjectType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2A3C5F4 Offset: 0x2A385F4 VA: 0x2A3C5F4 Slot: 17
	public void set_Type(ObjectType value) { }

	[CompilerGenerated]
	// RVA: 0x2A3C5FC Offset: 0x2A385FC VA: 0x2A3C5FC Slot: 18
	public bool get_IsInThePool() { }

	[CompilerGenerated]
	// RVA: 0x2A3C604 Offset: 0x2A38604 VA: 0x2A3C604 Slot: 19
	public void set_IsInThePool(bool value) { }

	// RVA: 0x2A3C610 Offset: 0x2A38610 VA: 0x2A3C610 Slot: 7
	public RectTransform get_RectTransform() { }

	// RVA: -1 Offset: -1 Slot: 15
	public void Initialize<T>(int index, T data) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x32406D4 Offset: 0x323C6D4 VA: 0x32406D4
	|-TeamContainer.Initialize<object>
	|
	|-RVA: 0x3240820 Offset: 0x323C820 VA: 0x3240820
	|-TeamContainer.Initialize<__Il2CppFullySharedGenericType>
	*/

	// RVA: 0x2A3C674 Offset: 0x2A38674 VA: 0x2A3C674
	private void SetRank(int rank, bool isMyTeam) { }

	// RVA: 0x2A3C694 Offset: 0x2A38694 VA: 0x2A3C694
	private void SetTeamName(bool isMyTeam) { }

	// RVA: 0x2A3C770 Offset: 0x2A38770 VA: 0x2A3C770
	private void SetTeamAvatar() { }

	// RVA: 0x2A3C81C Offset: 0x2A3881C VA: 0x2A3C81C
	private void SetCapacityText() { }

	// RVA: 0x2A3C9FC Offset: 0x2A389FC VA: 0x2A3C9FC
	private void SetScoreText() { }

	// RVA: 0x2A3CA90 Offset: 0x2A38A90 VA: 0x2A3CA90
	private void SetTextColors(bool isMyTeam) { }

	// RVA: 0x2A3CB44 Offset: 0x2A38B44 VA: 0x2A3CB44
	private void SetBackgroundSprite(bool isMyTeam) { }

	// RVA: 0x2A3CCB4 Offset: 0x2A38CB4 VA: 0x2A3CCB4
	private void SetScoreBackgroundSprite(bool isMyTeam) { }

	// RVA: 0x2A3CCE8 Offset: 0x2A38CE8 VA: 0x2A3CCE8 Slot: 13
	public void SetInteractable(bool interactable) { }

	// RVA: 0x2A3CD08 Offset: 0x2A38D08 VA: 0x2A3CD08
	public void AddOnClickListener() { }

	// RVA: 0x2A3CDB0 Offset: 0x2A38DB0 VA: 0x2A3CDB0 Slot: 21
	public void OnSpawn() { }

	// RVA: 0x2A3CDB4 Offset: 0x2A38DB4 VA: 0x2A3CDB4 Slot: 22
	public void OnReset() { }

	// RVA: 0x2A3CDB8 Offset: 0x2A38DB8 VA: 0x2A3CDB8
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x2A3CDC0 Offset: 0x2A38DC0 VA: 0x2A3CDC0
	private void <AddOnClickListener>b__46_0() { }
}

