/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyProgressBar$$UpdatePositions
void _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__UpdatePositions (_GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyProgressBar$$UpdatePositions
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__UpdatePositions
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__UpdatePositions_2a4adbc
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  float fVar7;
  float in_s3;
  float fVar8;
  
  if ((bRam000000000646e364 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aa90);
    bRam000000000646e364 = 1;
  }
  if (*(long *)(param_1 + 0x1c8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((*(int *)(*(long *)(param_1 + 0x1c8) + 0x18) != *(int *)(param_1 + 0x1b0)) ||
     (*(float *)(param_1 + 0x1d0) <= 0.0)) {
    _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar___UpdatePositions_g__UpdateLayout_0_0_2900c7c
              (param_1,*(undefined8 *)(param_1 + 0x1a8),*(undefined8 *)(param_1 + 0x178));
    lVar4 = *(long *)(param_1 + 0x1a0);
    lVar5 = *(long *)(param_1 + 0x180);
    if ((bRam000000000646d7cb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06072690);
      FUN_028c25b8(PTR_DAT_06072698);
      bRam000000000646d7cb = 1;
    }
    puVar1 = PTR_DAT_06072698;
    if ((lVar4 != 0) && (0 < *(int *)(lVar4 + 0x18))) {
      iVar6 = 0;
      do {
        lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar4,iVar6,*(undefined8 *)puVar1);
        if (((lVar3 == 0) ||
            (lVar3 = UnityEngine_UI_Graphic__get_rectTransform_595b848(lVar3,0), lVar5 == 0)) ||
           (UnityEngine_RectTransform__get_rect_5872aac(lVar5,0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar6 = iVar6 + 1;
        UnityEngine_RectTransform__set_anchoredPosition_5872e10
                  (0,(in_s3 / (float)*(int *)(param_1 + 0x1b0)) * (float)iVar6,lVar3,0);
      } while (iVar6 < *(int *)(lVar4 + 0x18));
    }
    return;
  }
  _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar___UpdatePositions_g__UpdateLayout_9_0_2a4ae4c
            (param_1,*(undefined8 *)(param_1 + 0x1a8),*(undefined8 *)(param_1 + 0x178));
  lVar4 = *(long *)(param_1 + 0x1a0);
  lVar5 = *(long *)(param_1 + 0x180);
  if ((bRam000000000646e366 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072690);
    FUN_028c25b8(PTR_DAT_06072698);
    FUN_028c25b8(PTR_DAT_0607ac00);
    bRam000000000646e366 = 1;
  }
  puVar2 = PTR_DAT_0607ac00;
  puVar1 = PTR_DAT_06072698;
  if ((lVar4 != 0) && (0 < *(int *)(lVar4 + 0x18))) {
    iVar6 = 0;
    fVar8 = 0.0;
    do {
      if (*(long *)(param_1 + 0x1c8) == 0) {
LAB_02b4af60:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar7 = (float)System_Collections_Generic_List_float___get_Item_35ef3b4
                               (*(long *)(param_1 + 0x1c8),iVar6,*(undefined8 *)puVar2);
      lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar4,iVar6,*(undefined8 *)puVar1);
      if (((lVar3 == 0) ||
          (lVar3 = UnityEngine_UI_Graphic__get_rectTransform_595b848(lVar3,0), lVar5 == 0)) ||
         (UnityEngine_RectTransform__get_rect_5872aac(lVar5,0), lVar3 == 0)) goto LAB_02b4af60;
      fVar8 = fVar8 + fVar7;
      UnityEngine_RectTransform__set_anchoredPosition_5872e10
                (0,in_s3 * (fVar8 / *(float *)(param_1 + 0x1d0)),lVar3,0);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(lVar4 + 0x18));
  }
  return;
}

