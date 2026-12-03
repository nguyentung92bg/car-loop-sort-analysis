/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedHorizontalProgressBar$$<UpdatePositions>g__UpdateLayout|0_0
void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar___UpdatePositions_g__UpdateLayout_0_0 (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar_o* __this, System_Collections_Generic_List_SlicedProgressBarSeperator__o* group, UnityEngine_RectTransform_o* parent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedHorizontalProgressBar$$<UpdatePositions>g__UpdateLayout|0_0
   void 
   _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar___UpdatePositions_g__UpdateLayout_0_0
   (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar_o* __this,
   System_Collections_Generic_List_SlicedProgressBarSeperator__o* group,
   UnityEngine_RectTransform_o* parent, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar___UpdatePositions_g__UpdateLayout_0_0_2900180
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4,
               long param_5,long param_6)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  
  if ((bRam000000000646d7c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072690);
    FUN_028c25b8(PTR_DAT_06072698);
    bRam000000000646d7c3 = 1;
  }
  puVar1 = PTR_DAT_06072698;
  if ((param_5 != 0) && (0 < *(int *)(param_5 + 0x18))) {
    iVar3 = 0;
    do {
      lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                        (param_5,iVar3,*(undefined8 *)puVar1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a00158 with catch @ 02a00200
                        */
      if (((lVar2 == 0) ||
          (lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848(lVar2,0), param_6 == 0)) ||
         (UnityEngine_RectTransform__get_rect_5872aac(param_6,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a00124 with catch @ 02a0021c
                        */
      iVar3 = iVar3 + 1;
                    /* try { // try from 02a00220 to 02b003bb has its CatchHandler @ 02a00220
                       catch() { ... } // from try @ 02a00220 with catch @ 02a00220
                       catch() { ... } // from try @ 02a003dc with catch @ 02a00220
                       catch() { ... } // from try @ 02a00458 with catch @ 02a00220 */
      UnityEngine_RectTransform__set_anchoredPosition_5872e10
                ((param_3 / (float)*(int *)(param_4 + 0x1b0)) * (float)iVar3,0,lVar2,0);
    } while (iVar3 < *(int *)(param_5 + 0x18));
  }
  return;
}

