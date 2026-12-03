/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$get_SnapshotCount
int32_t _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__get_SnapshotCount (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$get_SnapshotCount
   int32_t _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__get_SnapshotCount
   (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, const MethodInfo*
   method); */

undefined4
_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__get_SnapshotCount_2b5dd14
          (long param_1)

{
                    /* catch() { ... } // from try @ 02c5db58 with catch @ 02c5dd14
                       catch() { ... } // from try @ 02c5dcd8 with catch @ 02c5dd14 */
  if ((bRam000000000646ec68 & 1) == 0) {
                    /* try { // try from 02c5dd30 to 02d5dd47 has its CatchHandler @ 02c5de24 */
    FUN_028c25b8(PTR_DAT_0607f820);
    bRam000000000646ec68 = 1;
  }
  if (*(long *)(param_1 + 0x18) != 0) {
                    /* try { // try from 02c5dd48 to 02d5de13 has its CatchHandler @ 02c5d8c0 */
    return *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

