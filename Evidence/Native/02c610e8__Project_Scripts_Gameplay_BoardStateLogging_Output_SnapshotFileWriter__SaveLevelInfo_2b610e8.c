/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$SaveLevelInfo
void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__SaveLevelInfo (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter_o* __this, System_String_o* json, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$SaveLevelInfo
   void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__SaveLevelInfo
   (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter_o* __this,
   System_String_o* json, const MethodInfo* method); */

ulong _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__SaveLevelInfo_2b610e8
                (undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  
  if ((bRam000000000646ec8f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fae0);
    bRam000000000646ec8f = 1;
  }
  uVar3 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  puVar2 = PTR_DAT_0607fae0;
  if ((uVar3 & 1) == 0) {
    _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__EnsureDirectoryExists_2b62ea8
              ();
    uVar3 = _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__ResolveNextFilePath_2b62ed4
                      ();
    System_IO_File__WriteAllText_4e12ed0(uVar3,param_2,0);
    uVar4 = *(ulong *)puVar2;
    if ((bRam000000000647831e & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606e348,uVar3,0);
      bRam000000000647831e = 1;
    }
    if ((uVar4 == 0) || (*(int *)(uVar4 + 0x10) == 0)) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    if ((uVar3 == 0) || (*(int *)(uVar3 + 0x10) == 0)) {
      uVar3 = uVar4;
      if (bVar6) {
        uVar3 = **(ulong **)(*(long *)PTR_DAT_0606e348 + 0xb8);
      }
    }
    else if (!bVar6) {
      if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar1 = *(int *)(uVar4 + 0x10);
      uVar5 = thunk_FUN_028b08c8(*(int *)(uVar3 + 0x10) + iVar1);
      System_String__FillStringChecked_4d37f58(uVar5,0,uVar4);
      System_String__FillStringChecked_4d37f58(uVar5,iVar1,uVar3);
      uVar3 = uVar5;
    }
    return uVar3;
  }
  return uVar3;
}

