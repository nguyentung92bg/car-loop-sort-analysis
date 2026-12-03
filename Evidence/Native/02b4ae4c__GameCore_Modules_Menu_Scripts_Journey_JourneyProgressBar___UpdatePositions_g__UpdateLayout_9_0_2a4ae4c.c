/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyProgressBar$$<UpdatePositions>g__UpdateLayout|9_0
void _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar___UpdatePositions_g__UpdateLayout_9_0 (_GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar_o* __this, System_Collections_Generic_List_SlicedProgressBarSeperator__o* group, UnityEngine_RectTransform_o* parent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.JourneyProgressBar$$<UpdatePositions>g__UpdateLayout|9_0
   void 
   _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar___UpdatePositions_g__UpdateLayout_9_0
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar_o* __this,
   System_Collections_Generic_List_SlicedProgressBarSeperator__o* group,
   UnityEngine_RectTransform_o* parent, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar___UpdatePositions_g__UpdateLayout_9_0_2a4ae4c
               (long param_1,long param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  int iVar4;
  float fVar5;
  float in_s3;
  float fVar6;
  
  if ((bRam000000000646e366 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072690);
    FUN_028c25b8(PTR_DAT_06072698);
    FUN_028c25b8(PTR_DAT_0607ac00);
    bRam000000000646e366 = 1;
  }
  puVar2 = PTR_DAT_0607ac00;
  puVar1 = PTR_DAT_06072698;
  if ((param_2 != 0) && (0 < *(int *)(param_2 + 0x18))) {
    iVar4 = 0;
    fVar6 = 0.0;
    do {
      if (*(long *)(param_1 + 0x1c8) == 0) {
LAB_02b4af60:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar5 = (float)System_Collections_Generic_List_float___get_Item_35ef3b4
                               (*(long *)(param_1 + 0x1c8),iVar4,*(undefined8 *)puVar2);
      lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (param_2,iVar4,*(undefined8 *)puVar1);
      if (((lVar3 == 0) ||
          (lVar3 = UnityEngine_UI_Graphic__get_rectTransform_595b848(lVar3,0), param_3 == 0)) ||
         (UnityEngine_RectTransform__get_rect_5872aac(param_3,0), lVar3 == 0)) goto LAB_02b4af60;
      fVar6 = fVar6 + fVar5;
      UnityEngine_RectTransform__set_anchoredPosition_5872e10
                (0,in_s3 * (fVar6 / *(float *)(param_1 + 0x1d0)),lVar3,0);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 0x18));
  }
  return;
}

