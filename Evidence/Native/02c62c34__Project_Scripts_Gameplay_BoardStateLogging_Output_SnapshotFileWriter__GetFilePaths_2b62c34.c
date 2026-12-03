/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$GetFilePaths
System_Collections_Generic_IReadOnlyList_string__o* _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__GetFilePaths (bool newestFirst, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$GetFilePaths
   System_Collections_Generic_IReadOnlyList_string__o*
   _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__GetFilePaths (bool
   newestFirst, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__GetFilePaths_2b62c34
          (ulong param_1)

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
  
                    /* try { // try from 02c62c34 to 02d62c6b has its CatchHandler @ 02c6265c */
  if ((bRam000000000646ec90 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fae8);
                    /* catch() { ... } // from try @ 02c62c30 with catch @ 02c62c5c */
    FUN_028c25b8(PTR_DAT_0607faf0);
                    /* try { // try from 02c62c6c to 02d62c7f has its CatchHandler @ 02c62cf4 */
    FUN_028c25b8(PTR_DAT_0607faf8);
    FUN_028c25b8(PTR_DAT_0607fb00);
                    /* catch() { ... } // from try @ 02c62934 with catch @ 02c62c80
                       try { // try from 02c62c80 to 02d62c9b has its CatchHandler @ 02c6265c */
                    /* catch() { ... } // from try @ 02c62bdc with catch @ 02c62c84
                       catch() { ... } // from try @ 02c62be4 with catch @ 02c62c84 */
    FUN_028c25b8(PTR_DAT_0607fb08);
    FUN_028c25b8(PTR_DAT_0606e850);
                    /* try { // try from 02c62c9c to 02d62c9f has its CatchHandler @ 02c62cc8 */
    FUN_028c25b8(PTR_DAT_0607fb10);
                    /* try { // try from 02c62ca0 to 02d62cd7 has its CatchHandler @ 02c6265c */
    FUN_028c25b8(PTR_DAT_0607fb18);
    FUN_028c25b8(PTR_DAT_0606e810);
    FUN_028c25b8(PTR_DAT_0607fb20);
                    /* catch() { ... } // from try @ 02c62c9c with catch @ 02c62cc8 */
    FUN_028c25b8(PTR_DAT_0607fb28);
    bRam000000000646ec90 = 1;
  }
                    /* try { // try from 02c62cd8 to 02d62cdf has its CatchHandler @ 02c62cf4 */
  uVar2 = _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__get_DirectoryPath_2b62b14
                    ();
                    /* try { // try from 02c62ce0 to 02d62ceb has its CatchHandler @ 02c6265c */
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
                    /* try { // try from 02c62cec to 02d62cf3 has its CatchHandler @ 02c62cf4 */
  uVar2 = _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__get_DirectoryPath_2b62b14
                    ();
                    /* catch() { ... } // from try @ 02c62c6c with catch @ 02c62cf4
                       catch() { ... } // from try @ 02c62cd8 with catch @ 02c62cf4
                       catch() { ... } // from try @ 02c62cec with catch @ 02c62cf4 */
  uVar2 = System_IO_Directory__GetFiles_4e11558(uVar2,*(undefined8 *)puVar1,0);
  if ((param_1 & 1) == 0) {
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e810);
    System_Func_object__int____ctor_4a60db4(uVar4,0,*(undefined8 *)PTR_DAT_0607fb20,0);
    uVar2 = System_Linq_Enumerable__OrderBy_object__int__31305a4
                      (uVar2,uVar4,*(undefined8 *)PTR_DAT_0607faf8);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607fb18);
    System_Func_object__DateTime____ctor_4a60a60(uVar4,0,*(undefined8 *)PTR_DAT_0607fb10,0);
    lVar5 = System_Linq_Enumerable__ThenBy_object__DateTime__31398ec
                      (uVar2,uVar4,*(undefined8 *)PTR_DAT_0607fb08);
  }
  else {
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607fb18);
    System_Func_object__DateTime____ctor_4a60a60(uVar4,0,*(undefined8 *)PTR_DAT_0607fb10,0);
    uVar2 = System_Linq_Enumerable__OrderByDescending_object__DateTime__3130758
                      (uVar2,uVar4,*(undefined8 *)PTR_DAT_0607faf0);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e810);
    System_Func_object__int____ctor_4a60db4(uVar4,0,*(undefined8 *)PTR_DAT_0607fb20,0);
    lVar5 = System_Linq_Enumerable__ThenByDescending_object__int__3139c1c
                      (uVar2,uVar4,*(undefined8 *)PTR_DAT_0607fb00);
  }
  lVar6 = *(long *)PTR_DAT_0606e850;
  if (*(long *)(lVar6 + 0x38) == 0) {
    FUN_028afdac(lVar6);
  }
  uStack_30 = 0;
  uStack_28 = 0;
  if (lVar5 != 0) {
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
  uVar2 = thunk_FUN_0284d920(PTR_DAT_06073d30);
  uVar2 = System_Linq_Error__ArgumentNull_514ccb4(uVar2,0);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar2,lVar6);
}

