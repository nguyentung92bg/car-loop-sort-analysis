/* IL2CPP: _GameCore.Scripts.UI.Parallax.Layer$$UpdateObjectPosition
void _GameCore_Scripts_UI_Parallax_Layer__UpdateObjectPosition (_GameCore_Scripts_UI_Parallax_Layer_o* __this, float simulationPosition, float simulationLimit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Parallax.Layer$$UpdateObjectPosition
   void _GameCore_Scripts_UI_Parallax_Layer__UpdateObjectPosition
   (_GameCore_Scripts_UI_Parallax_Layer_o* __this, float simulationPosition, float simulationLimit,
   const MethodInfo* method); */

void _GameCore_Scripts_UI_Parallax_Layer__UpdateObjectPosition_2d2338c(long param_1)

{
  long lVar1;
  
                    /* try { // try from 02e233b4 to 02f233c3 has its CatchHandler @ 02e233c4 */
  if (cRam000000000646d460 == '\0') {
                    /* catch() { ... } // from try @ 02e232c4 with catch @ 02e233c4
                       catch() { ... } // from try @ 02e233b4 with catch @ 02e233c4 */
    FUN_028c25b8(PTR_DAT_0606f2f8);
                    /* try { // try from 02e233c8 to 02f233cb has its CatchHandler @ 02e233d4 */
                    /* try { // try from 02e233cc to 02f233d7 has its CatchHandler @ 02e22e9c */
    cRam000000000646d460 = '\x01';
  }
                    /* catch() { ... } // from try @ 02e2329c with catch @ 02e233d4
                       catch() { ... } // from try @ 02e233c8 with catch @ 02e233d4 */
  lVar1 = *(long *)(param_1 + 0x10);
  _GameCore_Scripts_UI_Parallax_Layer__get_OriginalPosition_2d232c8(param_1);
  if (lVar1 != 0) {
    if (pcRam0000000006480d50 == (code *)0x0) {
      pcRam0000000006480d50 = (code *)FUN_028c257c(&UNK_01286746,0);
    }
    (*pcRam0000000006480d50)(lVar1,&stack0xffffffffffffffe8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

