/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedHorizontalProgressBar$$UpdatePositions
void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar__UpdatePositions (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedHorizontalProgressBar$$UpdatePositions
   void 
   _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar__UpdatePositions
   (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar_o* __this,
   const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar__UpdatePositions_2900158
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  
                    /* try { // try from 02a00158 to 02b00163 has its CatchHandler @ 02a00200 */
                    /* try { // try from 02a00164 to 02b0021f has its CatchHandler @ 02a0004c */
  _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar___UpdatePositions_g__UpdateLayout_0_0_2900180
            (param_4,*(undefined8 *)(param_4 + 0x1a8),*(undefined8 *)(param_4 + 0x178));
  lVar3 = *(long *)(param_4 + 0x1a0);
  lVar4 = *(long *)(param_4 + 0x180);
  if ((bRam000000000646d7c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072690);
    FUN_028c25b8(PTR_DAT_06072698);
    bRam000000000646d7c3 = 1;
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
                ((param_3 / (float)*(int *)(param_4 + 0x1b0)) * (float)iVar5,0,lVar2,0);
    } while (iVar5 < *(int *)(lVar3 + 0x18));
  }
  return;
}

