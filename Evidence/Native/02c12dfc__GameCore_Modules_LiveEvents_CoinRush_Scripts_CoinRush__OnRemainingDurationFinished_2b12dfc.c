/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$OnRemainingDurationFinished
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__OnRemainingDurationFinished (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$OnRemainingDurationFinished
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__OnRemainingDurationFinished
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__OnRemainingDurationFinished_2b12dfc
               (long *param_1)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  int *piVar7;
  undefined8 uStack_18;
  
  if ((bRam000000000646e9e6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dfe0);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060743f8);
    bRam000000000646e9e6 = 1;
  }
  uStack_18 = 0;
  uVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8(param_1);
  if ((((uVar2 & 1) == 0) &&
      (uVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsInLastChanceState_2b121b8
                         (param_1), (uVar2 & 1) == 0)) &&
     (iVar1 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_LastChanceDuration_2b12708
                        (param_1), 0 < iVar1)) {
    plVar3 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                               (param_1);
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = *plVar3;
    uVar2 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar2 != 0) {
      piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar4 = (undefined8 *)(lVar6 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02c12ed0;
        }
        uVar2 = uVar2 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar2 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_060743f8,0);
LAB_02c12ed0:
    iVar1 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    if (0 < iVar1) {
      _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__set_IsInLastChanceState_2b12764
                (param_1,1);
      uStack_18 = (**(code **)(*param_1 + 0x218))(param_1,*(undefined8 *)(*param_1 + 0x220));
      iVar1 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_LastChanceDuration_2b12708
                        (param_1);
      if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06072e90);
      }
      uVar5 = System_DateTime__AddSeconds_4e923f8((double)iVar1,&uStack_18,0);
      (**(code **)(*param_1 + 0x228))(param_1,uVar5,*(undefined8 *)(*param_1 + 0x230));
                    /* try { // try from 02c12f64 to 02d12f8b has its CatchHandler @ 02c130b0 */
      (**(code **)(*param_1 + 0x488))(param_1,*(undefined8 *)(*param_1 + 0x490));
      return;
    }
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___OnRemainingDurationFinished_45c4358
            (param_1,*(undefined8 *)PTR_DAT_0607dfe0);
  return;
}

