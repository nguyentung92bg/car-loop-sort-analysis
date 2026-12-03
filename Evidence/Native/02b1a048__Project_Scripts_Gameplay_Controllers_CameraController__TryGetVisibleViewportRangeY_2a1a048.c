/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$TryGetVisibleViewportRangeY
bool _Project_Scripts_Gameplay_Controllers_CameraController__TryGetVisibleViewportRangeY (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, UnityEngine_RectTransform_o* root, float* min, float* max, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$TryGetVisibleViewportRangeY
   bool _Project_Scripts_Gameplay_Controllers_CameraController__TryGetVisibleViewportRangeY
   (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, UnityEngine_RectTransform_o*
   root, float* min, float* max, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Controllers_CameraController__TryGetVisibleViewportRangeY_2a1a048
               (undefined8 param_1,long param_2,float *param_3,float *param_4)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined4 *puVar12;
  float fVar13;
  float in_s3;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long *plStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long *plStack_90;
  
                    /* try { // try from 02b1a050 to 02c1a05b has its CatchHandler @ 02b1a11c */
                    /* try { // try from 02b1a06c to 02c1a073 has its CatchHandler @ 02b1a118 */
  if ((bRam000000000646e1ec & 1) == 0) {
                    /* try { // try from 02b1a08c to 02c1a093 has its CatchHandler @ 02b1a100 */
    FUN_028c25b8(PTR_DAT_06079be8);
                    /* try { // try from 02b1a094 to 02c1a0eb has its CatchHandler @ 02b19e3c */
    FUN_028c25b8(PTR_DAT_06079bf0);
    FUN_028c25b8(PTR_DAT_06079bf8);
    FUN_028c25b8(PTR_DAT_06079c00);
    FUN_028c25b8(PTR_DAT_06079c08);
    FUN_028c25b8(PTR_DAT_06079c10);
    FUN_028c25b8(PTR_DAT_06079c18);
    FUN_028c25b8(PTR_DAT_06079c20);
                    /* try { // try from 02b1a0ec to 02c1a0ef has its CatchHandler @ 02b1a114 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02b1a0f0 to 02c1a0f3 has its CatchHandler @ 02b19e3c */
                    /* try { // try from 02b1a0f4 to 02c1a0fb has its CatchHandler @ 02b1a100 */
    FUN_028c25b8(PTR_DAT_0606f308);
                    /* catch() { ... } // from try @ 02b1a014 with catch @ 02b1a0fc
                       try { // try from 02b1a0fc to 02c1a13b has its CatchHandler @ 02b19e3c */
                    /* catch() { ... } // from try @ 02b1a08c with catch @ 02b1a100
                       catch() { ... } // from try @ 02b1a0f4 with catch @ 02b1a100 */
    bRam000000000646e1ec = 1;
  }
                    /* catch() { ... } // from try @ 02b19ff4 with catch @ 02b1a104 */
                    /* catch() { ... } // from try @ 02b19fc0 with catch @ 02b1a108 */
  uStack_a0 = 0;
  uStack_98 = 0;
  plStack_90 = (long *)0x0;
                    /* catch() { ... } // from try @ 02b1a0ec with catch @ 02b1a114 */
  *param_3 = 3.4028235e+38;
                    /* catch() { ... } // from try @ 02b1a06c with catch @ 02b1a118 */
  *param_4 = -3.4028235e+38;
  puVar2 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 02b1a050 with catch @ 02b1a11c */
  if (param_2 != 0) {
                    /* catch() { ... } // from try @ 02b1a040 with catch @ 02b1a120 */
                    /* try { // try from 02b1a13c to 02c1a13f has its CatchHandler @ 02b1a1dc */
    lVar7 = UnityEngine_Component__GetComponentInParent_object__310468c
                      (param_2,1,*(undefined8 *)PTR_DAT_06079bf0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
                    /* try { // try from 02b1a158 to 02c1a15f has its CatchHandler @ 02b1a1f8 */
                    /* try { // try from 02b1a160 to 02c1a177 has its CatchHandler @ 02b19e3c */
    uVar8 = UnityEngine_Object__op_Equality_58695f4(lVar7,0,0);
                    /* try { // try from 02b1a178 to 02c1a18f has its CatchHandler @ 02b1a1e8 */
    if (((uVar8 & 1) != 0) || (iVar6 = UnityEngine_Screen__get_height_583d7fc(0), iVar6 < 1)) {
      return false;
    }
    if ((lVar7 != 0) && (lVar7 = UnityEngine_Canvas__get_rootCanvas_5ab1624(lVar7,0), lVar7 != 0)) {
                    /* try { // try from 02b1a190 to 02c1a1c3 has its CatchHandler @ 02b19e3c */
      iVar6 = UnityEngine_Canvas__get_renderMode_5ab1044(lVar7,0);
      if (iVar6 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = UnityEngine_Canvas__get_worldCamera_5ab18f4(lVar7,0);
      }
      puVar2 = PTR_DAT_06079be8;
                    /* try { // try from 02b1a1c4 to 02c1a1d3 has its CatchHandler @ 02b1a1e8 */
      lVar7 = *(long *)PTR_DAT_06079be8;
      if (*(int *)(lVar7 + 0xe0) == 0) {
                    /* try { // try from 02b1a1d4 to 02c1a1ef has its CatchHandler @ 02b1a1f8 */
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
                    /* catch() { ... } // from try @ 02b1a13c with catch @ 02b1a1dc */
                    /* catch() { ... } // from try @ 02b1a178 with catch @ 02b1a1e8
                       catch() { ... } // from try @ 02b1a1c4 with catch @ 02b1a1e8 */
                    /* try { // try from 02b1a1f0 to 02c1a1fb has its CatchHandler @ 02b19e3c */
                    /* catch() { ... } // from try @ 02b1a158 with catch @ 02b1a1f8
                       catch() { ... } // from try @ 02b1a1d4 with catch @ 02b1a1f8 */
      UnityEngine_Component__GetComponentsInChildren_object__3104c04
                (param_2,1,**(undefined8 **)(lVar7 + 0xb8),*(undefined8 *)PTR_DAT_06079bf8);
      if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_b8,**(long **)(*(long *)puVar2 + 0xb8),*(undefined8 *)PTR_DAT_06079c20);
        puVar4 = PTR_DAT_06079c08;
        puVar3 = PTR_DAT_0606f308;
        fVar1 = _UNK_012b5e3c;
        uStack_98 = uStack_b0;
        uStack_a0 = uStack_b8;
        plStack_90 = plStack_a8;
        while (uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_a0,*(undefined8 *)puVar4), plVar5 = plStack_90,
              (uVar8 & 1) != 0) {
          if (plStack_90 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar8 = UnityEngine_Behaviour__get_enabled_5864c8c(plStack_90,0);
          if (((uVar8 & 1) != 0) &&
             ((**(code **)(*plVar5 + 0x298))(plVar5,*(undefined8 *)(*plVar5 + 0x2a0)),
             fVar1 <= in_s3)) {
            uVar10 = UnityEngine_Component__get_transform_58657bc(plVar5,0);
            uVar8 = _Project_Scripts_Gameplay_Controllers_CameraController__IsActiveUnder_2a1a4dc
                              (uVar10,uVar10,param_2);
            if ((uVar8 & 1) != 0) {
              lVar7 = UnityEngine_UI_Graphic__get_rectTransform_595b848(plVar5,0);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              UnityEngine_RectTransform__GetWorldCorners_58735ac
                        (lVar7,*(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 8),0);
              lVar7 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
              if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (0 < (int)*(ulong *)(lVar7 + 0x18)) {
                uVar8 = 0;
                uVar11 = *(ulong *)(lVar7 + 0x18) & 0xffffffff;
                puVar12 = (undefined4 *)(lVar7 + 0x28);
                do {
                  if (uVar11 <= uVar8) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  uVar16 = puVar12[-2];
                  fVar14 = (float)puVar12[-1];
                  uVar15 = *puVar12;
                  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  UnityEngine_RectTransformUtility__WorldToScreenPoint_5ab0710
                            (uVar16,fVar14,uVar15,uVar9,0);
                  iVar6 = UnityEngine_Screen__get_height_583d7fc(0);
                  fVar14 = fVar14 / (float)iVar6;
                  uVar8 = uVar8 + 1;
                  fVar13 = *param_3;
                  if (fVar14 <= *param_3) {
                    fVar13 = fVar14;
                  }
                  *param_3 = fVar13;
                  puVar12 = puVar12 + 3;
                  fVar13 = *param_4;
                  if (*param_4 <= fVar14) {
                    fVar13 = fVar14;
                  }
                  *param_4 = fVar13;
                  uVar11 = (ulong)*(uint *)(lVar7 + 0x18);
                } while ((long)uVar8 < (long)(int)*(uint *)(lVar7 + 0x18));
              }
            }
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_a0,*(undefined8 *)PTR_DAT_06079c00);
        lVar7 = *(long *)puVar2;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar2;
        }
        lVar7 = **(long **)(lVar7 + 0xb8);
        if (lVar7 != 0) {
          iVar6 = *(int *)(lVar7 + 0x18);
          *(undefined4 *)(lVar7 + 0x18) = 0;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (0 < iVar6) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar7 + 0x10),0,iVar6,0);
          }
          return *param_3 <= *param_4;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

