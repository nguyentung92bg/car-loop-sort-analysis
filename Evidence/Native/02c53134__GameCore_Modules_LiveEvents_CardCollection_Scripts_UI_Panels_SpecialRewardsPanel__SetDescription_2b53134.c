/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SpecialRewardsPanel$$SetDescription
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__SetDescription (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SpecialRewardsPanel$$SetDescription
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__SetDescription
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel_o* __this,
   const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__SetDescription_2b53134
                (long param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int *piVar9;
  long *plVar10;
  undefined8 uVar11;
  
  puVar3 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ec23 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607e6e8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607f588);
    FUN_028c25b8(PTR_DAT_0607f590);
    FUN_028c25b8(PTR_DAT_0607f598);
    FUN_028c25b8(PTR_DAT_0607f5a0);
    bRam000000000646ec23 = 1;
  }
  uVar11 = *(undefined8 *)(param_1 + 0x78);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar11,0,0);
  if ((uVar4 & 1) != 0) {
    return uVar4;
  }
  lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__get_LiveEvent_2b52dc0
                    (param_1);
  if ((lVar5 == 0) ||
     (plVar6 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                 (lVar5,0), plVar6 == (long *)0x0)) {
LAB_02c53338:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c53204 to 02d5320b has its CatchHandler @ 02c5346c */
  lVar5 = *plVar6;
  uVar4 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar4 != 0) {
                    /* try { // try from 02c53224 to 02d5322b has its CatchHandler @ 02c53460 */
    piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0607e6e8) {
        puVar7 = (undefined8 *)(lVar5 + (long)(*piVar9 + 2) * 0x10 + 0x138);
        goto LAB_02c53260;
      }
      uVar4 = uVar4 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar4 != 0);
  }
                    /* try { // try from 02c53240 to 02d53247 has its CatchHandler @ 02c53378 */
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_0607e6e8,2);
LAB_02c53260:
                    /* try { // try from 02c53264 to 02d5326b has its CatchHandler @ 02c53370 */
  uVar4 = (*(code *)*puVar7)(plVar6,puVar7[1]);
  if ((uVar4 & 1) == 0) {
                    /* try { // try from 02c53298 to 02d5329b has its CatchHandler @ 02c53450 */
    plVar6 = *(long **)(param_1 + 0x78);
  }
  else {
    lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__get_LiveEvent_2b52dc0
                      (param_1);
                    /* try { // try from 02c53278 to 02d5327f has its CatchHandler @ 02c5345c */
    if (lVar5 == 0) goto LAB_02c53338;
    uVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToShowStageCompletionRewards_2b2e92c
                      (lVar5,0);
    plVar6 = *(long **)(param_1 + 0x78);
    if ((uVar4 & 1) == 0) {
      bVar2 = false;
      plVar10 = plVar6;
      plVar6 = (long *)0x0;
      goto LAB_02c532a8;
    }
  }
                    /* try { // try from 02c5329c to 02d532a7 has its CatchHandler @ 02c53458 */
  bVar2 = true;
  plVar10 = (long *)0x0;
LAB_02c532a8:
  puVar3 = PTR_DAT_060711c8;
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c532c0 to 02d532c7 has its CatchHandler @ 02c5344c */
  puVar7 = (undefined8 *)PTR_DAT_0607f5a0;
                    /* try { // try from 02c532dc to 02d532e3 has its CatchHandler @ 02c5334c */
  if (!bVar2) {
    puVar7 = (undefined8 *)PTR_DAT_0607f598;
  }
  puVar1 = (undefined8 *)PTR_DAT_0607f588;
  if (!bVar2) {
    puVar1 = (undefined8 *)PTR_DAT_0607f590;
  }
                    /* try { // try from 02c532f8 to 02d532ff has its CatchHandler @ 02c53344 */
  if (!bVar2) {
    plVar6 = plVar10;
  }
  uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar7,*puVar1,0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar3);
  }
                    /* try { // try from 02c53318 to 02d5331f has its CatchHandler @ 02c53448 */
                    /* try { // try from 02c53334 to 02d53337 has its CatchHandler @ 02c53374 */
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar11,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar8 = (**(code **)(*plVar6 + 0x548))(plVar6,*(undefined8 *)(*plVar6 + 0x550));
  uVar4 = System_String__op_Inequality_4d37bc4(uVar8,uVar11,0);
  if ((uVar4 & 1) != 0) {
    uVar4 = (**(code **)(*plVar6 + 0x558))(plVar6,uVar11,*(undefined8 *)(*plVar6 + 0x560));
  }
  return uVar4;
}

