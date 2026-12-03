/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$SessionFileCount
int32_t _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__SessionFileCount (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$SessionFileCount
   int32_t _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__SessionFileCount
   (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__SessionFileCount_2b607a8
               (void)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  if ((bRam000000000646ec8e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f9f0);
    bRam000000000646ec8e = 1;
  }
  plVar1 = (long *)_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__GetFilePaths_2b62c34
                             (1);
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = *plVar1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_0607f9f0) {
        puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
        goto LAB_02c60830;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(plVar1,*(long *)PTR_DAT_0607f9f0,0);
LAB_02c60830:
                    /* WARNING: Could not recover jumptable at 0x02c6083c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(plVar1,puVar2[1]);
  return;
}

