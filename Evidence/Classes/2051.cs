// Namespace: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players.Default
public class PlayerContainer : LeaderboardContainer<Racer> // TypeDefIndex: 2051
{
	// Fields
	[SerializeField]
	private GameObject grandLeagueTokensParentTransform; // 0xE0
	[SerializeField]
	private ExecodeTMP levelTitleText; // 0xE8
	[SerializeField]
	private ExecodeTMP grandLeagueTokenText; // 0xF0
	[SerializeField]
	private AssetID mainRacerBackgroundSpriteAssetID; // 0xF8
	[SerializeField]
	private AssetID npcBackgroundSpriteAssetID; // 0x100
	[SerializeField]
	[Foldout("Main Racer")]
	protected Color mainRacerGrandLeagueScoreColor; // 0x108
	[Foldout("NPC")]
	[SerializeField]
	protected Color npcGrandLeagueScoreColor; // 0x118

	// Methods

	// RVA: -1 Offset: -1 Slot: 25
	public override void Initialize<T>(int index, T player) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x31B7234 Offset: 0x31B3234 VA: 0x31B7234
	|-PlayerContainer.Initialize<object>
	|
	|-RVA: 0x31B7380 Offset: 0x31B3380 VA: 0x31B7380
	|-PlayerContainer.Initialize<__Il2CppFullySharedGenericType>
	*/

	// RVA: 0x2A3DD30 Offset: 0x2A39D30 VA: 0x2A3DD30 Slot: 28
	protected override void SetScoreText(int score) { }

	// RVA: 0x2A3DF20 Offset: 0x2A39F20 VA: 0x2A3DF20 Slot: 29
	protected override void SetScoreTextUnderlayColor(IRacer racer) { }

	// RVA: 0x2A3E0F4 Offset: 0x2A3A0F4 VA: 0x2A3E0F4 Slot: 30
	protected override void SetBackgroundSprite(IRacer racer) { }

	// RVA: 0x2A3E2DC Offset: 0x2A3A2DC VA: 0x2A3E2DC Slot: 32
	public override void OnSpawn() { }

	// RVA: 0x2A3E2E0 Offset: 0x2A3A2E0 VA: 0x2A3E2E0 Slot: 33
	public override void OnReset() { }

	// RVA: 0x2A3E2E4 Offset: 0x2A3A2E4 VA: 0x2A3E2E4 Slot: 23
	public override void AddOnClickListener() { }

	// RVA: 0x2A3E41C Offset: 0x2A3A41C VA: 0x2A3E41C
	public void .ctor() { }
}

