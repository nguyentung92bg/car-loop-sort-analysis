// Namespace: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect
public class JourneyScrollRect : PooledScrollRect<IJourneyContainer, Stage, JourneyScrollRectContent>, ILimitButtonsHolder<IJourneyContainer, Stage, JourneyScrollRectContent>, ILimitButtonsHolder // TypeDefIndex: 2088
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private Button <TopLimitButton>k__BackingField; // 0x60
	[CompilerGenerated]
	[SerializeField]
	private Button <BottomLimitButton>k__BackingField; // 0x68
	[CompilerGenerated]
	private CanvasGroup <TopLimitButtonCanvasGroup>k__BackingField; // 0x70
	[CompilerGenerated]
	private CanvasGroup <BottomLimitButtonCanvasGroup>k__BackingField; // 0x78
	[CompilerGenerated]
	private float <LimitButtonsTimer>k__BackingField; // 0x80

	// Properties
	public Button TopLimitButton { get; set; }
	public Button BottomLimitButton { get; set; }
	public CanvasGroup TopLimitButtonCanvasGroup { get; set; }
	public CanvasGroup BottomLimitButtonCanvasGroup { get; set; }
	public float LimitButtonsTimer { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2A4B690 Offset: 0x2A47690 VA: 0x2A4B690 Slot: 42
	public Button get_TopLimitButton() { }

	[CompilerGenerated]
	// RVA: 0x2A4B698 Offset: 0x2A47698 VA: 0x2A4B698 Slot: 43
	public void set_TopLimitButton(Button value) { }

	[CompilerGenerated]
	// RVA: 0x2A4B6A0 Offset: 0x2A476A0 VA: 0x2A4B6A0 Slot: 44
	public Button get_BottomLimitButton() { }

	[CompilerGenerated]
	// RVA: 0x2A4B6A8 Offset: 0x2A476A8 VA: 0x2A4B6A8 Slot: 45
	public void set_BottomLimitButton(Button value) { }

	[CompilerGenerated]
	// RVA: 0x2A4B6B0 Offset: 0x2A476B0 VA: 0x2A4B6B0 Slot: 46
	public CanvasGroup get_TopLimitButtonCanvasGroup() { }

	[CompilerGenerated]
	// RVA: 0x2A4B6B8 Offset: 0x2A476B8 VA: 0x2A4B6B8 Slot: 47
	public void set_TopLimitButtonCanvasGroup(CanvasGroup value) { }

	[CompilerGenerated]
	// RVA: 0x2A4B6C0 Offset: 0x2A476C0 VA: 0x2A4B6C0 Slot: 48
	public CanvasGroup get_BottomLimitButtonCanvasGroup() { }

	[CompilerGenerated]
	// RVA: 0x2A4B6C8 Offset: 0x2A476C8 VA: 0x2A4B6C8 Slot: 49
	public void set_BottomLimitButtonCanvasGroup(CanvasGroup value) { }

	[CompilerGenerated]
	// RVA: 0x2A4B6D0 Offset: 0x2A476D0 VA: 0x2A4B6D0 Slot: 50
	public float get_LimitButtonsTimer() { }

	[CompilerGenerated]
	// RVA: 0x2A4B6D8 Offset: 0x2A476D8 VA: 0x2A4B6D8 Slot: 51
	public void set_LimitButtonsTimer(float value) { }

	// RVA: 0x2A4B6E0 Offset: 0x2A476E0 VA: 0x2A4B6E0 Slot: 14
	protected override void OnEnable() { }

	// RVA: 0x2A4B824 Offset: 0x2A47824 VA: 0x2A4B824 Slot: 15
	protected override void OnDisable() { }

	// RVA: 0x2A4B97C Offset: 0x2A4797C VA: 0x2A4B97C
	private void OnSceneLoadStepCompleted(int index, SceneLoader.LoadingStep step) { }

	// RVA: 0x2A4B98C Offset: 0x2A4798C VA: 0x2A4B98C
	public void .ctor() { }
}

