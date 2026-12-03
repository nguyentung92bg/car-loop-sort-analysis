/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOScaleChar
void _GameCore_Scripts_Utilities_Extensions_Extensions__DOScaleChar (TMPro_TextMeshProUGUI_o* tmp, float value, float duration, float delay, float maxDelayBtwChars, System_Action_o* callback, float callbackDelay, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOScaleChar
   void _GameCore_Scripts_Utilities_Extensions_Extensions__DOScaleChar (TMPro_TextMeshProUGUI_o*
   tmp, float value, float duration, float delay, float maxDelayBtwChars, System_Action_o* callback,
   float callbackDelay, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__DOScaleChar_2d13268
               (undefined8 param_1,undefined8 param_2,float param_3,float param_4,float param_5,
               long param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  int iVar14;
  uint uVar15;
  long *plVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  puVar1 = PTR_DAT_06089c50;
  if ((bRam000000000646fb64 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ba8);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_0607c310);
    FUN_028c25b8(PTR_DAT_06071ff0);
                    /* try { // try from 02e132f4 to 02f13303 has its CatchHandler @ 02e13304 */
    FUN_028c25b8(PTR_DAT_06071ad0);
                    /* catch() { ... } // from try @ 02e13210 with catch @ 02e13304
                       catch() { ... } // from try @ 02e132f4 with catch @ 02e13304 */
    FUN_028c25b8(PTR_DAT_06089c58);
                    /* try { // try from 02e13308 to 02f1330b has its CatchHandler @ 02e13314 */
                    /* try { // try from 02e1330c to 02f13317 has its CatchHandler @ 02e12e24 */
    FUN_028c25b8(PTR_DAT_06089c50);
                    /* catch() { ... } // from try @ 02e131e8 with catch @ 02e13314
                       catch() { ... } // from try @ 02e13308 with catch @ 02e13314 */
    FUN_028c25b8(PTR_DAT_06089c60);
    FUN_028c25b8(PTR_DAT_06089c68);
    bRam000000000646fb64 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass178_0___ctor_2d159ec(lVar7,0);
  if (lVar7 != 0) {
    *(undefined8 *)(lVar7 + 0x18) = param_7;
    thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x18),param_7);
    if ((param_6 != 0) &&
       (lVar8 = UnityEngine_Component__get_gameObject_58657f8(param_6,0), lVar8 != 0)) {
      uVar9 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar8,0);
      if ((uVar9 & 1) == 0) {
        lVar8 = UnityEngine_Component__get_gameObject_58657f8(param_6,0);
        if (lVar8 == 0) goto LAB_02e13574;
        UnityEngine_GameObject__SetActive_5868b78(lVar8,1,0);
      }
      lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070ba8);
      DG_Tweening_DOTweenTMPAnimator___ctor_28ba4b8(lVar8,param_6,0);
      plVar13 = (long *)(lVar7 + 0x10);
      *plVar13 = lVar8;
      thunk_FUN_028d9024(plVar13,lVar8);
      puVar5 = PTR_DAT_06089c60;
      puVar4 = PTR_DAT_0607c310;
      puVar3 = PTR_DAT_06071ff0;
      puVar2 = PTR_DAT_06071ad0;
      puVar1 = PTR_DAT_06070080;
      lVar8 = *plVar13;
                    /* try { // try from 02e133d0 to 02f1343f has its CatchHandler @ 02e133d0
                       catch() { ... } // from try @ 02e133d0 with catch @ 02e133d0
                       catch() { ... } // from try @ 02e135c4 with catch @ 02e133d0
                       catch() { ... } // from try @ 02e13760 with catch @ 02e133d0
                       catch() { ... } // from try @ 02e137a4 with catch @ 02e133d0
                       catch() { ... } // from try @ 02e137e4 with catch @ 02e133d0
                       catch() { ... } // from try @ 02e138a8 with catch @ 02e133d0 */
      if (lVar8 != 0) {
        iVar14 = 0;
        do {
          lVar12 = *(long *)(lVar8 + 0x18);
          if (lVar12 == 0) break;
          if (*(int *)(lVar12 + 0x18) <= iVar14) {
            uVar15 = 0;
            fVar18 = 0.0;
            fVar19 = param_4 * _UNK_012b5b54;
            goto LAB_02e13464;
          }
          uVar6 = FUN_029c0170(0,0,0,0,0);
          DG_Tweening_DOTweenTMPAnimator__SetCharColor_28bc3f4(lVar8,iVar14,uVar6,0);
                    /* try { // try from 02e13440 to 02f13447 has its CatchHandler @ 02e1369c */
          lVar8 = *plVar13;
          iVar14 = iVar14 + 1;
        } while (lVar8 != 0);
      }
    }
  }
