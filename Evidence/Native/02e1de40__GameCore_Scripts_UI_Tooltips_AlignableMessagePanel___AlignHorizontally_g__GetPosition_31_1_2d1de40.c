/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$<AlignHorizontally>g__GetPosition|31_1
int32_t _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignHorizontally_g__GetPosition_31_1 (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___c__DisplayClass31_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$<AlignHorizontally>g__GetPosition|31_1
   int32_t
   _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignHorizontally_g__GetPosition_31_1
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this,
   _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___c__DisplayClass31_0_o* , const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignHorizontally_g__GetPosition_31_1_2d1de40
          (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  
                    /* catch() { ... } // from try @ 02e1dc10 with catch @ 02e1de40 */
                    /* catch() { ... } // from try @ 02e1dcdc with catch @ 02e1de48 */
  if ((bRam000000000646fbcf & 1) == 0) {
                    /* try { // try from 02e1de60 to 02f1de77 has its CatchHandler @ 02e1df34 */
    FUN_028c25b8(PTR_DAT_06070060);
    FUN_028c25b8(PTR_DAT_06070068);
    bRam000000000646fbcf = 1;
  }
  puVar1 = PTR_DAT_06070068;
                    /* try { // try from 02e1de80 to 02f1de83 has its CatchHandler @ 02e1df2c */
  if (*(char *)(param_2 + 8) != '\0') {
    if (*(long *)(param_2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02e1ded4 to 02f1def7 has its CatchHandler @ 02e1df30 */
      FUN_028c284c();
    }
                    /* try { // try from 02e1de90 to 02f1de97 has its CatchHandler @ 02e1df24 */
                    /* try { // try from 02e1de9c to 02f1ded3 has its CatchHandler @ 02e1df48 */
    fVar2 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_2 + 0x18),0);
    fVar3 = (float)System_Nullable_Vector3___get_Value_37dc344
                             ((char *)(param_2 + 8),*(undefined8 *)puVar1);
    if (fVar3 < fVar2) {
      return 5;
    }
  }
  return 4;
}

