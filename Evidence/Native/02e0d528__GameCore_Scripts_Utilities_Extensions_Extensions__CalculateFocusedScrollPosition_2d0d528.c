/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$CalculateFocusedScrollPosition
UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Extensions_Extensions__CalculateFocusedScrollPosition (UnityEngine_UI_ScrollRect_o* scrollView, UnityEngine_RectTransform_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e0d74c) */
/* WARNING: Removing unreachable block (ram,0x02e0d788) */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$CalculateFocusedScrollPosition
   UnityEngine_Vector2_o
   _GameCore_Scripts_Utilities_Extensions_Extensions__CalculateFocusedScrollPosition
   (UnityEngine_UI_ScrollRect_o* scrollView, UnityEngine_RectTransform_o* item, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Scripts_Utilities_Extensions_Extensions__CalculateFocusedScrollPosition_2d0d528
          (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4,long param_5)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float extraout_s0;
  float fVar8;
  undefined4 extraout_var;
  undefined4 uVar10;
  undefined8 extraout_var_00;
  undefined8 uVar11;
  undefined1 auVar9 [16];
  float fVar12;
  
                    /* try { // try from 02e0d528 to 02f0d533 has its CatchHandler @ 02e0d6c0 */
                    /* try { // try from 02e0d548 to 02f0d54f has its CatchHandler @ 02e0d6b0 */
  if ((bRam000000000646fb34 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb34 = 1;
  }
  if ((param_4 != 0) && (param_5 != 0)) {
    lVar4 = *(long *)(param_4 + 0x20);
    lVar2 = UnityEngine_Component__get_transform_58657bc(param_5,0);
                    /* try { // try from 02e0d58c to 02f0d593 has its CatchHandler @ 02e0d6b4 */
    fVar5 = (float)UnityEngine_RectTransform__get_rect_5872aac(param_5,0);
    if (lVar2 != 0) {
                    /* try { // try from 02e0d5a4 to 02f0d5f7 has its CatchHandler @ 02e0d6cc */
      fVar12 = 0.0;
      UnityEngine_Transform__TransformPoint_5875334(fVar5 + param_3 * 0.5,lVar2,0);
      if (lVar4 != 0) {
        fVar5 = (float)UnityEngine_Transform__InverseTransformPoint_58753f0(lVar4,0);
        if (*(long *)(param_4 + 0x20) != 0) {
          UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_4 + 0x20),0);
          puVar1 = PTR_DAT_060711c8;
          if (*(long *)(param_4 + 0x20) != 0) {
            fVar6 = (float)UnityEngine_RectTransform__get_pivot_5872fb8(*(long *)(param_4 + 0x20),0)
            ;
                    /* try { // try from 02e0d608 to 02f0d613 has its CatchHandler @ 02e0d6b4 */
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            fVar12 = fVar12 * fVar6;
                    /* try { // try from 02e0d624 to 02f0d62f has its CatchHandler @ 02e0d6cc */
            fVar5 = fVar5 + fVar12;
                    /* try { // try from 02e0d630 to 02f0d697 has its CatchHandler @ 02e0d368 */
            if ((bRam000000000646fb35 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0606f168);
              bRam000000000646fb35 = 1;
            }
            if ((param_4 != 0) && (*(long *)(param_4 + 0x20) != 0)) {
              UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_4 + 0x20),0);
              if ((*(long *)(param_4 + 0x20) != 0) &&
                 (fVar6 = fVar12,
                 plVar3 = (long *)UnityEngine_Transform__get_parent_5873b00
                                            (*(long *)(param_4 + 0x20),0), plVar3 != (long *)0x0)) {
                if (*plVar3 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2bcc();
                }
                UnityEngine_RectTransform__get_rect_5872aac(plVar3,0);
                if (*(long *)(param_4 + 0x20) != 0) {
                  fVar7 = (float)UnityEngine_Transform__get_localScale_58742e8
                                           (*(long *)(param_4 + 0x20),0);
                  UnityEngine_UI_ScrollRect__get_normalizedPosition_5acc518(param_4,0);
                  fVar8 = extraout_s0;
                  uVar10 = extraout_var;
                  uVar11 = extraout_var_00;
                  if ((*(char *)(param_4 + 0x28) != '\0') &&
                     (fVar8 = extraout_s0, fVar6 < fVar12 * fVar7)) {
                    fVar5 = (fVar5 * fVar7 + fVar6 * -0.5) / (fVar12 * fVar7 - fVar6);
                    uVar10 = 0;
                    uVar11 = 0;
                    fVar8 = 0.0;
                    if (0.0 <= fVar5) {
                      uVar10 = 0;
                      uVar11 = 0;
                      fVar8 = fVar5;
                    }
                  }
                  auVar9._4_4_ = uVar10;
                  auVar9._0_4_ = fVar8;
                  auVar9._8_8_ = uVar11;
                  return auVar9;
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

