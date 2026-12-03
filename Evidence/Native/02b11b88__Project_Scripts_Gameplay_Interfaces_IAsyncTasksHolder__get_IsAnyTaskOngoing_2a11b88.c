/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IAsyncTasksHolder$$get_IsAnyTaskOngoing
bool _Project_Scripts_Gameplay_Interfaces_IAsyncTasksHolder__get_IsAnyTaskOngoing (_Project_Scripts_Gameplay_Interfaces_IAsyncTasksHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IAsyncTasksHolder$$get_IsAnyTaskOngoing
   bool _Project_Scripts_Gameplay_Interfaces_IAsyncTasksHolder__get_IsAnyTaskOngoing
   (_Project_Scripts_Gameplay_Interfaces_IAsyncTasksHolder_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Interfaces_IAsyncTasksHolder__get_IsAnyTaskOngoing_2a11b88
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06071598;
  if ((bRam000000000646e1b7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071598);
    FUN_028c25b8(PTR_DAT_0606e870);
    bRam000000000646e1b7 = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
        goto LAB_02b11c14;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02b11c14:
  lVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar3 != 0) {
    return 0 < *(int *)(lVar3 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

