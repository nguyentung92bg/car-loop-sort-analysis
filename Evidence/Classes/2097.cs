// Namespace: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container
public class StageIndicator : MonoBehaviour // TypeDefIndex: 2097
{
	// Fields
	[SerializeField]
	private Image backgroundImage; // 0x20
	[SerializeField]
	private Sprite lockedStageSprite; // 0x28
	[SerializeField]
	private Sprite unlockedStageSprite; // 0x30
	[SerializeField]
	private ExecodeTMP stageText; // 0x38
	[SerializeField]
	private Color lockedStageColor; // 0x40
	[SerializeField]
	private Color unlockedStageColor; // 0x50
	[SerializeField]
	private UIParticleSystem stageCompleteParticle; // 0x60

	// Methods

	// RVA: 0x2A4F4C0 Offset: 0x2A4B4C0 VA: 0x2A4F4C0
	public void Initialize(int requiredScore, bool isStagePassed) { }

	// RVA: 0x2A4F5BC Offset: 0x2A4B5BC VA: 0x2A4F5BC
	public void PlayStageCompleteParticle() { }

	// RVA: 0x2A4F5DC Offset: 0x2A4B5DC VA: 0x2A4F5DC
	public void .ctor() { }
}

