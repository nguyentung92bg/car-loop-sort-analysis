/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$FocusOnItem
void _GameCore_Scripts_Utilities_Extensions_Extensions__FocusOnItem (UnityEngine_UI_ScrollRect_o* scrollView, UnityEngine_RectTransform_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$FocusOnItem
   void _GameCore_Scripts_Utilities_Extensions_Extensions__FocusOnItem (UnityEngine_UI_ScrollRect_o*
   scrollView, UnityEngine_RectTransform_o* item, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__FocusOnItem_2d0d7b0
               (undefined1 param_1 [16],undefined8 param_2,long *param_3,undefined8 param_4)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb36 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb36 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__CalculateFocusedScrollPosition_2d0d528
            (param_3,param_4);
  if (param_3 != (long *)0x0) {
    (**(code **)(*param_3 + 0x448))(param_3,0,*(undefined8 *)(*param_3 + 0x450));
                    /* WARNING: Could not recover jumptable at 0x05bcc7cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_3 + 0x448))(param_2,param_3,1,*(undefined8 *)(*param_3 + 0x450));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

