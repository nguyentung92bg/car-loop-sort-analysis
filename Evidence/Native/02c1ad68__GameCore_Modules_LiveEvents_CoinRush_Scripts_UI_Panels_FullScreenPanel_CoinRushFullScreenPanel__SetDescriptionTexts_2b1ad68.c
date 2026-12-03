/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$SetDescriptionTexts
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetDescriptionTexts (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$SetDescriptionTexts
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetDescriptionTexts
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetDescriptionTexts_2b1ad68
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined4 uStack_34;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02c1ad74 to 02d1ad77 has its CatchHandler @ 02c1aeb4 */
  if ((bRam000000000646ea49 & 1) == 0) {
                    /* try { // try from 02c1ad98 to 02d1ad9f has its CatchHandler @ 02c1aed4 */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02c1ada0 to 02d1adb7 has its CatchHandler @ 02c1aa38 */
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_060779a0);
                    /* try { // try from 02c1adb8 to 02d1adcf has its CatchHandler @ 02c1aec4 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607e268);
                    /* try { // try from 02c1add0 to 02d1ae9b has its CatchHandler @ 02c1aa38 */
    FUN_028c25b8(PTR_DAT_0607e270);
    FUN_028c25b8(PTR_DAT_06072560);
    FUN_028c25b8(PTR_DAT_0607e278);
    FUN_028c25b8(PTR_DAT_0607e280);
    bRam000000000646ea49 = 1;
  }
  uStack_34 = 0;
  uVar9 = *(undefined8 *)(param_1 + 0xa0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060711c8;
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  if ((uVar4 & 1) != 0) {
    uVar10 = *(undefined8 *)(param_1 + 0xa0);
    uVar9 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel___SetDescriptionTexts_g__GetDescription_45_0_2b1b208
                      (param_1);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar10,uVar9,0,0);
    lVar11 = *(long *)(param_1 + 0xa0);
    lVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                      (param_1);
    if (((lVar5 == 0) ||
        (lVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                           (), lVar5 == 0)) || (lVar11 == 0)) goto LAB_02c1b088;
    _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__Stylize_294e63c
              (lVar11,*(undefined8 *)(lVar5 + 0x80),0);
  }
                    /* try { // try from 02c1ae9c to 02d1aeab has its CatchHandler @ 02c1aec4 */
  uVar9 = *(undefined8 *)(param_1 + 0x98);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c1aeac to 02d1aecb has its CatchHandler @ 02c1aed4 */
                    /* catch() { ... } // from try @ 02c1ad74 with catch @ 02c1aeb4 */
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  if ((uVar4 & 1) == 0) {
    return;
  }
  plVar6 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                             (param_1);
                    /* catch() { ... } // from try @ 02c1adb8 with catch @ 02c1aec4
                       catch() { ... } // from try @ 02c1ae9c with catch @ 02c1aec4 */
  if (plVar6 == (long *)0x0) goto LAB_02c1b088;
                    /* try { // try from 02c1aecc to 02d1aed7 has its CatchHandler @ 02c1aa38 */
  uVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsInLastChanceState_2b121b8();
                    /* catch() { ... } // from try @ 02c1ad98 with catch @ 02c1aed4
                       catch() { ... } // from try @ 02c1aeac with catch @ 02c1aed4 */
                    /* try { // try from 02c1aee4 to 02d1af83 has its CatchHandler @ 02c1aee4
                       catch() { ... } // from try @ 02c1aee4 with catch @ 02c1aee4
                       catch() { ... } // from try @ 02c1b14c with catch @ 02c1aee4
                       catch() { ... } // from try @ 02c1b218 with catch @ 02c1aee4
                       catch() { ... } // from try @ 02c1b2b8 with catch @ 02c1aee4
                       catch() { ... } // from try @ 02c1b2ec with catch @ 02c1aee4
                       catch() { ... } // from try @ 02c1b3e8 with catch @ 02c1aee4 */
  if (((uVar4 & 1) == 0) &&
     (iVar3 = (**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0)), iVar3 != 3))
  {
LAB_02c1aff8:
    lVar5 = *(long *)(param_1 + 0x98);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02c1b014 to 02d1b01b has its CatchHandler @ 02c1b270 */
    uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_0607e278,*(undefined8 *)PTR_DAT_0607e270,0);
                    /* try { // try from 02c1b030 to 02d1b037 has its CatchHandler @ 02c1b26c */
    lVar11 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                       (param_1);
                    /* try { // try from 02c1b038 to 02d1b04b has its CatchHandler @ 02c1b268 */
    if (lVar11 == 0) goto LAB_02c1b088;
    uStack_34 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetMaxAmountOfObtainableCoins_2b14468
                          ();
  }
  else {
    lVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                      (param_1);
    if (lVar5 == 0) goto LAB_02c1b088;
    uVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8();
    if ((uVar4 & 1) != 0) goto LAB_02c1aff8;
    lVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                      (param_1);
    if ((lVar5 == 0) ||
       (plVar6 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                   (), plVar6 == (long *)0x0)) goto LAB_02c1b088;
    lVar5 = *plVar6;
    uVar4 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar4 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar7 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02c1af6c;
        }
        uVar4 = uVar4 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar4 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_060743f8,0);
LAB_02c1af6c:
    iVar3 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    if (iVar3 < 1) goto LAB_02c1aff8;
                    /* try { // try from 02c1af84 to 02d1af8f has its CatchHandler @ 02c1b258 */
    lVar5 = *(long *)(param_1 + 0x98);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02c1af94 to 02d1af9b has its CatchHandler @ 02c1b244 */
                    /* try { // try from 02c1afac to 02d1afb7 has its CatchHandler @ 02c1b240 */
    uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_0607e268,*(undefined8 *)PTR_DAT_0607e280,0);
    lVar11 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                       (param_1);
                    /* try { // try from 02c1afc0 to 02d1afcf has its CatchHandler @ 02c1b254 */
                    /* try { // try from 02c1afe4 to 02d1afeb has its CatchHandler @ 02c1b238 */
    if ((((lVar11 == 0) ||
         (lVar11 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableTotalReward_2b122c4
                             (), lVar11 == 0)) || (*(long *)(lVar11 + 0x18) == 0)) ||
       (lVar11 = System_Collections_Generic_List_object___get_Item_35b3520
                           (*(long *)(lVar11 + 0x18),0,*(undefined8 *)PTR_DAT_060779a0), lVar11 == 0
       )) goto LAB_02c1b088;
    uStack_34 = *(undefined4 *)(lVar11 + 0x18);
  }
  uVar10 = System_Int32__ToString_4eb01e8(&uStack_34,0);
  if (lVar5 != 0) {
                    /* try { // try from 02c1b058 to 02d1b05b has its CatchHandler @ 02c1b264 */
    _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText_2d1ae98
              (lVar5,uVar9,uVar10,*(undefined8 *)PTR_DAT_06072560,0);
                    /* try { // try from 02c1b078 to 02d1b07f has its CatchHandler @ 02c1b250 */
    return;
  }
LAB_02c1b088:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

