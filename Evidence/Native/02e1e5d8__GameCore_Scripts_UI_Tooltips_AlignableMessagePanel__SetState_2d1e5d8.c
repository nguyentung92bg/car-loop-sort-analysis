/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$SetState
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetState (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, bool isActive, bool withAnimation, float animationDuration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$SetState
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetState
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, bool isActive, bool
   withAnimation, float animationDuration, const MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetState_2d1e5d8
               (undefined4 param_1,undefined8 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06089f88;
                    /* try { // try from 02e1e5d8 to 02f1e683 has its CatchHandler @ 02e1e1a8 */
  if ((bRam000000000646fbc9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089f88);
    bRam000000000646fbc9 = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_2;
  thunk_FUN_028d9024(&uStack_58,param_2);
  uStack_50 = CONCAT71(uStack_50._1_7_,param_3) & 0xffffffffffffff01;
  uStack_50 = CONCAT44(param_1,(int)CONCAT62(uStack_50._2_6_,CONCAT11(param_4,(undefined1)uStack_50)
                                            )) & 0xffffffffffff01ff;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
                    /* try { // try from 02e1e684 to 02f1e693 has its CatchHandler @ 02e1e694 */
  _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetState_d__34__MoveNext_2d1e8d4(&uStack_70);
                    /* catch() { ... } // from try @ 02e1e5c0 with catch @ 02e1e694
                       catch() { ... } // from try @ 02e1e684 with catch @ 02e1e694 */
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
                    /* try { // try from 02e1e698 to 02f1e69b has its CatchHandler @ 02e1e6a4 */
                    /* try { // try from 02e1e69c to 02f1e6a7 has its CatchHandler @ 02e1e1a8 */
                    /* catch() { ... } // from try @ 02e1e598 with catch @ 02e1e6a4
                       catch() { ... } // from try @ 02e1e698 with catch @ 02e1e6a4 */
  return;
}

