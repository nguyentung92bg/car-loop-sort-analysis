/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$CalculateFocusedScrollPosition
UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Extensions_Extensions__CalculateFocusedScrollPosition (UnityEngine_UI_ScrollRect_o* scrollView, UnityEngine_Vector2_o focusPoint, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e0d74c) */
/* WARNING: Removing unreachable block (ram,0x02e0d788) */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$CalculateFocusedScrollPosition
   UnityEngine_Vector2_o
   _GameCore_Scripts_Utilities_Extensions_Extensions__CalculateFocusedScrollPosition
   (UnityEngine_UI_ScrollRect_o* scrollView, UnityEngine_Vector2_o focusPoint, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Scripts_Utilities_Extensions_Extensions__CalculateFocusedScrollPosition_2d0d64c
          (float param_1,undefined1 param_2 [16],float param_3,long param_4)

{
  long *plVar1;
  float fVar2;
  float extraout_s0;
  float fVar3;
  undefined4 extraout_var;
  undefined4 uVar5;
  undefined8 extraout_var_00;
  undefined8 uVar6;
  undefined1 auVar4 [16];
  float fVar7;
  
  if ((bRam000000000646fb35 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646fb35 = 1;
  }
                    /* try { // try from 02e0d698 to 02f0d69b has its CatchHandler @ 02e0d6c4 */
  if ((param_4 != 0) && (*(long *)(param_4 + 0x20) != 0)) {
                    /* try { // try from 02e0d69c to 02f0d6a3 has its CatchHandler @ 02e0d6d0 */
    UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_4 + 0x20),0);
                    /* try { // try from 02e0d6a4 to 02f0d6ab has its CatchHandler @ 02e0d6b8 */
                    /* try { // try from 02e0d6ac to 02f0d6f3 has its CatchHandler @ 02e0d368 */
                    /* catch() { ... } // from try @ 02e0d548 with catch @ 02e0d6b0 */
                    /* catch() { ... } // from try @ 02e0d58c with catch @ 02e0d6b4
                       catch() { ... } // from try @ 02e0d608 with catch @ 02e0d6b4 */
                    /* catch() { ... } // from try @ 02e0d6a4 with catch @ 02e0d6b8 */
                    /* catch() { ... } // from try @ 02e0d500 with catch @ 02e0d6bc */
    if ((*(long *)(param_4 + 0x20) != 0) &&
       (fVar7 = param_3,
       plVar1 = (long *)UnityEngine_Transform__get_parent_5873b00(*(long *)(param_4 + 0x20),0),
       plVar1 != (long *)0x0)) {
                    /* catch() { ... } // from try @ 02e0d528 with catch @ 02e0d6c0 */
                    /* catch() { ... } // from try @ 02e0d698 with catch @ 02e0d6c4 */
                    /* catch() { ... } // from try @ 02e0d4d0 with catch @ 02e0d6c8 */
                    /* catch() { ... } // from try @ 02e0d5a4 with catch @ 02e0d6cc
                       catch() { ... } // from try @ 02e0d624 with catch @ 02e0d6cc */
                    /* catch() { ... } // from try @ 02e0d69c with catch @ 02e0d6d0 */
                    /* catch() { ... } // from try @ 02e0d50c with catch @ 02e0d6d4 */
      if (*plVar1 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc();
      }
                    /* catch() { ... } // from try @ 02e0d4e0 with catch @ 02e0d6d8 */
      UnityEngine_RectTransform__get_rect_5872aac(plVar1,0);
      if (*(long *)(param_4 + 0x20) != 0) {
                    /* try { // try from 02e0d6f4 to 02f0d6f7 has its CatchHandler @ 02e0d720 */
        fVar2 = (float)UnityEngine_Transform__get_localScale_58742e8(*(long *)(param_4 + 0x20),0);
                    /* try { // try from 02e0d6f8 to 02f0d72f has its CatchHandler @ 02e0d368 */
        UnityEngine_UI_ScrollRect__get_normalizedPosition_5acc518(param_4,0);
        fVar3 = extraout_s0;
        uVar5 = extraout_var;
        uVar6 = extraout_var_00;
                    /* catch() { ... } // from try @ 02e0d6f4 with catch @ 02e0d720 */
        if ((*(char *)(param_4 + 0x28) != '\0') && (fVar3 = extraout_s0, fVar7 < param_3 * fVar2)) {
                    /* try { // try from 02e0d730 to 02f0d737 has its CatchHandler @ 02e0d74c */
                    /* try { // try from 02e0d738 to 02f0d743 has its CatchHandler @ 02e0d368 */
          fVar7 = (param_1 * fVar2 + fVar7 * -0.5) / (param_3 * fVar2 - fVar7);
          uVar5 = 0;
          uVar6 = 0;
          fVar3 = 0.0;
                    /* try { // try from 02e0d744 to 02f0d74b has its CatchHandler @ 02e0d74c */
          if (0.0 <= fVar7) {
                    /* catch() { ... } // from try @ 02e0d730 with catch @ 02e0d74c
                       catch() { ... } // from try @ 02e0d744 with catch @ 02e0d74c */
            uVar5 = 0;
            uVar6 = 0;
            fVar3 = fVar7;
          }
        }
        auVar4._4_4_ = uVar5;
        auVar4._0_4_ = fVar3;
        auVar4._8_8_ = uVar6;
        return auVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

