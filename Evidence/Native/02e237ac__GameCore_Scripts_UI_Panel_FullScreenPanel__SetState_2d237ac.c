/* IL2CPP: _GameCore.Scripts.UI.Panel.FullScreenPanel$$SetState
void _GameCore_Scripts_UI_Panel_FullScreenPanel__SetState (_GameCore_Scripts_UI_Panel_FullScreenPanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.FullScreenPanel$$SetState
   void _GameCore_Scripts_UI_Panel_FullScreenPanel__SetState
   (_GameCore_Scripts_UI_Panel_FullScreenPanel_o* __this, bool isActive, const MethodInfo* method);
    */

void _GameCore_Scripts_UI_Panel_FullScreenPanel__SetState_2d237ac(long *param_1,byte param_2)

{
  long lVar1;
  
  lVar1 = param_1[10];
  *(byte *)(param_1 + 9) = param_2 & 1;
  if (lVar1 != 0) {
    if ((param_2 & 1) == 0) {
      lVar1 = UnityEngine_Component__get_gameObject_58657f8(lVar1,0);
      if (lVar1 != 0) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar1,0);
        return;
      }
    }
    else {
      UnityEngine_CanvasGroup__set_alpha_5aaecf4(0x3f800000,lVar1,0);
      if ((param_1[10] != 0) &&
         (lVar1 = UnityEngine_Component__get_gameObject_58657f8(param_1[10],0), lVar1 != 0)) {
        UnityEngine_GameObject__SetActive_5868b78(lVar1,1,0);
                    /* WARNING: Could not recover jumptable at 0x02e23804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

