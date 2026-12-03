/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$<ShowPendingRescueRewardsWhenHomeIsIdle>b__130_0
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___ShowPendingRescueRewardsWhenHomeIsIdle_b__130_0 (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$<ShowPendingRescueRewardsWhenHomeIsIdle>b__130_0
   bool 
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___ShowPendingRescueRewardsWhenHomeIsIdle_b__130_0
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___ShowPendingRescueRewardsWhenHomeIsIdle_b__130_0_29d6048
               (undefined8 param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646dfac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    bRam000000000646dfac = 1;
  }
  uVar2 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_HasPendingRescueRewards_29d3efc
                    (param_1);
  if ((uVar2 & 1) == 0) {
    return true;
  }
  if (*(int *)(*(long *)PTR_DAT_06075d08 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646df8e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070ff0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646df8e = 1;
  }
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar3 != 0) {
    uVar5 = *(undefined8 *)(lVar3 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
    if ((uVar2 & 1) != 0) {
      lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
      if (((lVar3 == 0) || (lVar3 = *(long *)(lVar3 + 0x38), lVar3 == 0)) ||
         (lVar3 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                            (lVar3,0), puVar1 = PTR_DAT_060713e8, lVar3 == 0)) goto LAB_02ad429c;
      if (*(int *)(lVar3 + 0x48) == 1) {
        if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646dfba == '\0') {
          FUN_028c25b8(PTR_DAT_060713e8);
          cRam000000000646dfba = '\x01';
        }
        lVar3 = *(long *)puVar1;
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          lVar3 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
        if ((lVar4 == 0) || (*(char *)(lVar4 + 0x10) == '\0')) {
          if (*(int *)(lVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar2 = _GameCore_Scripts_Commands_CommandManager__IsThereAnyCommandInFlow_2986b40(0);
          if ((uVar2 & 1) == 0) {
            if (**(long **)(*(long *)PTR_DAT_06070ff0 + 0xb8) != 0) {
              return *(char *)(**(long **)(*(long *)PTR_DAT_06070ff0 + 0xb8) + 0x21) == '\0';
            }
            goto LAB_02ad429c;
          }
        }
      }
    }
    return false;
  }
LAB_02ad429c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

