/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$<AlignVertically>g__GetPosition|32_1
int32_t _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignVertically_g__GetPosition_32_1 (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___c__DisplayClass32_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$<AlignVertically>g__GetPosition|32_1
   int32_t _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignVertically_g__GetPosition_32_1
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this,
   _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___c__DisplayClass32_0_o* , const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignVertically_g__GetPosition_32_1_2d1e430
          (undefined1 param_1 [16],float param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  float fVar2;
  
  if ((bRam000000000646fbd0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070060);
    FUN_028c25b8(PTR_DAT_06070068);
    bRam000000000646fbd0 = 1;
  }
                    /* catch() { ... } // from try @ 02e1e2cc with catch @ 02e1e46c */
  puVar1 = PTR_DAT_06070068;
                    /* catch() { ... } // from try @ 02e1e2b4 with catch @ 02e1e470 */
                    /* catch() { ... } // from try @ 02e1e290 with catch @ 02e1e474 */
  if (*(char *)(param_4 + 0x10) != '\0') {
                    /* catch() { ... } // from try @ 02e1e21c with catch @ 02e1e478 */
                    /* catch() { ... } // from try @ 02e1e254 with catch @ 02e1e47c */
    if (*(long *)(param_4 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 02e1e320 with catch @ 02e1e484 */
    UnityEngine_Transform__get_position_5873c08(*(long *)(param_4 + 0x20),0);
    fVar2 = param_2;
                    /* try { // try from 02e1e49c to 02f1e4b3 has its CatchHandler @ 02e1e590 */
    System_Nullable_Vector3___get_Value_37dc344((char *)(param_4 + 0x10),*(undefined8 *)puVar1);
    if (param_2 <= fVar2) {
      return 2;
    }
  }
                    /* try { // try from 02e1e4bc to 02f1e4bf has its CatchHandler @ 02e1e584 */
  return 3;
}

