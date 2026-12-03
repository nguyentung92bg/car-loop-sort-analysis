// Namespace: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.TeamSection
public class ProgressionField : MonoBehaviour, ICancellationTokenProvider // TypeDefIndex: 2139
{
	// Fields
	public RectTransform rectTransform; // 0x20
	[SerializeField]
	private StageBasedProgressionBar progressionBar; // 0x28
	[CompilerGenerated]
	private SyncStatus <Status>k__BackingField; // 0x30
	private const float FILL_DURATION = 0.4;
	private bool isPlaying; // 0x34
	private int playbackFromScore; // 0x38
	private int playbackToScore; // 0x3C
	private float playbackStartTime; // 0x40
	private TeamCoop liveEvent; // 0x48

	// Properties
	public SyncStatus Status { get; set; }
	private TeamCoop LiveEvent { get; }
	private static TeamCoopEventService Service { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2A5BE08 Offset: 0x2A57E08 VA: 0x2A5BE08
	public SyncStatus get_Status() { }

	[CompilerGenerated]
	// RVA: 0x2A5BE10 Offset: 0x2A57E10 VA: 0x2A5BE10
	private void set_Status(SyncStatus value) { }

	// RVA: 0x2A5BE18 Offset: 0x2A57E18 VA: 0x2A5BE18
	private TeamCoop get_LiveEvent() { }

	// RVA: 0x2A5BEEC Offset: 0x2A57EEC VA: 0x2A5BEEC
	private static TeamCoopEventService get_Service() { }

	// RVA: 0x2A5BF94 Offset: 0x2A57F94 VA: 0x2A5BF94
	public void Initialize() { }

	[AsyncStateMachine(typeof(ProgressionField.<TryToSyncData>d__17))]
	// RVA: 0x2A5C020 Offset: 0x2A58020 VA: 0x2A5C020
	public UniTask<bool> TryToSyncData() { }

	// RVA: 0x2A5BF98 Offset: 0x2A57F98 VA: 0x2A5BF98
	public void InitializeProgressionBar() { }

	[AsyncStateMachine(typeof(ProgressionField.<PlayProgressionBar>d__19))]
	// RVA: 0x2A5C0F8 Offset: 0x2A580F8 VA: 0x2A5C0F8
	private UniTaskVoid PlayProgressionBar() { }

	// RVA: 0x2A5C198 Offset: 0x2A58198 VA: 0x2A5C198
	private int GetShownScore() { }

	// RVA: 0x2A5C2D0 Offset: 0x2A582D0 VA: 0x2A5C2D0
	private void OnDestroy() { }

	// RVA: 0x2A5C328 Offset: 0x2A58328 VA: 0x2A5C328
	public void OpenPanel() { }

	// RVA: 0x2A5C5FC Offset: 0x2A585FC VA: 0x2A5C5FC
	public void .ctor() { }

	[CompilerGenerated]
	[AsyncStateMachine(typeof(ProgressionField.<<OpenPanel>b__22_0>d))]
	// RVA: 0x2A5C604 Offset: 0x2A58604 VA: 0x2A5C604
	private UniTask <OpenPanel>b__22_0() { }
}

