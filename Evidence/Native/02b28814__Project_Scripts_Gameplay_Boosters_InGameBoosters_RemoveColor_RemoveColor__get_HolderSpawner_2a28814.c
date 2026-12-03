/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$get_HolderSpawner
_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_HolderSpawner (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$get_HolderSpawner
   _GameCore_Scripts_Controllers_LegoController_HolderSpawner_o*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_HolderSpawner
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_HolderSpawner_2a28814
          (void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e254 & 1) == 0) {
                    /* try { // try from 02b28834 to 02c28843 has its CatchHandler @ 02b28844 */
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e254 = 1;
  }
                    /* catch() { ... } // from try @ 02b2873c with catch @ 02b28844
                       catch() { ... } // from try @ 02b28834 with catch @ 02b28844 */
                    /* try { // try from 02b28848 to 02c2884b has its CatchHandler @ 02b28854 */
                    /* try { // try from 02b2884c to 02c28857 has its CatchHandler @ 02b28224 */
                    /* catch() { ... } // from try @ 02b28848 with catch @ 02b28854 */
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar2 != 0)) &&
     (lVar2 = *(long *)(lVar2 + 0x40), lVar2 != 0)) {
    return *(undefined8 *)(lVar2 + 0x30);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

