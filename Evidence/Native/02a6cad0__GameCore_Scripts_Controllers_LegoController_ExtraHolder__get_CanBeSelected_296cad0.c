/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$get_CanBeSelected
bool _GameCore_Scripts_Controllers_LegoController_ExtraHolder__get_CanBeSelected (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$get_CanBeSelected
   bool _GameCore_Scripts_Controllers_LegoController_ExtraHolder__get_CanBeSelected
   (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
    */

uint _GameCore_Scripts_Controllers_LegoController_ExtraHolder__get_CanBeSelected_296cad0
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined4 uStack_14;
  
  if ((bRam000000000646dbe9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072098);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646dbe9 = 1;
  }
  uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_CanBeSelected_2b6cb50(param_1,0);
  puVar2 = PTR_DAT_06072098;
  puVar1 = PTR_DAT_060711c8;
  if ((uVar4 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    uStack_14 = *(undefined4 *)(param_1 + 0x50);
    uVar5 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,&uStack_14);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__ContainsAny_Int32Enum__314bb40
                      (uVar5,0x41,*(undefined8 *)puVar2);
    uVar3 = uVar3 ^ 1;
  }
  return uVar3 & 1;
}

