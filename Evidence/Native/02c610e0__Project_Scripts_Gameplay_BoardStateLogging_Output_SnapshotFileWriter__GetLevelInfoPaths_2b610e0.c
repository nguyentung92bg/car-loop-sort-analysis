/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$GetLevelInfoPaths
System_Collections_Generic_IReadOnlyList_string__o* _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__GetLevelInfoPaths (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c62e00) */
/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$GetLevelInfoPaths
   System_Collections_Generic_IReadOnlyList_string__o*
   _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__GetLevelInfoPaths
   (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter_o* __this, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__GetLevelInfoPaths_2b610e0
          (void)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646ec90 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fae8);
    FUN_028c25b8(PTR_DAT_0607faf0);
    FUN_028c25b8(PTR_DAT_0607faf8);
    FUN_028c25b8(PTR_DAT_0607fb00);
    FUN_028c25b8(PTR_DAT_0607fb08);
    FUN_028c25b8(PTR_DAT_0606e850);
    FUN_028c25b8(PTR_DAT_0607fb10);
    FUN_028c25b8(PTR_DAT_0607fb18);
    FUN_028c25b8(PTR_DAT_0606e810);
    FUN_028c25b8(PTR_DAT_0607fb20);
    FUN_028c25b8(PTR_DAT_0607fb28);
    bRam000000000646ec90 = 1;
  }
  uVar2 = _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__get_DirectoryPath_2b62b14
                    ();
  uVar3 = System_IO_Directory__Exists_4e112ac(uVar2,0);
  puVar1 = PTR_DAT_0607fb28;
  if ((uVar3 & 1) == 0) {
    lVar6 = *(long *)PTR_DAT_0607fae8;
    lVar5 = *(long *)(lVar6 + 0x38);
    if (lVar5 == 0) {
      FUN_028afdac(lVar6);
      lVar5 = *(long *)(lVar6 + 0x38);
    }
    lVar5 = *(long *)(lVar5 + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50();
    }
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar5 = *(long *)(*(long *)(lVar6 + 0x38) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50();
    }
    return **(undefined8 **)(lVar5 + 0xb8);
  }
  uVar2 = _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__get_DirectoryPath_2b62b14
                    ();
  uVar2 = System_IO_Directory__GetFiles_4e11558(uVar2,*(undefined8 *)puVar1,0);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607fb18);
  System_Func_object__DateTime____ctor_4a60a60(uVar4,0,*(undefined8 *)PTR_DAT_0607fb10,0);
  uVar2 = System_Linq_Enumerable__OrderByDescending_object__DateTime__3130758
                    (uVar2,uVar4,*(undefined8 *)PTR_DAT_0607faf0);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e810);
  System_Func_object__int____ctor_4a60db4(uVar4,0,*(undefined8 *)PTR_DAT_0607fb20,0);
  lVar5 = System_Linq_Enumerable__ThenByDescending_object__int__3139c1c
                    (uVar2,uVar4,*(undefined8 *)PTR_DAT_0607fb00);
  lVar6 = *(long *)PTR_DAT_0606e850;
  if (*(long *)(lVar6 + 0x38) == 0) {
    FUN_028afdac(lVar6);
  }
  uStack_30 = 0;
  uStack_28 = 0;
  if (lVar5 == 0) {
    uVar2 = thunk_FUN_0284d920(PTR_DAT_06073d30);
    uVar2 = System_Linq_Error__ArgumentNull_514ccb4(uVar2,0);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar2,lVar6);
  }
  uStack_40 = 0;
  uStack_38 = 0;
  System_Linq_Buffer_object____ctor_44ef340
            (&uStack_40,lVar5,*(undefined8 *)(*(long *)(lVar6 + 0x38) + 0x10));
  uStack_28 = uStack_38;
  uStack_30 = uStack_40;
  uVar2 = System_Linq_Buffer_object___ToArray_44ef914
                    (&uStack_30,*(undefined8 *)(*(long *)(lVar6 + 0x38) + 0x18));
  return uVar2;
}

