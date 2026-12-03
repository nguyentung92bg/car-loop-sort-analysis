// Namespace: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels
public class TeamCoopInfoPanel : InfoPanel // TypeDefIndex: 2159
{
	// Fields
	[SerializeField]
	private TeamAvatarImage avatar; // 0x58
	[CompilerGenerated]
	private bool <IsTutorial>k__BackingField; // 0x60

	// Properties
	public bool IsTutorial { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2A648E4 Offset: 0x2A608E4 VA: 0x2A648E4
	public bool get_IsTutorial() { }

	[CompilerGenerated]
	// RVA: 0x2A648EC Offset: 0x2A608EC VA: 0x2A648EC
	public void set_IsTutorial(bool value) { }

	[AsyncStateMachine(typeof(TeamCoopInfoPanel.<Open>d__5))]
	// RVA: 0x2A648F8 Offset: 0x2A608F8 VA: 0x2A648F8 Slot: 7
	public override UniTask Open(Action callback) { }

	// RVA: 0x2A649C8 Offset: 0x2A609C8 VA: 0x2A649C8 Slot: 8
	public override UniTask Close(Action callback, bool ignoreCommand = False) { }

	// RVA: 0x2A64A50 Offset: 0x2A60A50 VA: 0x2A64A50
	private void InitializeTeamAvatar() { }

	// RVA: 0x2A64B4C Offset: 0x2A60B4C VA: 0x2A64B4C
	public void .ctor() { }

	[DebuggerHidden]
	[CompilerGenerated]
	// RVA: 0x2A64B54 Offset: 0x2A60B54 VA: 0x2A64B54
	private UniTask <>n__0(Action callback) { }
}

