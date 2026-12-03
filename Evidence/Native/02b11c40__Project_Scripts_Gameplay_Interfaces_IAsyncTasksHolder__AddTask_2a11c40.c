/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IAsyncTasksHolder$$AddTask
void _Project_Scripts_Gameplay_Interfaces_IAsyncTasksHolder__AddTask (_Project_Scripts_Gameplay_Interfaces_IAsyncTasksHolder_o* __this, Il2CppObject* task, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IAsyncTasksHolder$$AddTask
   void _Project_Scripts_Gameplay_Interfaces_IAsyncTasksHolder__AddTask
   (_Project_Scripts_Gameplay_Interfaces_IAsyncTasksHolder_o* __this, Il2CppObject* task, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Interfaces_IAsyncTasksHolder__AddTask_2a11c40
               (long *param_1,undefined8 param_2)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  
  puVar5 = PTR_DAT_06071598;
  if ((bRam000000000646e1b8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071598);
    FUN_028c25b8(PTR_DAT_0606e860);
    bRam000000000646e1b8 = 1;
  }
  lVar7 = *param_1;
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar9 != 0) {
    piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar5) {
        puVar6 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02b11cd4;
      }
      uVar9 = uVar9 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar9 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,0);
LAB_02b11cd4:
  lVar7 = (*(code *)*puVar6)(param_1,puVar6[1]);
  if (lVar7 != 0) {
    lVar8 = *(long *)(lVar7 + 0x10);
    lVar10 = *(long *)PTR_DAT_0606e860;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    if (lVar8 != 0) {
      uVar2 = *(uint *)(lVar7 + 0x18);
      if (uVar2 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar2 + 1;
        puVar6 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
        *puVar6 = param_2;
      }
      else {
        uVar2 = *(uint *)(lVar7 + 0x18);
        System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                  (lVar7,uVar2 + 1,
                   *(undefined8 *)
                    (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70
                                                  ) + 0x20) + 0xc0) + 0x78));
        lVar8 = *(long *)(lVar7 + 0x10);
        *(uint *)(lVar7 + 0x18) = uVar2 + 1;
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(uint *)(lVar8 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        puVar6 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
        *puVar6 = param_2;
      }
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar4) {
            *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

