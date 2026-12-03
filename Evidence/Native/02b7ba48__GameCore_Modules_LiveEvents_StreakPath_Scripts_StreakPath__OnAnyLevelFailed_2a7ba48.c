/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$OnAnyLevelFailed
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__OnAnyLevelFailed (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, int32_t reason, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$OnAnyLevelFailed
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__OnAnyLevelFailed
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, int32_t reason, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__OnAnyLevelFailed_2a7ba48
               (long param_1)

{
  if ((bRam000000000646e518 & 1) == 0) {
                    /* try { // try from 02b7ba64 to 02c7ba67 has its CatchHandler @ 02b7ba80 */
                    /* try { // try from 02b7ba68 to 02c7ba6b has its CatchHandler @ 02b7b740 */
    FUN_028c25b8(PTR_DAT_06073f18);
                    /* try { // try from 02b7ba6c to 02c7ba6f has its CatchHandler @ 02b7ba78 */
                    /* try { // try from 02b7ba70 to 02c7ba9f has its CatchHandler @ 02b7b740 */
    bRam000000000646e518 = 1;
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b7ba6c with catch @ 02b7ba78
                        */
  if (*(long *)(param_1 + 0x20) != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b7b9cc with catch @ 02b7ba7c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b7ba64 with catch @ 02b7ba80
                        */
    *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x6c) = 0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b7b990 with catch @ 02b7ba84
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b7b930 with catch @ 02b7ba88
                        */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

