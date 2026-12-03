/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$Save
void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__Save (System_String_o* json, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$Save
   void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__Save
   (System_String_o* json, const MethodInfo* method); */

ulong _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__Save_2b62bb4
                (undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  
  if ((bRam000000000646ec8f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fae0);
                    /* try { // try from 02c62bd8 to 02d62bdb has its CatchHandler @ 02c62c0c */
                    /* try { // try from 02c62bdc to 02d62bdf has its CatchHandler @ 02c62c84 */
    bRam000000000646ec8f = 1;
  }
                    /* try { // try from 02c62be0 to 02d62be3 has its CatchHandler @ 02c62c04 */
                    /* try { // try from 02c62be4 to 02d62be7 has its CatchHandler @ 02c62c84 */
                    /* try { // try from 02c62be8 to 02d62beb has its CatchHandler @ 02c62c00 */
  uVar3 = System_String__IsNullOrEmpty_4d38190(param_1,0);
  puVar2 = PTR_DAT_0607fae0;
                    /* try { // try from 02c62bec to 02d62bef has its CatchHandler @ 02c62bfc */
  if ((uVar3 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c62bec with catch @ 02c62bfc */
                    /* catch() { ... } // from try @ 02c62be8 with catch @ 02c62c00 */
                    /* catch() { ... } // from try @ 02c62be0 with catch @ 02c62c04 */
    _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__EnsureDirectoryExists_2b62ea8
              ();
                    /* catch() { ... } // from try @ 02c628d8 with catch @ 02c62c08 */
    uVar3 = _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__ResolveNextFilePath_2b62ed4
                      ();
                    /* catch() { ... } // from try @ 02c62bd8 with catch @ 02c62c0c */
                    /* catch() { ... } // from try @ 02c62a44 with catch @ 02c62c10 */
                    /* catch() { ... } // from try @ 02c628c4 with catch @ 02c62c14 */
                    /* catch() { ... } // from try @ 02c62a28 with catch @ 02c62c18 */
    System_IO_File__WriteAllText_4e12ed0(uVar3,param_1,0);
    uVar4 = *(ulong *)puVar2;
                    /* try { // try from 02c62c30 to 02d62c33 has its CatchHandler @ 02c62c5c */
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
                    /* try { // try from 02c62bf0 to 02d62c2f has its CatchHandler @ 02c6265c */
                    /* catch() { ... } // from try @ 02c628f0 with catch @ 02c62bf4 */
                    /* catch() { ... } // from try @ 02c629a8 with catch @ 02c62bf8 */
  return uVar3;
}

