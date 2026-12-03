/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$<GetAvailableHolders>b__35_0
bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___GetAvailableHolders_b__35_0 (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* x, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$<GetAvailableHolders>b__35_0
   bool 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___GetAvailableHolders_b__35_0
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* x, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___GetAvailableHolders_b__35_0_2a2e908
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 uStack_24;
  
  if ((bRam000000000646e275 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646e275 = 1;
  }
  puVar2 = PTR_DAT_060718a8;
  puVar1 = PTR_DAT_060711c8;
  if (param_2 != 0) {
    uStack_24 = *(undefined4 *)(param_2 + 0x50);
    uVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,&uStack_24);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar4,4,*(undefined8 *)puVar2);
    if ((uVar5 & 1) == 0) {
      uVar3 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__IsBlockedHolder_2a2b604
                        (uVar5,param_2);
      uVar3 = uVar3 ^ 1;
    }
    else {
      uVar3 = 0;
    }
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

