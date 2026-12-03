/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$Hide
void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Hide (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$Hide
   void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Hide
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, bool withAnimation, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Hide_2d1d574(long *param_1,uint param_2)

{
  long *plVar1;
  
  plVar1 = param_1 + 0xc;
                    /* try { // try from 02e1d574 to 02f1d57b has its CatchHandler @ 02e1d7d4 */
  if (*plVar1 != 0) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(*plVar1,0,0);
    *plVar1 = 0;
    thunk_FUN_028d9024(plVar1,0);
  }
                    /* try { // try from 02e1d5ac to 02f1d5cb has its CatchHandler @ 02e1d7d8 */
                    /* WARNING: Could not recover jumptable at 0x02e1d5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x228))
            (0x3e800000,param_1,0,param_2 & 1,*(undefined8 *)(*param_1 + 0x230));
  return;
}

