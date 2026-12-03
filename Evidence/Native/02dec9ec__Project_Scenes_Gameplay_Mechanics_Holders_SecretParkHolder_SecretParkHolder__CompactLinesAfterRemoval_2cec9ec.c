/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$CompactLinesAfterRemoval
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CompactLinesAfterRemoval (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$CompactLinesAfterRemoval
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CompactLinesAfterRemoval
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CompactLinesAfterRemoval_2cec9ec
               (long param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  _Project_Scripts_Gameplay_Items_Holder_Holder__CompactLinesAfterRemoval_2b72b4c(param_1,0);
  if ((bRam000000000646fa0d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646fa0d = 1;
  }
  iVar1 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetFilledLineCount_2b73430(param_1,0);
  if (iVar1 == 0) {
    uStack_14 = *(undefined4 *)(param_1 + 0x50);
    uVar2 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,&uStack_14);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
    }
    uVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar2,4,*(undefined8 *)PTR_DAT_060718a8);
    if ((uVar3 & 1) != 0) {
      return;
    }
    _Project_Scripts_Gameplay_Items_Holder_Holder__RemoveStatus_2b6f2dc(param_1,2,0);
    uVar2 = 4;
  }
  else {
    if (iVar1 < 1) {
      return;
    }
    uStack_18 = *(undefined4 *)(param_1 + 0x50);
    uVar2 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,&uStack_18);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
    }
    uVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar2,4,*(undefined8 *)PTR_DAT_060718a8);
    if ((uVar3 & 1) == 0) {
      return;
    }
    _Project_Scripts_Gameplay_Items_Holder_Holder__RemoveStatus_2b6f2dc(param_1,4,0);
    uVar2 = 2;
  }
  _Project_Scripts_Gameplay_Items_Holder_Holder__AddStatus_2b6f2ac(param_1,uVar2,0);
  return;
}

