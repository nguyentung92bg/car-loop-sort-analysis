/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.StreakIndicatorSlice$$SetTokenScale
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice__SetTokenScale (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice_o* __this, float scale, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.StreakIndicatorSlice$$SetTokenScale
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice__SetTokenScale
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice_o* __this,
   float scale, const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice__SetTokenScale_2b825f0
               (float param_1,long param_2)

{
  long lVar1;
  long lVar2;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  lVar2 = *(long *)(param_2 + 0x28);
                    /* try { // try from 02c8260c to 02d82613 has its CatchHandler @ 02c8266c */
  if (cRam000000000646d551 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d551 = '\x01';
  }
  if (lVar2 != 0) {
                    /* try { // try from 02c82628 to 02d8262f has its CatchHandler @ 02c82660 */
    lVar1 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
    fStack_28 = *(float *)(lVar1 + 0x14) * param_1;
                    /* try { // try from 02c82654 to 02d82657 has its CatchHandler @ 02c82670 */
    fStack_2c = *(float *)(lVar1 + 0x10) * param_1;
                    /* try { // try from 02c82658 to 02d8265b has its CatchHandler @ 02c82668 */
    fStack_30 = *(float *)(lVar1 + 0xc) * param_1;
                    /* try { // try from 02c8265c to 02d8265f has its CatchHandler @ 02c82664 */
                    /* catch() { ... } // from try @ 02c82628 with catch @ 02c82660 */
    if (pcRam0000000006480e40 == (code *)0x0) {
      pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
    }
    (*pcRam0000000006480e40)(lVar2,&fStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c8265c with catch @ 02c82664 */
  FUN_028c284c();
}

