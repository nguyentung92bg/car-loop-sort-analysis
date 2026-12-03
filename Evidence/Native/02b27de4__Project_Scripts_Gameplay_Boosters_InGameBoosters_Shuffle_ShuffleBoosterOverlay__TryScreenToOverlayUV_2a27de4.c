/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$TryScreenToOverlayUV
bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryScreenToOverlayUV (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this, UnityEngine_Vector2_o screenPoint, UnityEngine_Vector2_o* uv, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b27ff0) */
/* WARNING: Removing unreachable block (ram,0x02b2801c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleBoosterOverlay$$TryScreenToOverlayUV
   bool 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryScreenToOverlayUV
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay_o* __this,
   UnityEngine_Vector2_o screenPoint, UnityEngine_Vector2_o* uv, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__TryScreenToOverlayUV_2a27de4
          (undefined8 param_1,float param_2,float param_3,float param_4,long param_5,float *param_6)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uStack_28;
  
                    /* try { // try from 02b27df8 to 02c27e03 has its CatchHandler @ 02b280dc */
  if ((bRam000000000646e24d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02b27e20 to 02c27e23 has its CatchHandler @ 02b280d0 */
                    /* try { // try from 02b27e28 to 02c27e33 has its CatchHandler @ 02b280d8 */
    FUN_028c25b8(PTR_DAT_0606f308);
    bRam000000000646e24d = 1;
  }
  uStack_28 = 0;
  param_6[0] = 0.0;
  puVar1 = PTR_DAT_0606d8f8;
  param_6[1] = 0.0;
  if (*(long *)(param_5 + 0x20) == 0) goto LAB_02b28054;
                    /* try { // try from 02b27e48 to 02c27edb has its CatchHandler @ 02b280f0 */
  lVar3 = UnityEngine_UI_Graphic__get_rectTransform_595b848(*(long *)(param_5 + 0x20),0);
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c(lVar5);
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(lVar3,0,0);
  if ((uVar4 & 1) == 0) {
    uVar6 = *(undefined8 *)(param_5 + 0x70);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
    uVar6 = 0;
    if ((uVar4 & 1) != 0) {
      if (*(long *)(param_5 + 0x70) == 0) goto LAB_02b28054;
      iVar2 = UnityEngine_Canvas__get_renderMode_5ab1044(*(long *)(param_5 + 0x70),0);
      if (iVar2 == 0) {
        uVar6 = 0;
      }
      else {
        if (*(long *)(param_5 + 0x70) == 0) goto LAB_02b28054;
        uVar6 = UnityEngine_Canvas__get_worldCamera_5ab18f4(*(long *)(param_5 + 0x70),0);
      }
    }
    if (*(int *)(*(long *)PTR_DAT_0606f308 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02b27ef8 to 02c27eff has its CatchHandler @ 02b280c4 */
    uVar4 = UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle_5ab0614
                      (param_1,lVar3,uVar6,&uStack_28,0);
                    /* try { // try from 02b27f10 to 02c27f1b has its CatchHandler @ 02b280c0 */
    if ((uVar4 & 1) != 0) {
      if (lVar3 == 0) {
LAB_02b28054:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar7 = (float)UnityEngine_RectTransform__get_rect_5872aac(lVar3,0);
                    /* try { // try from 02b27f30 to 02c27f3b has its CatchHandler @ 02b280f0 */
      if (cRam000000000646d514 == '\0') {
        FUN_028c25b8(PTR_DAT_06070ab8);
                    /* try { // try from 02b27f4c to 02c27fd3 has its CatchHandler @ 02b280f8 */
        cRam000000000646d514 = '\x01';
      }
      fVar8 = ABS(param_3);
      if (fVar8 <= 0.0) {
        fVar8 = 0.0;
      }
      fVar9 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
      fVar10 = fVar8 * _UNK_012b5d20;
      if (fVar8 * _UNK_012b5d20 <= fVar9) {
        fVar10 = fVar9;
      }
      if (fVar10 <= ABS(0.0 - param_3)) {
        fVar8 = ABS(param_4);
        if (fVar8 <= 0.0) {
          fVar8 = 0.0;
        }
        fVar10 = fVar8 * _UNK_012b5d20;
        if (fVar8 * _UNK_012b5d20 <= fVar9) {
          fVar10 = fVar9;
        }
        if (fVar10 <= ABS(0.0 - param_4)) {
          fVar8 = 0.0;
          if (fVar7 != param_3 + fVar7) {
                    /* try { // try from 02b27fd4 to 02c2808f has its CatchHandler @ 02b27ae8 */
            fVar7 = ((float)uStack_28 - fVar7) / ((param_3 + fVar7) - fVar7);
            fVar8 = 0.0;
            if (0.0 <= fVar7) {
              fVar8 = fVar7;
            }
          }
          fVar7 = 0.0;
          if (param_2 != param_4 + param_2) {
            fVar10 = (uStack_28._4_4_ - param_2) / ((param_4 + param_2) - param_2);
            fVar7 = 0.0;
            if (0.0 <= fVar10) {
              fVar7 = fVar10;
            }
          }
          if (fVar8 <= 0.0) {
            fVar8 = 0.0;
          }
          if (fVar7 <= 0.0) {
            fVar7 = 0.0;
          }
          *param_6 = fVar8;
          param_6[1] = fVar7;
          return 1;
        }
      }
    }
  }
  return 0;
}

