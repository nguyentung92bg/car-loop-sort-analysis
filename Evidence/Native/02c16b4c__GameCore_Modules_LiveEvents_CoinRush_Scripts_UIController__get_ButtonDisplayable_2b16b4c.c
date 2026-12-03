/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UIController$$get_ButtonDisplayable
bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__get_ButtonDisplayable (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UIController$$get_ButtonDisplayable
   bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__get_ButtonDisplayable
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__get_ButtonDisplayable_2b16b4c
               (long param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  
  puVar1 = PTR_DAT_0607e0f0;
  if ((bRam000000000646ea20 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e0f0);
    FUN_028c25b8(PTR_DAT_0607e0e0);
    bRam000000000646ea20 = 1;
  }
  uVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredUIController_object___get_ButtonDisplayable_45ceae8
                    (param_1,*(undefined8 *)puVar1);
  if ((uVar4 & 1) == 0) {
    bVar2 = false;
  }
  else {
    plVar5 = *(long **)(param_1 + 0x20);
    if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar3 = (**(code **)(*plVar5 + 0x2e8))(plVar5,*(undefined8 *)(*plVar5 + 0x2f0));
    bVar2 = 0 < iVar3;
  }
  return bVar2;
}

