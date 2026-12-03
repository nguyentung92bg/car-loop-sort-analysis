/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedVerticalProgressBar$$<UpdatePositions>g__UpdateLayout|0_0
void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar___UpdatePositions_g__UpdateLayout_0_0 (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar_o* __this, System_Collections_Generic_List_SlicedProgressBarSeperator__o* group, UnityEngine_RectTransform_o* parent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedVerticalProgressBar$$<UpdatePositions>g__UpdateLayout|0_0
   void 
   _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar___UpdatePositions_g__UpdateLayout_0_0
   (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar_o* __this,
   System_Collections_Generic_List_SlicedProgressBarSeperator__o* group,
   UnityEngine_RectTransform_o* parent, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar___UpdatePositions_g__UpdateLayout_0_0_2900c7c
               (long param_1,long param_2,long param_3)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  float in_s3;
  
  if ((bRam000000000646d7cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072690);
    FUN_028c25b8(PTR_DAT_06072698);
    bRam000000000646d7cb = 1;
  }
  puVar1 = PTR_DAT_06072698;
  if ((param_2 != 0) && (0 < *(int *)(param_2 + 0x18))) {
                    /* try { // try from 02a00cd4 to 02b00ce7 has its CatchHandler @ 02a00db8 */
    iVar3 = 0;
    do {
      lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                        (param_2,iVar3,*(undefined8 *)puVar1);
                    /* try { // try from 02a00d10 to 02b00d23 has its CatchHandler @ 02a00db4 */
      if (((lVar2 == 0) ||
          (lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848(lVar2,0), param_3 == 0)) ||
         (UnityEngine_RectTransform__get_rect_5872aac(param_3,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar3 = iVar3 + 1;
      UnityEngine_RectTransform__set_anchoredPosition_5872e10
                (0,(in_s3 / (float)*(int *)(param_1 + 0x1b0)) * (float)iVar3,lVar2,0);
    } while (iVar3 < *(int *)(param_2 + 0x18));
  }
                    /* try { // try from 02a00d48 to 02b00d5b has its CatchHandler @ 02a00db0 */
  return;
}

