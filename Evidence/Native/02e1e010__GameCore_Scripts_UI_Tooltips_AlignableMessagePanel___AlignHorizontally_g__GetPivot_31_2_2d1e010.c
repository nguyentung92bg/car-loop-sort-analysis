/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$<AlignHorizontally>g__GetPivot|31_2
UnityEngine_Vector2_o _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignHorizontally_g__GetPivot_31_2 (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___c__DisplayClass31_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$<AlignHorizontally>g__GetPivot|31_2
   UnityEngine_Vector2_o
   _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignHorizontally_g__GetPivot_31_2
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this,
   _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___c__DisplayClass31_0_o* , const MethodInfo*
   method); */

undefined4
_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignHorizontally_g__GetPivot_31_2_2d1e010
          (undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  float fVar2;
  
                    /* try { // try from 02e1e028 to 02f1e037 has its CatchHandler @ 02e1e038 */
  if (cRam000000000646d45d == '\0') {
                    /* catch() { ... } // from try @ 02e1df64 with catch @ 02e1e038
                       catch() { ... } // from try @ 02e1e028 with catch @ 02e1e038 */
    FUN_028c25b8(PTR_DAT_0606f2f8);
                    /* try { // try from 02e1e03c to 02f1e03f has its CatchHandler @ 02e1e048 */
                    /* try { // try from 02e1e040 to 02f1e04b has its CatchHandler @ 02e1db64 */
    cRam000000000646d45d = '\x01';
  }
                    /* catch() { ... } // from try @ 02e1df3c with catch @ 02e1e048
                       catch() { ... } // from try @ 02e1e03c with catch @ 02e1e048 */
  fVar2 = 1.0;
  uVar1 = 0x3f800000;
  if (*(int *)(param_2 + 0x20) != 5) {
    uVar1 = 0;
  }
  if (*(long *)(param_2 + 0x18) != 0) {
    UnityEngine_Transform__get_position_5873c08(*(long *)(param_2 + 0x18),0);
    if (3.0 < ABS(fVar2)) {
      if (*(long *)(param_2 + 0x18) == 0) goto LAB_02e1e0d4;
      UnityEngine_Transform__get_position_5873c08(*(long *)(param_2 + 0x18),0);
    }
    return uVar1;
  }
LAB_02e1e0d4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

