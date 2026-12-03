// Namespace: _GameCore.Modules.Menu.Scripts.Sections.Team
public class SearchTeamPanel : Panel, ISearchPanel // TypeDefIndex: 1862
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private TMP_InputField <InputField>k__BackingField; // 0x48
	[CompilerGenerated]
	[SerializeField]
	private GameObject <ViewAvailableTeamsField>k__BackingField; // 0x50
	[CompilerGenerated]
	[SerializeField]
	private LoadingObject <LoadingObject>k__BackingField; // 0x58
	[SerializeField]
	[CompilerGenerated]
	private TeamsScrollRect <TeamsScrollRect>k__BackingField; // 0x60

	// Properties
	public string LogSource { get; }
	public TMP_InputField InputField { get; set; }
	public GameObject ViewAvailableTeamsField { get; set; }
	public LoadingObject LoadingObject { get; set; }
	public TeamsScrollRect TeamsScrollRect { get; set; }

	// Methods

	// RVA: 0x29E4614 Offset: 0x29E0614 VA: 0x29E4614 Slot: 11
	public string get_LogSource() { }

	[CompilerGenerated]
	// RVA: 0x29E4654 Offset: 0x29E0654 VA: 0x29E4654 Slot: 12
	public TMP_InputField get_InputField() { }

	[CompilerGenerated]
	// RVA: 0x29E465C Offset: 0x29E065C VA: 0x29E465C Slot: 13
	public void set_InputField(TMP_InputField value) { }

	[CompilerGenerated]
	// RVA: 0x29E4664 Offset: 0x29E0664 VA: 0x29E4664 Slot: 14
	public GameObject get_ViewAvailableTeamsField() { }

	[CompilerGenerated]
	// RVA: 0x29E466C Offset: 0x29E066C VA: 0x29E466C Slot: 15
	public void set_ViewAvailableTeamsField(GameObject value) { }

	[CompilerGenerated]
	// RVA: 0x29E4674 Offset: 0x29E0674 VA: 0x29E4674 Slot: 16
	public LoadingObject get_LoadingObject() { }

	[CompilerGenerated]
	// RVA: 0x29E467C Offset: 0x29E067C VA: 0x29E467C Slot: 17
	public void set_LoadingObject(LoadingObject value) { }

	[CompilerGenerated]
	// RVA: 0x29E4684 Offset: 0x29E0684 VA: 0x29E4684 Slot: 18
	public TeamsScrollRect get_TeamsScrollRect() { }

	[CompilerGenerated]
	// RVA: 0x29E468C Offset: 0x29E068C VA: 0x29E468C Slot: 19
	public void set_TeamsScrollRect(TeamsScrollRect value) { }

	// RVA: 0x29E4694 Offset: 0x29E0694 VA: 0x29E4694 Slot: 5
	public override void Initialize() { }

	[AsyncStateMachine(typeof(SearchTeamPanel.<Open>d__19))]
	// RVA: 0x29E4740 Offset: 0x29E0740 VA: 0x29E4740 Slot: 7
	public override UniTask Open(Action callback) { }

	[AsyncStateMachine(typeof(SearchTeamPanel.<Close>d__20))]
	// RVA: 0x29E4810 Offset: 0x29E0810 VA: 0x29E4810 Slot: 8
	public override UniTask Close(Action callback, bool ignoreCommand = False) { }

	// RVA: 0x29E48E8 Offset: 0x29E08E8 VA: 0x29E48E8 Slot: 21
	public void ShowTeamDetails(string teamId) { }

	// RVA: 0x29E4B20 Offset: 0x29E0B20 VA: 0x29E4B20 Slot: 22
	public void OnSearchButtonClicked() { }

	// RVA: 0x29E4BB8 Offset: 0x29E0BB8 VA: 0x29E4BB8 Slot: 23
	public void OnSearchAvailableTeamsButtonClicked() { }

	// RVA: 0x29E4C50 Offset: 0x29E0C50 VA: 0x29E4C50 Slot: 24
	public void OnResetInputFieldButtonClicked() { }

	// RVA: 0x29E4CE8 Offset: 0x29E0CE8 VA: 0x29E4CE8
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x29E4CF0 Offset: 0x29E0CF0 VA: 0x29E4CF0
	private void <Initialize>b__18_0() { }

	[CompilerGenerated]
	[DebuggerHidden]
	// RVA: 0x29E4D04 Offset: 0x29E0D04 VA: 0x29E4D04
	private UniTask <>n__0(Action callback) { }

	[DebuggerHidden]
	[CompilerGenerated]
	// RVA: 0x29E4D0C Offset: 0x29E0D0C VA: 0x29E4D0C
	private UniTask <>n__1(Action callback, bool ignoreCommand) { }
}

