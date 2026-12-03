/* IL2CPP: _GameCore.Scripts.UI.CustomElements.DynamicGridLayoutGroup$$<CalculateCellSize>g__CalculateSizes|5_0
void _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup___CalculateCellSize_g__CalculateSizes_5_0 (_GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup_o* __this, UnityEngine_Vector2_o* size, _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup___c__DisplayClass5_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.DynamicGridLayoutGroup$$<CalculateCellSize>g__CalculateSizes|5_0
   void 
   _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup___CalculateCellSize_g__CalculateSizes_5_0
   (_GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup_o* __this, UnityEngine_Vector2_o*
   size, _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup___c__DisplayClass5_0_o* , const
   MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup___CalculateCellSize_g__CalculateSizes_5_0_28ff1c4
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,float *param_6,long param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if ((bRam000000000646d7bf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646d7bf = 1;
  }
  plVar6 = (long *)UnityEngine_Component__get_transform_58657bc(param_5,0);
  if (plVar6 != (long *)0x0) {
    if (*plVar6 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc();
    }
    UnityEngine_RectTransform__get_rect_5872aac(plVar6,0);
    if (*(long *)(param_5 + 0x20) != 0) {
      iVar3 = UnityEngine_RectOffset__get_right_583c38c(*(long *)(param_5 + 0x20),0);
      if (*(long *)(param_5 + 0x20) != 0) {
        iVar4 = UnityEngine_RectOffset__get_left_583c350(*(long *)(param_5 + 0x20),0);
        if (*(long *)(param_5 + 0x20) != 0) {
          fVar9 = *(float *)(param_5 + 0x70);
          iVar1 = *(int *)(param_7 + 8);
          iVar5 = UnityEngine_RectOffset__get_top_583c3c8(*(long *)(param_5 + 0x20),0);
          if (*(long *)(param_5 + 0x20) != 0) {
            uVar2 = iVar1 - 1;
            fVar8 = (param_3 -
                    (fVar9 * (float)(int)(uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) +
                    (float)(iVar4 + iVar3))) / (float)iVar1;
            iVar3 = UnityEngine_RectOffset__get_bottom_583c404(*(long *)(param_5 + 0x20),0);
            fVar7 = (param_4 -
                    (*(float *)(param_5 + 0x74) * (float)(*(int *)(param_7 + 0xc) + -1) +
                    (float)(iVar3 + iVar5))) / (float)*(int *)(param_7 + 0xc);
            fVar9 = *(float *)(param_5 + 0x80);
            if (fVar7 <= *(float *)(param_5 + 0x80)) {
              fVar9 = fVar7;
            }
            fVar7 = fVar8;
            if (fVar9 <= fVar8) {
              fVar7 = fVar9;
            }
            *param_6 = *(float *)(param_5 + 0x68);
            param_6[1] = fVar7;
            if (*(int *)(param_5 + 0x84) <= *(int *)(param_7 + 0x10)) {
              fVar7 = fVar8;
            }
            *param_6 = fVar7;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

