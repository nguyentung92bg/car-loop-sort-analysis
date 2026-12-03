// Namespace: _GameCore.Modules.Menu.Scripts.Sections.Home
public class PlayButton : MonoBehaviour, IGameThemeStylizedComponentInitializer, IStylizedComponentInitializer // TypeDefIndex: 2061
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private List<StylizedComponent> <StylizedComponents>k__BackingField; // 0x20
	[SerializeField]
	private CustomButton button; // 0x28
	[SerializeField]
	private Transform badgeParent; // 0x30
	[CompilerGenerated]
	private Nullable<GameTheme> <CachedGameTheme>k__BackingField; // 0x38
	private GrandLeagueStreakMultiplierViewObject grandLeagueStreakMultiplierViewObject; // 0x40
	[Foldout("Default UI Objects")]
	[SerializeField]
	private TextMeshProUGUI levelText; // 0x48
	[Foldout("Default UI Objects")]
	[SerializeField]
	private TextMeshProUGUI levelRankText; // 0x50

	// Properties
	public List<StylizedComponent> StylizedComponents { get; set; }
	public Nullable<GameTheme> CachedGameTheme { get; set; }
	private string LevelText { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2A40F44 Offset: 0x2A3CF44 VA: 0x2A40F44 Slot: 9
	public List<StylizedComponent> get_StylizedComponents() { }

	[CompilerGenerated]
	// RVA: 0x2A40F4C Offset: 0x2A3CF4C VA: 0x2A40F4C Slot: 10
	public void set_StylizedComponents(List<StylizedComponent> value) { }

	[CompilerGenerated]
	// RVA: 0x2A40F54 Offset: 0x2A3CF54 VA: 0x2A40F54 Slot: 5
	public Nullable<GameTheme> get_CachedGameTheme() { }

	[CompilerGenerated]
	// RVA: 0x2A40F5C Offset: 0x2A3CF5C VA: 0x2A40F5C Slot: 6
	public void set_CachedGameTheme(Nullable<GameTheme> value) { }

	// RVA: 0x2A40F64 Offset: 0x2A3CF64 VA: 0x2A40F64
	private string get_LevelText() { }

	// RVA: 0x2A40FB8 Offset: 0x2A3CFB8 VA: 0x2A40FB8
	private void OnEnable() { }

	// RVA: 0x2A410DC Offset: 0x2A3D0DC VA: 0x2A410DC
	private void OnDisable() { }

	// RVA: 0x2A3FF44 Offset: 0x2A3BF44 VA: 0x2A3FF44
	public void Initialize() { }

	// RVA: 0x2A4163C Offset: 0x2A3D63C VA: 0x2A4163C
	private void OnGrandLeagueStateChanged(int tournamentID, RaceState obj) { }

	// RVA: 0x2A41200 Offset: 0x2A3D200 VA: 0x2A41200
	private void SetStreakMultiplierBadge() { }

	// RVA: 0x2A41380 Offset: 0x2A3D380 VA: 0x2A41380
	private void TryToInitializeStylizedComponents(LevelRank targetRank) { }

	// RVA: 0x2A4154C Offset: 0x2A3D54C VA: 0x2A4154C
	private void AddOnClickListener(Action action) { }

	// RVA: 0x2A416C8 Offset: 0x2A3D6C8 VA: 0x2A416C8
	private void OnClick() { }

	// RVA: 0x2A41738 Offset: 0x2A3D738 VA: 0x2A41738
	public void .ctor() { }
}

