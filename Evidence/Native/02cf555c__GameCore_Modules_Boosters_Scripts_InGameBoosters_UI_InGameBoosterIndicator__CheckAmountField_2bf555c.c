/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$CheckAmountField
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__CheckAmountField (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$CheckAmountField
   void 
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__CheckAmountField
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__CheckAmountField_2bf555c
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  
  puVar1 = PTR_DAT_0607d688;
                    /* try { // try from 02cf5560 to 02df556b has its CatchHandler @ 02cf5b44 */
  if ((bRam000000000646f179 & 1) == 0) {
                    /* try { // try from 02cf557c to 02df5583 has its CatchHandler @ 02cf5b28 */
    FUN_028c25b8(PTR_DAT_0607d688);
    bRam000000000646f179 = 1;
  }
  lVar6 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
                    /* try { // try from 02cf55dc to 02df55e3 has its CatchHandler @ 02cf5b50 */
        puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 2) * 0x10 + 0x138);
        goto LAB_02cf55e0;
      }
      uVar7 = uVar7 - 1;
                    /* try { // try from 02cf55b8 to 02df55c3 has its CatchHandler @ 02cf5b20 */
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,2);
LAB_02cf55e0:
                    /* try { // try from 02cf55e8 to 02df55ef has its CatchHandler @ 02cf5b34 */
  iVar2 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (iVar2 == 0) {
                    /* try { // try from 02cf5624 to 02df565f has its CatchHandler @ 02cf5b7c */
    uVar5 = (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
    uVar3 = _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters__IsReadyFor_2996064
                      (uVar5,0,0);
    if (param_1[8] == 0) goto LAB_02cf56b8;
    UnityEngine_UI_Image__set_sprite_5953204(param_1[8],param_1[0xd],0);
    if (param_1[9] == 0) goto LAB_02cf56b8;
    UnityEngine_UI_Image__set_sprite_5953204(param_1[9],param_1[0xb],0);
    lVar6 = param_1[9];
    if (lVar6 == 0) goto LAB_02cf56b8;
  }
  else {
    if (param_1[8] == 0) goto LAB_02cf56b8;
    UnityEngine_UI_Image__set_sprite_5953204(param_1[8],param_1[0xe],0);
    lVar6 = param_1[9];
    if (lVar6 == 0) goto LAB_02cf56b8;
    uVar3 = 0;
  }
  UnityEngine_Behaviour__set_enabled_5864cc8(lVar6,iVar2 == 0,0);
  if (param_1[0x1a] != 0) {
                    /* try { // try from 02cf5690 to 02df56bb has its CatchHandler @ 02cf5b68 */
    UnityEngine_GameObject__SetActive_5868b78(param_1[0x1a],uVar3 & 1,0);
                    /* WARNING: Could not recover jumptable at 0x02cf56b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x248))(param_1,iVar2 != 0,*(undefined8 *)(*param_1 + 0x250));
    return;
  }
LAB_02cf56b8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

