/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Store.Store$$OnSectionChangeAnimationFinished
void _GameCore_Modules_Menu_Scripts_Sections_Store_Store__OnSectionChangeAnimationFinished (_GameCore_Modules_Menu_Scripts_Sections_Store_Store_o* __this, int32_t sectionType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Store.Store$$OnSectionChangeAnimationFinished
   void _GameCore_Modules_Menu_Scripts_Sections_Store_Store__OnSectionChangeAnimationFinished
   (_GameCore_Modules_Menu_Scripts_Sections_Store_Store_o* __this, int32_t sectionType, const
   MethodInfo* method); */

ulong _GameCore_Modules_Menu_Scripts_Sections_Store_Store__OnSectionChangeAnimationFinished_2a392b8
                (long *param_1,int param_2)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 auStack_28 [8];
  
  if ((bRam000000000646e2cf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646e2cf = 1;
  }
  _GameCore_Modules_Menu_Scripts_Sections_Section__OnSectionChangeAnimationFinished_29db304
            (param_1,param_2,0);
  uVar1 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
  if ((int)uVar1 != param_2) {
    return uVar1;
  }
  lVar2 = **(long **)(*(long *)PTR_DAT_060740c0 + 0xb8);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646df8f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    bRam000000000646df8f = 1;
  }
  if ((*(char *)(lVar2 + 0xe8) == '\0') &&
     (uVar1 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_HasPendingRescueRewards_29d3efc
                        (lVar2), (uVar1 & 1) != 0)) {
    if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4(0);
    if ((uVar1 & 1) != 0) {
      puVar5 = (undefined8 *)(lVar2 + 0xe0);
      uVar4 = *puVar5;
      *puVar5 = 0;
      thunk_FUN_028d9024(puVar5,0);
      if (*(long *)(lVar2 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar3 = 1;
      _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__StartPurchaseSuccessFlow_29bd0b4
                (*(long *)(lVar2 + 0x30),uVar4,1,1);
      auStack_28[0] =
           _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TrackRescueRewardsPanel_29d42a0
                     (lVar2,uVar4);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
      goto LAB_02ad4074;
    }
  }
  uVar3 = 0;
LAB_02ad4074:
  return (ulong)uVar3;
}

