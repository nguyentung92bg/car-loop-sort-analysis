/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$SetTextPreferredWidth
void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetTextPreferredWidth (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$SetTextPreferredWidth
   void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetTextPreferredWidth
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetTextPreferredWidth_2d1e778
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_06072c40;
  if ((bRam000000000646fbce & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c40);
    bRam000000000646fbce = 1;
  }
  plVar4 = *(long **)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = UnityEngine_Display__get_main_583d230(0);
  if ((lVar3 != 0) &&
     (iVar2 = UnityEngine_Display__get_systemWidth_583cee4(lVar3,0), plVar4 != (long *)0x0)) {
                    /* try { // try from 02e1e7f8 to 02f1e873 has its CatchHandler @ 02e1e7f8
                       catch() { ... } // from try @ 02e1e7f8 with catch @ 02e1e7f8
                       catch() { ... } // from try @ 02e1e9f8 with catch @ 02e1e7f8
                       catch() { ... } // from try @ 02e1eba8 with catch @ 02e1e7f8
                       catch() { ... } // from try @ 02e1ebf0 with catch @ 02e1e7f8
                       catch() { ... } // from try @ 02e1ec2c with catch @ 02e1e7f8
                       catch() { ... } // from try @ 02e1ecf0 with catch @ 02e1e7f8 */
                    /* WARNING: Could not recover jumptable at 0x02e1e7fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0x378))((float)iVar2 * 0.5,plVar4,*(undefined8 *)(*plVar4 + 0x380));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

