/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$SetPinState
void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetPinState (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, int32_t panelPosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$SetPinState
   void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetPinState
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, int32_t panelPosition, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetPinState_2d1ded8
               (long param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02e1def8 to 02f1df0b has its CatchHandler @ 02e1db64 */
  if ((bRam000000000646fbcb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02e1df0c to 02f1df1b has its CatchHandler @ 02e1df34 */
    bRam000000000646fbcb = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 02e1df20 to 02f1df23 has its CatchHandler @ 02e1df28 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02e1de90 with catch @ 02e1df24 */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02e1df20 with catch @ 02e1df28 */
                    /* catch() { ... } // from try @ 02e1de80 with catch @ 02e1df2c */
                    /* catch() { ... } // from try @ 02e1ded4 with catch @ 02e1df30 */
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
                    /* catch() { ... } // from try @ 02e1de60 with catch @ 02e1df34
                       catch() { ... } // from try @ 02e1df0c with catch @ 02e1df34 */
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 02e1df3c to 02f1df3f has its CatchHandler @ 02e1e048 */
                    /* try { // try from 02e1df40 to 02f1df63 has its CatchHandler @ 02e1db64 */
                    /* catch() { ... } // from try @ 02e1de9c with catch @ 02e1df48 */
    if ((*(long *)(param_1 + 0x40) == 0) ||
       (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x40),0),
       lVar3 == 0)) goto LAB_02e1e00c;
    UnityEngine_GameObject__SetActive_5868b78(lVar3,param_2 == 3,0);
  }
  uVar4 = *(undefined8 *)(param_1 + 0x50);
                    /* try { // try from 02e1df64 to 02f1df7b has its CatchHandler @ 02e1e038 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
                    /* try { // try from 02e1df7c to 02f1e027 has its CatchHandler @ 02e1db64 */
  if ((uVar2 & 1) != 0) {
    if ((*(long *)(param_1 + 0x50) == 0) ||
       (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x50),0),
       lVar3 == 0)) goto LAB_02e1e00c;
    UnityEngine_GameObject__SetActive_5868b78(lVar3,param_2 == 2,0);
  }
  uVar4 = *(undefined8 *)(param_1 + 0x48);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if ((*(long *)(param_1 + 0x48) != 0) &&
     (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0), lVar3 != 0
     )) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar3,(param_2 & 0xfffffffe) == 4);
    return;
  }
LAB_02e1e00c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

