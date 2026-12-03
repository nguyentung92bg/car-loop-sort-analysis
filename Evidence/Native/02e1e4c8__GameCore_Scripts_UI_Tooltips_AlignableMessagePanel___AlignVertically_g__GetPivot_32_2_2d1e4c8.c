/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$<AlignVertically>g__GetPivot|32_2
UnityEngine_Vector2_o _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignVertically_g__GetPivot_32_2 (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___c__DisplayClass32_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$<AlignVertically>g__GetPivot|32_2
   UnityEngine_Vector2_o
   _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignVertically_g__GetPivot_32_2
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this,
   _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___c__DisplayClass32_0_o* , const MethodInfo*
   method); */

float _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignVertically_g__GetPivot_32_2_2d1e4c8
                (undefined8 param_1,long param_2)

{
  float fVar1;
  float fVar2;
  
                    /* try { // try from 02e1e4c8 to 02f1e4db has its CatchHandler @ 02e1e588 */
  if (cRam000000000646d45d == '\0') {
                    /* try { // try from 02e1e4ec to 02f1e4f3 has its CatchHandler @ 02e1e57c */
    FUN_028c25b8(PTR_DAT_0606f2f8);
    cRam000000000646d45d = '\x01';
  }
                    /* try { // try from 02e1e4f8 to 02f1e533 has its CatchHandler @ 02e1e5a4 */
  if (*(long *)(param_2 + 0x20) != 0) {
    fVar2 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
    fVar1 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_2 + 0x20),0);
    if (ABS(fVar1) <= _UNK_012b5aa4) {
      fVar2 = fVar2 * 0.5;
    }
    else {
                    /* try { // try from 02e1e534 to 02f1e54f has its CatchHandler @ 02e1e58c */
      if (*(long *)(param_2 + 0x20) == 0) goto LAB_02e1e580;
      fVar1 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_2 + 0x20),0);
      fVar2 = 1.0;
      if (fVar1 <= 0.0) {
        fVar2 = 0.0;
      }
    }
                    /* try { // try from 02e1e564 to 02f1e573 has its CatchHandler @ 02e1e590 */
                    /* try { // try from 02e1e578 to 02f1e57b has its CatchHandler @ 02e1e580 */
                    /* catch() { ... } // from try @ 02e1e4ec with catch @ 02e1e57c */
    return fVar2;
  }
LAB_02e1e580:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02e1e578 with catch @ 02e1e580 */
  FUN_028c284c();
}