LAB_02e13574:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
LAB_02e13464:
  if (*(int *)(lVar12 + 0x18) <= (int)uVar15) {
    uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    DG_Tweening_TweenCallback___ctor_2d48a44(uVar10,lVar7,*(undefined8 *)PTR_DAT_06089c58,0);
    puVar1 = PTR_DAT_0606ff70;
                    /* try { // try from 02e135c4 to 02f136bf has its CatchHandler @ 02e133d0 */
    if ((bRam000000000646fdbc & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606ff70,1,0);
      FUN_028c25b8(PTR_DAT_0608b248);
      FUN_028c25b8(PTR_DAT_0608b250);
      FUN_028c25b8(PTR_DAT_0608b258);
      bRam000000000646fdbc = 1;
    }
    puVar4 = PTR_DAT_0608b258;
    puVar3 = PTR_DAT_0608b250;
    puVar2 = PTR_DAT_0608b248;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    DG_Tweening_DOTween__Sequence_2d4bd18();
    uVar11 = DG_Tweening_TweenSettingsExtensions__AppendInterval_2d4e7f0
                       (fVar18 + (float)param_2 + param_5);
    uVar10 = DG_Tweening_TweenSettingsExtensions__OnStepComplete_object__324e810
                       (uVar11,uVar10,*(undefined8 *)puVar2);
    lVar7 = DG_Tweening_TweenSettingsExtensions__SetUpdate_object__324f738
                      (uVar10,0,1,*(undefined8 *)puVar4);
    uVar10 = *(undefined8 *)puVar3;
    if (((lVar7 != 0) && (*(char *)(lVar7 + 0xe8) != '\0')) && (*(char *)(lVar7 + 0x100) == '\0')) {
      *(undefined1 *)(lVar7 + 0x9c) = 1;
      return;
    }
    return;
  }
                    /* try { // try from 02e13478 to 02f13497 has its CatchHandler @ 02e136a0 */
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06089c68);
  _GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass178_1___ctor_2d15a10(lVar8,0);
  if (lVar8 == 0) goto LAB_02e13574;
  plVar16 = (long *)(lVar8 + 0x18);
  *plVar16 = lVar7;
  thunk_FUN_028d9024(plVar16,lVar7);
  *(uint *)(lVar8 + 0x10) = uVar15;
  fVar18 = 0.0;
                    /* try { // try from 02e134b4 to 02f134bb has its CatchHandler @ 02e13698 */
  if (1 < uVar15) {
    fVar17 = (float)func_0x05c86cc0(0x3fc00000,(float)(int)uVar15);
    fVar17 = fVar17 / 100.0;
    fVar18 = 0.0;
                    /* try { // try from 02e134d8 to 02f134df has its CatchHandler @ 02e13694 */
    if ((0.0 <= fVar17) && (fVar18 = fVar19, fVar17 <= fVar19)) {
      fVar18 = fVar17;
    }
  }
  if ((*plVar16 == 0) || (lVar12 = *(long *)(*plVar16 + 0x10), lVar12 == 0)) goto LAB_02e13574;
                    /* try { // try from 02e134f0 to 02f134fb has its CatchHandler @ 02e13690 */
  fVar18 = ((float)(int)uVar15 * param_4 + param_3) - fVar18;
  uVar10 = DG_Tweening_DOTweenTMPAnimator__DOScaleChar_28bd8e4(param_1,param_2,lVar12,uVar15,0);
  uVar10 = DG_Tweening_TweenSettingsExtensions__SetDelay_object__324ecd8
                     (fVar18,uVar10,*(undefined8 *)puVar3);
  uVar10 = DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
                     (uVar10,2,1,*(undefined8 *)puVar2);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02e13544 to 02f135c3 has its CatchHandler @ 02e136a8 */
  DG_Tweening_TweenCallback___ctor_2d48a44(uVar11,lVar8,*(undefined8 *)puVar5,0);
  DG_Tweening_TweenSettingsExtensions__OnStart_object__324e7e4(uVar10,uVar11,*(undefined8 *)puVar4);
  if (*plVar13 == 0) goto LAB_02e13574;
  lVar12 = *(long *)(*plVar13 + 0x18);
  uVar15 = uVar15 + 1;
  if (lVar12 == 0) goto LAB_02e13574;
  goto LAB_02e13464;
}

