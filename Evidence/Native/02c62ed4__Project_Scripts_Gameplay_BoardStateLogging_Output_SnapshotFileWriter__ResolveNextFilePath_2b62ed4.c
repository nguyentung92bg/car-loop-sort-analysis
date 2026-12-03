/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$ResolveNextFilePath
System_String_o* _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__ResolveNextFilePath (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$ResolveNextFilePath
   System_String_o*
   _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__ResolveNextFilePath (const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__ResolveNextFilePath_2b62ed4
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  int iVar11;
  undefined8 uStack_48;
  
  puVar3 = PTR_DAT_06079e30;
  puVar2 = PTR_DAT_06079e28;
  if ((bRam000000000646ec91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079e38);
    FUN_028c25b8(PTR_DAT_06079ee8);
    FUN_028c25b8(PTR_DAT_06079e30);
    FUN_028c25b8(PTR_DAT_06079e28);
    FUN_028c25b8(PTR_DAT_06075320);
    FUN_028c25b8(PTR_DAT_0607fb30);
    FUN_028c25b8(PTR_DAT_0607fb28);
    FUN_028c25b8(PTR_DAT_0607fb38);
    bRam000000000646ec91 = 1;
  }
  puVar1 = PTR_DAT_06075320;
  uStack_48 = 0;
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_HashSet_int____ctor_4ace0a8(lVar5,*(undefined8 *)puVar3);
  uVar6 = _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__get_DirectoryPath_2b62b14
                    ();
  uVar7 = System_IO_Directory__Exists_4e112ac(uVar6,0);
  if ((uVar7 & 1) != 0) {
    uVar6 = _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__get_DirectoryPath_2b62b14
                      ();
    lVar8 = System_IO_Directory__GetFiles_4e11558(uVar6,*(undefined8 *)PTR_DAT_0607fb28,0);
    puVar2 = PTR_DAT_06079e38;
    if (lVar8 == 0) goto LAB_02c630fc;
    if (0 < (int)*(ulong *)(lVar8 + 0x18)) {
      uVar7 = 0;
      uVar10 = *(ulong *)(lVar8 + 0x18) & 0xffffffff;
      do {
        if (uVar10 <= uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uVar6 = *(undefined8 *)(lVar8 + 0x20 + uVar7 * 8);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = System_IO_Path__GetFileNameWithoutExtension_4e41728(uVar6,0);
        uVar10 = _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__TryParseFileIndex_2b63100
                           (uVar6,&uStack_48);
        if ((uVar10 & 1) != 0) {
          if (lVar5 == 0) goto LAB_02c630fc;
          System_Collections_Generic_HashSet_int___Add_4acf2ac
                    (lVar5,uStack_48 & 0xffffffff,*(undefined8 *)puVar2);
        }
        uVar10 = (ulong)*(uint *)(lVar8 + 0x18);
        uVar7 = uVar7 + 1;
      } while ((long)uVar7 < (long)(int)*(uint *)(lVar8 + 0x18));
    }
  }
  puVar4 = PTR_DAT_0607fb38;
  puVar3 = PTR_DAT_0607fb30;
  puVar2 = PTR_DAT_06079ee8;
  uStack_48 = CONCAT44(1,(undefined4)uStack_48);
  if (lVar5 != 0) {
    uVar7 = System_Collections_Generic_HashSet_int___Contains_4ace79c
                      (lVar5,1,*(undefined8 *)PTR_DAT_06079ee8);
    if ((uVar7 & 1) != 0) {
      iVar11 = 2;
      do {
        uStack_48 = CONCAT44(iVar11,(undefined4)uStack_48);
        uVar7 = System_Collections_Generic_HashSet_int___Contains_4ace79c
                          (lVar5,iVar11,*(undefined8 *)puVar2);
        iVar11 = iVar11 + 1;
      } while ((uVar7 & 1) != 0);
    }
    uVar6 = System_Int32__ToString_4eb01e8((long)&uStack_48 + 4,0);
    uVar6 = System_String__Concat_4d380d0(*(undefined8 *)puVar4,uVar6,*(undefined8 *)puVar3,0);
    uVar9 = _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__get_DirectoryPath_2b62b14
                      ();
    lVar5 = *(long *)puVar1;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c(lVar5);
    }
    System_IO_Path__Combine_4e40930(uVar9,uVar6,0);
                    /* try { // try from 02c630f4 to 02d631e7 has its CatchHandler @ 02c630f4
                       catch() { ... } // from try @ 02c630f4 with catch @ 02c630f4
                       catch() { ... } // from try @ 02c63644 with catch @ 02c630f4
                       catch() { ... } // from try @ 02c637c8 with catch @ 02c630f4
                       catch() { ... } // from try @ 02c6385c with catch @ 02c630f4
                       catch() { ... } // from try @ 02c63950 with catch @ 02c630f4 */
    return;
  }
LAB_02c630fc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

