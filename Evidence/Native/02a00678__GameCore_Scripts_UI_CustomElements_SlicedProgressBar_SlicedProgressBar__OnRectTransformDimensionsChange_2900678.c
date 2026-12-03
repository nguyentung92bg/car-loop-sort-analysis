/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBar$$OnRectTransformDimensionsChange
void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__OnRectTransformDimensionsChange (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBar$$OnRectTransformDimensionsChange
   void 
   _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__OnRectTransformDimensionsChange
   (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__OnRectTransformDimensionsChange_2900678
               (long *param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  
  puVar3 = PTR_DAT_060711c8;
  if ((bRam000000000646d7c4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646d7c4 = 1;
  }
  UnityEngine_UI_Slider__OnRectTransformDimensionsChange_5ad0628(param_1,0);
  lVar1 = param_1[0x2f];
  lVar2 = param_1[0x30];
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02a006d8 to 02b006eb has its CatchHandler @ 02a00704 */
  _GameCore_Scripts_Utilities_Extensions_Extensions__CopyWorldAppearance_2d127dc(lVar1,lVar2,0);
                    /* try { // try from 02a006ec to 02b00733 has its CatchHandler @ 02a004a0 */
                    /* WARNING: Could not recover jumptable at 0x02a006f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x4b8))(param_1,*(undefined8 *)(*param_1 + 0x4c0));
  return;
}

