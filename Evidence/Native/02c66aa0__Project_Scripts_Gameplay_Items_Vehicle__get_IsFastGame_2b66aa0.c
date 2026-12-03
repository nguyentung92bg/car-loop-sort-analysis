/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$get_IsFastGame
bool _Project_Scripts_Gameplay_Items_Vehicle__get_IsFastGame (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$get_IsFastGame
   bool _Project_Scripts_Gameplay_Items_Vehicle__get_IsFastGame
   (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_Items_Vehicle__get_IsFastGame_2b66aa0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 auStack_34 [3];
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646ecbd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ecbd = 1;
  }
  puVar3 = PTR_DAT_06072930;
  puVar2 = PTR_DAT_060711c8;
  lVar5 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar5 != 0) {
    if ((bRam000000000646faac & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607e900,0x400,0);
      FUN_028c25b8(PTR_DAT_060711c8);
      FUN_028c25b8(PTR_DAT_06072930);
      bRam000000000646faac = 1;
    }
    puVar1 = PTR_DAT_0607e900;
    auStack_34[0] = *(undefined4 *)(lVar5 + 0x24);
    uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar3,auStack_34);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar6,0x400,*(undefined8 *)puVar1);
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

