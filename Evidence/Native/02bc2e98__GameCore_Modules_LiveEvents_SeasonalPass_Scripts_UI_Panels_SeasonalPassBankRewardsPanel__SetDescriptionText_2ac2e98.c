/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassBankRewardsPanel$$SetDescriptionText
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__SetDescriptionText (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassBankRewardsPanel$$SetDescriptionText
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__SetDescriptionText
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel_o*
   __this, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__SetDescriptionText_2ac2e98
                (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long *plVar8;
  
  if ((bRam000000000646e757 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607cb58);
    FUN_028c25b8(PTR_DAT_0607cb60);
    FUN_028c25b8(PTR_DAT_0607cb68);
    bRam000000000646e757 = 1;
  }
  plVar8 = *(long **)(param_1 + 0xa8);
  lVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_LiveEvent_2ac27f4
                    (param_1);
  puVar1 = PTR_DAT_060711c8;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                    (lVar3,0);
  if ((uVar2 | 2) == 6) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02bc2f20 to 02cc2f27 has its CatchHandler @ 02bc32e0 */
      FUN_028c272c();
    }
                    /* try { // try from 02bc2f2c to 02cc2f33 has its CatchHandler @ 02bc32c4 */
    uVar6 = 0;
    puVar7 = (undefined8 *)PTR_DAT_0607cb60;
  }
  else {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = *(undefined8 *)PTR_DAT_0607cb68;
    puVar7 = (undefined8 *)PTR_DAT_0607cb58;
  }
                    /* try { // try from 02bc2f5c to 02cc2f5f has its CatchHandler @ 02bc3280 */
  uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar7,uVar6,0);
                    /* try { // try from 02bc2f64 to 02cc2f8f has its CatchHandler @ 02bc32c0 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar6,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = (**(code **)(*plVar8 + 0x548))(plVar8,*(undefined8 *)(*plVar8 + 0x550));
  uVar5 = System_String__op_Inequality_4d37bc4(uVar4,uVar6,0);
  if ((uVar5 & 1) != 0) {
    uVar5 = (**(code **)(*plVar8 + 0x558))(plVar8,uVar6,*(undefined8 *)(*plVar8 + 0x560));
  }
  return uVar5;
}

