/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$<AlignVertically>g__GetPinOffset|32_0
float _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignVertically_g__GetPinOffset_32_0 (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___c__DisplayClass32_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$<AlignVertically>g__GetPinOffset|32_0
   float _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignVertically_g__GetPinOffset_32_0
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this,
   _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___c__DisplayClass32_0_o* , const MethodInfo*
   method); */

float _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___AlignVertically_g__GetPinOffset_32_0_2d1e584
                (undefined1 param_1 [16],float param_2,long param_3,int *param_4)

{
  float fVar1;
  long lVar2;
  
                    /* catch() { ... } // from try @ 02e1e4bc with catch @ 02e1e584 */
                    /* catch() { ... } // from try @ 02e1e4c8 with catch @ 02e1e588 */
                    /* catch() { ... } // from try @ 02e1e534 with catch @ 02e1e58c */
                    /* catch() { ... } // from try @ 02e1e49c with catch @ 02e1e590
                       catch() { ... } // from try @ 02e1e564 with catch @ 02e1e590 */
  if (*param_4 == 3) {
                    /* try { // try from 02e1e598 to 02f1e59b has its CatchHandler @ 02e1e6a4 */
    lVar2 = *(long *)(param_3 + 0x40);
                    /* try { // try from 02e1e59c to 02f1e5bf has its CatchHandler @ 02e1e1a8 */
    fVar1 = _UNK_012b5e90;
  }
  else {
    lVar2 = *(long *)(param_3 + 0x50);
    fVar1 = _UNK_012b5e5c;
  }
  if (lVar2 != 0) {
                    /* try { // try from 02e1e5c0 to 02f1e5d7 has its CatchHandler @ 02e1e694 */
    UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar2,0);
    return param_2 * fVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

