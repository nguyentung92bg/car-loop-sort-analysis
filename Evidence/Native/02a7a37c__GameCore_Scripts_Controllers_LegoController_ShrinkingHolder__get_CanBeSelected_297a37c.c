/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$get_CanBeSelected
bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_CanBeSelected (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$get_CanBeSelected
   bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_CanBeSelected
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_CanBeSelected_297a37c
               (long param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uStack_14;
  
  if (*(char *)(param_1 + 0x23c) != '\0') {
    return false;
  }
  if ((bRam000000000646ecfe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072098,0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646ecfe = 1;
  }
  uVar1 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_CanDispatchItem_2b6cc50(param_1);
  if ((uVar1 & 1) != 0) {
    uStack_14 = *(undefined4 *)(param_1 + 0x50);
    uVar2 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,&uStack_14);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
    }
    uVar1 = _GameCore_Scripts_Utilities_Extensions_Extensions__ContainsAny_Int32Enum__314bb40
                      (uVar2,0x5c,*(undefined8 *)PTR_DAT_06072098);
    if ((uVar1 & 1) == 0) {
      lVar3 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_GameplayController_2b6c8f8();
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar1 = _Project_Scripts_Gameplay_Controllers_GameplayController__get_IsCapacityFull_2a1b4a0
                        (lVar3,0);
      if ((uVar1 & 1) == 0) {
        if ((bRam000000000646ed2c & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606da48);
          bRam000000000646ed2c = 1;
        }
        return *(char *)(param_1 + 0xd0) == '\0';
      }
    }
  }
  return false;
}

