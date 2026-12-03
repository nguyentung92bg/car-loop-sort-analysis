/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$EnsureDirectoryExists
void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__EnsureDirectoryExists (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$EnsureDirectoryExists
   void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__EnsureDirectoryExists
   (const MethodInfo* method); */

ulong _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__EnsureDirectoryExists_2b62ea8
                (void)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__get_DirectoryPath_2b62b14
                    ();
  uVar3 = System_IO_Directory__Exists_4e112ac(uVar2,0);
  if ((uVar3 & 1) != 0) {
    return uVar3;
  }
  lVar4 = _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__get_DirectoryPath_2b62b14
                    ();
  if ((bRam0000000006478a43 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060a7c10,0);
    FUN_028c25b8(PTR_DAT_06075320);
    bRam0000000006478a43 = 1;
  }
  puVar1 = PTR_DAT_060a7c10;
  if (lVar4 == 0) {
    thunk_FUN_0284d920(PTR_DAT_060852a8);
    uVar5 = thunk_FUN_0287a350();
    uVar2 = thunk_FUN_0284d920(PTR_DAT_0608cc58);
    System_ArgumentNullException___ctor_4e2348c(uVar5,uVar2,0);
  }
  else {
    if (*(int *)(lVar4 + 0x10) != 0) {
      if (*(int *)(*(long *)PTR_DAT_06075320 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = System_IO_Path__GetFullPath_4e3c6e8(lVar4,0);
      System_IO_FileSystem__CreateDirectory_4e10c9c();
      uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_IO_FileSystemInfo___ctor_4e11c90();
      System_IO_DirectoryInfo__Init_4e11d04(uVar3,uVar2,0,0,0);
      return uVar3;
    }
    thunk_FUN_0284d920(PTR_DAT_060737f0);
    uVar5 = thunk_FUN_0287a350();
    uVar2 = thunk_FUN_0284d920(PTR_DAT_060a7c18);
    uVar6 = thunk_FUN_0284d920(PTR_DAT_0608cc58);
    System_ArgumentException___ctor_4e23504(uVar5,uVar2,uVar6,0);
  }
  uVar2 = thunk_FUN_0284d920(PTR_DAT_060a7c20);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar5,uVar2);
}

