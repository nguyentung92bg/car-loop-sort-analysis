/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$AddToken
void _GameCore_Scripts_SROptions_SROptions__AddToken (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$AddToken
   void _GameCore_Scripts_SROptions_SROptions__AddToken (_GameCore_Scripts_SROptions_SROptions_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__AddToken_2905380(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 unaff_x30;
  undefined1 auVar6 [16];
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646d80b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072980);
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646d80b = 1;
  }
  puVar2 = PTR_DAT_06072988;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    plVar4 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890
                               (**(long **)(*(long *)puVar1 + 0xb8),*(undefined4 *)(param_1 + 0x3c),
                                0);
    lVar5 = thunk_FUN_0287a254(plVar4,*(undefined8 *)puVar2);
    puVar2 = PTR_DAT_06072980;
    puVar1 = PTR_DAT_06072770;
    if (lVar5 == 0) {
      if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a054a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 0x518))
                  (plVar4,*(undefined4 *)(param_1 + 0x40),*(undefined8 *)(*plVar4 + 0x520));
        return;
      }
    }
    else if (plVar4 != (long *)0x0) {
      uVar3 = (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      auVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_Int32Enum__314b170
                         (7,uVar3,*(undefined8 *)puVar2);
      _GameCore_Modules_Economy_Scripts_GameEconomy__Collect_2b9d6ec
                (auVar6._0_8_,auVar6._8_8_,0,*(undefined4 *)(param_1 + 0x40),1,0,0,0,unaff_x30);
      _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4();
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(&stack0xfffffffffffffff8,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

