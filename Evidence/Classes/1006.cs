// Namespace: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel
public class SettingsPanel : FullScreenPanel, IGameModeStylizedComponentInitializer, IStylizedComponentInitializer // TypeDefIndex: 1006
{
	// Fields
	[SerializeField]
	private RestorePurchasesButton restorePurchasesButton; // 0x58
	[SerializeField]
	private TermsAndPrivacyButton termsAndPrivacyButton; // 0x60
	[SerializeField]
	private SocialSettingsArea socialSettingsArea; // 0x68
	[SerializeField]
	[Foldout("User ID")]
	private TextMeshProUGUI userIDText; // 0x70
	[SerializeField]
	[CompilerGenerated]
	private List<StylizedComponent> <StylizedComponents>k__BackingField; // 0x78
	[CompilerGenerated]
	private Nullable<GameMode> <CachedGameMode>k__BackingField; // 0x80
	private bool firstTouch; // 0x88
	private bool doesUserHaveID; // 0x89

	// Properties
	public List<StylizedComponent> StylizedComponents { get; set; }
	public Nullable<GameMode> CachedGameMode { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2D2CEBC Offset: 0x2D28EBC VA: 0x2D2CEBC Slot: 18
	public List<StylizedComponent> get_StylizedComponents() { }

	[CompilerGenerated]
	// RVA: 0x2D2CEC4 Offset: 0x2D28EC4 VA: 0x2D2CEC4 Slot: 19
	public void set_StylizedComponents(List<StylizedComponent> value) { }

	[CompilerGenerated]
	// RVA: 0x2D2CECC Offset: 0x2D28ECC VA: 0x2D2CECC Slot: 14
	public Nullable<GameMode> get_CachedGameMode() { }

	[CompilerGenerated]
	// RVA: 0x2D2CED4 Offset: 0x2D28ED4 VA: 0x2D2CED4 Slot: 15
	public void set_CachedGameMode(Nullable<GameMode> value) { }

	// RVA: 0x2D2CEDC Offset: 0x2D28EDC VA: 0x2D2CEDC
	private void OnEnable() { }

	// RVA: 0x2D2D040 Offset: 0x2D29040 VA: 0x2D2D040
	private void OnDisable() { }

	// RVA: 0x2D2D1A4 Offset: 0x2D291A4 VA: 0x2D2D1A4 Slot: 5
	public override void Initialize() { }

	// RVA: 0x2D2D2CC Offset: 0x2D292CC VA: 0x2D2D2CC Slot: 7
	public override UniTask Open(Action callback) { }

	// RVA: 0x2D2D43C Offset: 0x2D2943C VA: 0x2D2D43C
	private void OnTeamInfoChanged(TeamInfo teamInfo) { }

	// RVA: 0x2D2D454 Offset: 0x2D29454 VA: 0x2D2D454
	public void ContactUs() { }

	// RVA: 0x2D2D4A4 Offset: 0x2D294A4 VA: 0x2D2D4A4
	public void CheckIfTimeToShowUserID() { }

	// RVA: 0x2D2D844 Offset: 0x2D29844 VA: 0x2D2D844
	private void SetUserIDState(bool isActive) { }

	// RVA: 0x2D2D88C Offset: 0x2D2988C VA: 0x2D2D88C Slot: 11
	protected override void ResetPanel() { }

	// RVA: 0x2D2D890 Offset: 0x2D29890 VA: 0x2D2D890
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x2D2D898 Offset: 0x2D29898 VA: 0x2D2D898
	private void <Initialize>b__14_0() { }
}

