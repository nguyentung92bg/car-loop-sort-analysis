/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_IsBoosterLocked
bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsBoosterLocked (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_IsBoosterLocked
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsBoosterLocked
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsBoosterLocked_2b672fc(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 uStack_24;
  
  puVar3 = PTR_DAT_060718c8;
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646ed01 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646ed01 = 1;
  }
  puVar2 = PTR_DAT_060718a8;
  uStack_24 = *(undefined4 *)(param_1 + 0x50);
                    /* try { // try from 02c67378 to 02d673ff has its CatchHandler @ 02c676a4 */
  uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_24);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar5,0x20,*(undefined8 *)puVar2);
  if ((uVar6 & 1) == 0) {
    if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x8000,0);
  }
  else {
    uVar4 = 1;
  }
  return uVar4 & 1;
}

