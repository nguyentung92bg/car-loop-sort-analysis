// Namespace: _GameCore.Modules.Menu.Scripts.Journey
public class JourneyMilestonePanel : FullScreenPanel // TypeDefIndex: 2080
{
	// Fields
	[SerializeField]
	private ScaleAnimator headerAnimator; // 0x58
	[SerializeField]
	private ExecodeTMP milestoneNameText; // 0x60
	[SerializeField]
	private ScaleAnimator milestoneNameAnimator; // 0x68
	[SerializeField]
	private ExecodeTMP levelRangeText; // 0x70
	[SerializeField]
	private ExecodeTMP continueText; // 0x78
	[SerializeField]
	private ParticleSystem particles; // 0x80
	[SerializeField]
	private Transform milestoneParent; // 0x88
	[SerializeField]
	public JourneyPreviewObject journeyPreviewObject; // 0x90
	private Milestone currentMilestone; // 0x98
	private Stage currentMilestoneStage; // 0xA0

	// Methods

	[AsyncStateMachine(typeof(JourneyMilestonePanel.<Open>d__10))]
	// RVA: 0x2A49C88 Offset: 0x2A45C88 VA: 0x2A49C88 Slot: 7
	public override UniTask Open(Action callback) { }

	// RVA: 0x2A49D54 Offset: 0x2A45D54 VA: 0x2A49D54 Slot: 8
	public override UniTask Close(Action callback, bool ignoreCommand = False) { }

	// RVA: 0x2A49E08 Offset: 0x2A45E08 VA: 0x2A49E08
	private void InitializeJourneyPreviewObject(JourneyPreviewObject scheme) { }

	// RVA: 0x2A49EA4 Offset: 0x2A45EA4 VA: 0x2A49EA4
	private void SetMilestoneNameText() { }

	// RVA: 0x2A49ED4 Offset: 0x2A45ED4 VA: 0x2A49ED4
	private void SetMilestoneLevelText() { }

	// RVA: 0x2A4A0FC Offset: 0x2A460FC VA: 0x2A4A0FC Slot: 11
	protected override void ResetPanel() { }

	// RVA: 0x2A4A1D4 Offset: 0x2A461D4 VA: 0x2A4A1D4
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x2A4A1DC Offset: 0x2A461DC VA: 0x2A4A1DC
	private void <Open>b__10_0() { }

	[CompilerGenerated]
	[DebuggerHidden]
	// RVA: 0x2A4A1F0 Offset: 0x2A461F0 VA: 0x2A4A1F0
	private UniTask <>n__0(Action callback) { }
}

