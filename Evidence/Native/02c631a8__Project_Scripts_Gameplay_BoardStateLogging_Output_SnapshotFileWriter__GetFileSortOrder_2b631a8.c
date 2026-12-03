/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$GetFileSortOrder
int32_t _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__GetFileSortOrder (System_String_o* filePath, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$GetFileSortOrder
   int32_t _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__GetFileSortOrder
   (System_String_o* filePath, const MethodInfo* method); */

undefined4
_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__GetFileSortOrder_2b631a8
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_06075320;
  if ((bRam000000000646ec92 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075320);
    bRam000000000646ec92 = 1;
  }
  uStack_24 = 0;
                    /* try { // try from 02c631e8 to 02d6324b has its CatchHandler @ 02c63828 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = System_IO_Path__GetFileNameWithoutExtension_4e41728(param_1,0);
  uVar3 = _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__TryParseFileIndex_2b63100
                    (uVar2,&uStack_24);
  if ((uVar3 & 1) == 0) {
    uStack_24 = 0x7fffffff;
  }
  return uStack_24;
}

