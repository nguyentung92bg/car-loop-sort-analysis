/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$Delete
void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__Delete (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter_o* __this, System_String_o* filePath, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$Delete
   void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__Delete
   (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter_o* __this,
   System_String_o* filePath, const MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__Delete_2b61ecc
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined4 uVar8;
  ulong uVar9;
  undefined8 uStack_28;
  
  uVar3 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  if (((uVar3 & 1) != 0) || (uVar3 = System_IO_File__Exists_4e0531c(param_2,0), (uVar3 & 1) == 0)) {
    return;
  }
  if ((bRam0000000006478a57 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075320,0);
    bRam0000000006478a57 = 1;
  }
  if (param_2 == 0) {
    thunk_FUN_0284d920(PTR_DAT_060852a8);
    uVar4 = thunk_FUN_0287a350();
    uVar6 = thunk_FUN_0284d920(PTR_DAT_0608cc58);
    System_ArgumentNullException___ctor_4e2348c(uVar4,uVar6,0);
    uVar6 = thunk_FUN_0284d920(PTR_DAT_060a7cc8);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar4,uVar6);
  }
  if (*(int *)(*(long *)PTR_DAT_06075320 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = System_IO_Path__GetFullPath_4e3c6e8(param_2,0);
  puVar1 = PTR_DAT_06099fa8;
  if ((bRam0000000006478a6e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06099fa0);
    FUN_028c25b8(PTR_DAT_06099fa8);
    bRam0000000006478a6e = 1;
  }
  uStack_28 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar2 = Interop_Sys__Unlink_4d1ae50(uVar4,0);
  if (-1 < iVar2) {
    return;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = Interop_Sys__GetLastErrorInfo_4d1a2b0(0);
  iVar2 = (int)uVar3;
  if (iVar2 == 0x1002d) {
    return;
  }
  if (iVar2 != 0x10048) {
    uVar9 = uVar3;
    if (iVar2 == 0x1001f) {
      uVar3 = InteropErrorExtensions__Info_4d1b000(0x10002,0);
      uVar9 = uVar3;
    }
    goto LAB_04f127d8;
  }
  if (*(int *)(*(long *)PTR_DAT_06099fa0 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = System_IO_PathInternal__TrimEndingDirectorySeparator_4e04d20(uVar4);
  if (cRam0000000006476e6c == '\0') {
    FUN_028c25b8(PTR_DAT_06099fd0);
    cRam0000000006476e6c = '\x01';
    if (lVar5 != 0) goto LAB_04f12738;
LAB_04f12764:
    uVar6 = 0;
    uVar8 = 0;
  }
  else {
    if (lVar5 == 0) goto LAB_04f12764;
LAB_04f12738:
    uVar6 = System_String__GetRawStringData_4d36518(lVar5,0);
    uVar8 = *(undefined4 *)(lVar5 + 0x10);
  }
  uVar7 = System_IO_FileSystem__FileExists_4e14dec(uVar6,uVar8,0x8000,&uStack_28);
  uVar9 = 0x10048;
  if (((uVar7 & 1) == 0) && ((int)uStack_28 == 0x1002d)) {
    return;
  }
LAB_04f127d8:
  uVar4 = Interop__GetExceptionForIoErrno_4d19d4c
                    (uVar3 & 0xffffffff00000000 | uVar9 & 0xffffffff,uVar4,0,0);
  uVar6 = thunk_FUN_0284d920(PTR_DAT_060a7cd0);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar4,uVar6);
}

