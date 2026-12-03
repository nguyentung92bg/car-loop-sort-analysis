/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$CheckIfPanelCanBeShownAtStartUp
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__CheckIfPanelCanBeShownAtStartUp (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$CheckIfPanelCanBeShownAtStartUp
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__CheckIfPanelCanBeShownAtStartUp
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__CheckIfPanelCanBeShownAtStartUp_2b14b5c
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  double dVar8;
  undefined1 auStack_40 [16];
  undefined8 uStack_28;
  
  if ((bRam000000000646e9fa & 1) == 0) {
                    /* try { // try from 02c14b80 to 02d14b83 has its CatchHandler @ 02c14ba4 */
                    /* try { // try from 02c14b84 to 02d14b87 has its CatchHandler @ 02c14674 */
    FUN_028c25b8(PTR_DAT_060743d0);
                    /* try { // try from 02c14b88 to 02d14b8b has its CatchHandler @ 02c14b94 */
                    /* try { // try from 02c14b8c to 02d14bc3 has its CatchHandler @ 02c14674 */
    FUN_028c25b8(PTR_DAT_0607df88);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c14b88 with catch @ 02c14b94
                        */
    FUN_028c25b8(PTR_DAT_060751e0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c14914 with catch @ 02c14ba0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c14b80 with catch @ 02c14ba4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c14904 with catch @ 02c14ba8
                        */
    FUN_028c25b8(PTR_DAT_06072e90);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c148e4 with catch @ 02c14bac
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c148a8 with catch @ 02c14bb0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1484c with catch @ 02c14bb4
                        */
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06070ff8);
                    /* try { // try from 02c14bc4 to 02d14bc7 has its CatchHandler @ 02c14be0 */
    bRam000000000646e9fa = 1;
  }
  uStack_28 = 0;
  auStack_40._0_8_ = 0;
  auStack_40._8_8_ = 0;
                    /* catch() { ... } // from try @ 02c14bc4 with catch @ 02c14be0 */
  iVar4 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  puVar2 = PTR_DAT_06072e88;
  if (iVar4 == 0) {
    return;
  }
  if (param_1[4] != 0) {
    uVar7 = *(undefined8 *)(param_1[4] + 0x68);
    if (*(int *)(*(long *)PTR_DAT_060751e0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auStack_40 = System_DateTimeOffset__FromUnixTimeSeconds_4e975ec(uVar7,0);
                    /* try { // try from 02c14c20 to 02d14c47 has its CatchHandler @ 02c14c5c */
    uVar7 = System_DateTimeOffset__get_UtcDateTime_4e969f0(auStack_40,0);
    puVar3 = PTR_DAT_06072e90;
    puVar1 = PTR_DAT_06070ff8;
    if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
                    /* try { // try from 02c14c48 to 02d14c53 has its CatchHandler @ 02c14674 */
                    /* try { // try from 02c14c54 to 02d14c5b has its CatchHandler @ 02c14c5c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c14c20 with catch @ 02c14c5c
                       catch(type#2 @ 00000000) { ... } // from try @ 02c14c54 with catch @ 02c14c5c
                        */
      uVar5 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                        (**(long **)(*(long *)puVar2 + 0xb8),0);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar3);
      }
      uStack_28 = System_DateTime__op_Subtraction_4e951cc(uVar5,uVar7,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      dVar8 = (double)System_TimeSpan__get_TotalHours_4ec9b40(&uStack_28,0);
      if (dVar8 < 5.0) {
        return;
      }
      uVar6 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush___CheckIfPanelCanBeShownAtStartUp_g__IsCloseToForcePanelStage_80_0_2b14cec
                        (param_1);
      if ((uVar6 & 1) != 0) {
        return;
      }
      if (param_1[5] != 0) {
        *(undefined1 *)(param_1[5] + 0x30) = 1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

