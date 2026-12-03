/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedVerticalProgressBar$$UpdatePositions
void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar__UpdatePositions (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedVerticalProgressBar$$UpdatePositions
   void 
   _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar__UpdatePositions
   (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar__UpdatePositions_2900c54
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  float in_s3;
  
                    /* try { // try from 02a00c58 to 02b00c6b has its CatchHandler @ 02a00ddc */
  _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar___UpdatePositions_g__UpdateLayout_0_0_2900c7c
            (param_1,*(undefined8 *)(param_1 + 0x1a8),*(undefined8 *)(param_1 + 0x178));
  lVar3 = *(long *)(param_1 + 0x1a0);
  lVar4 = *(long *)(param_1 + 0x180);
  if ((bRam000000000646d7cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072690);
    FUN_028c25b8(PTR_DAT_06072698);
    bRam000000000646d7cb = 1;
  }
  puVar1 = PTR_DAT_06072698;
  if ((lVar3 != 0) && (0 < *(int *)(lVar3 + 0x18))) {
    iVar5 = 0;
    do {
      lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar5,*(undefined8 *)puVar1);
      if (((lVar2 == 0) ||
          (lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848(lVar2,0), lVar4 == 0)) ||
         (UnityEngine_RectTransform__get_rect_5872aac(lVar4,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar5 = iVar5 + 1;
      UnityEngine_RectTransform__set_anchoredPosition_5872e10
                (0,(in_s3 / (float)*(int *)(param_1 + 0x1b0)) * (float)iVar5,lVar2,0);
    } while (iVar5 < *(int *)(lVar3 + 0x18));
  }
  return;
}

