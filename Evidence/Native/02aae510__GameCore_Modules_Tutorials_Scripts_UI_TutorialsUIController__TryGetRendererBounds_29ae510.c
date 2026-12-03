/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$TryGetRendererBounds
bool _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__TryGetRendererBounds (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, UnityEngine_Transform_o* target, UnityEngine_Bounds_o* bounds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$TryGetRendererBounds
   bool _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__TryGetRendererBounds
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, UnityEngine_Transform_o*
   target, UnityEngine_Bounds_o* bounds, const MethodInfo* method); */

int _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__TryGetRendererBounds_29ae510
              (undefined8 param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  
  if ((bRam000000000646de43 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060773c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646de43 = 1;
  }
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  if ((param_2 != 0) &&
     (lVar3 = UnityEngine_Component__GetComponentsInChildren_object__3104a58
                        (param_2,*(undefined8 *)PTR_DAT_060773c8), puVar2 = PTR_DAT_0606d8f8,
     lVar3 != 0)) {
    if ((int)*(ulong *)(lVar3 + 0x18) < 1) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      uVar7 = 0;
      uVar5 = *(ulong *)(lVar3 + 0x18) & 0xffffffff;
      lVar1 = lVar3 + 0x20;
      do {
        if (uVar5 <= uVar7) {
LAB_02aae758:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uVar6 = *(undefined8 *)(lVar1 + uVar7 * 8);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = UnityEngine_Object__op_Equality_58695f4(uVar6,0,0);
        if ((uVar5 & 1) == 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar7) goto LAB_02aae758;
          lVar4 = *(long *)(lVar1 + uVar7 * 8);
          if (lVar4 == 0) goto LAB_02aae75c;
          uVar5 = UnityEngine_Renderer__get_enabled_5842d5c(lVar4,0);
          if ((uVar5 & 1) != 0) {
            if (*(uint *)(lVar3 + 0x18) <= uVar7) goto LAB_02aae758;
            lVar4 = *(long *)(lVar1 + uVar7 * 8);
            if (lVar4 == 0) goto LAB_02aae75c;
            if (iVar8 == 0) {
              UnityEngine_Renderer__get_bounds_584281c(&uStack_88,lVar4,0);
              fStack_60 = (float)uStack_78;
              fStack_5c = (float)((ulong)uStack_78 >> 0x20);
              fStack_68 = (float)uStack_80;
              fStack_64 = (float)((ulong)uStack_80 >> 0x20);
              uStack_70 = uStack_88;
              param_3[2] = uStack_78;
              param_3[1] = uStack_80;
              *param_3 = uStack_88;
            }
            else {
              UnityEngine_Renderer__get_bounds_584281c(&uStack_70,lVar4,0);
              fVar19 = fStack_68 - fStack_5c;
              fVar22 = *(float *)(param_3 + 1) - *(float *)((long)param_3 + 0x14);
              fVar17 = (float)uStack_70 - fStack_64;
              fVar10 = (float)((ulong)uStack_70 >> 0x20);
              fVar18 = fVar10 - fStack_60;
              fVar14 = (float)*param_3;
              fVar16 = (float)*(undefined8 *)((long)param_3 + 0xc);
              fVar20 = fVar14 - fVar16;
              fVar15 = (float)((ulong)*param_3 >> 0x20);
              fVar9 = (float)((ulong)*(undefined8 *)((long)param_3 + 0xc) >> 0x20);
              fVar21 = fVar15 - fVar9;
              fVar14 = fVar14 + fVar16;
              fVar15 = fVar15 + fVar9;
              fVar16 = *(float *)(param_3 + 1) + *(float *)((long)param_3 + 0x14);
              fVar9 = (float)uStack_70 + fStack_64;
              fVar10 = fVar10 + fStack_60;
              uVar5 = CONCAT44(fVar10,fVar9);
              fVar11 = fStack_68 + fStack_5c;
              if (fVar19 <= fVar22) {
                fVar22 = fVar19;
              }
              uVar12 = CONCAT44(fVar18,fVar17) ^
                       (CONCAT44(fVar18,fVar17) ^ CONCAT44(fVar21,fVar20)) &
                       CONCAT44(-(uint)(fVar21 < fVar18),-(uint)(fVar20 < fVar17));
              uVar13 = CONCAT44(fVar18,fVar17) ^
                       (CONCAT44(fVar18,fVar17) ^ CONCAT44(fVar15,fVar14)) &
                       CONCAT44(-(uint)(fVar18 < fVar15),-(uint)(fVar17 < fVar14));
              if (fVar16 <= fVar19) {
                fVar16 = fVar19;
              }
              fVar14 = (float)uVar12;
              fVar17 = (float)(uVar12 >> 0x20);
              fVar15 = ((float)uVar13 - fVar14) * 0.5;
              fVar18 = ((float)(uVar13 >> 0x20) - fVar17) * 0.5;
              fVar16 = (fVar16 - fVar22) * 0.5;
              fVar14 = fVar14 + fVar15;
              fVar17 = fVar17 + fVar18;
              fVar19 = fVar14 - fVar15;
              fVar20 = fVar17 - fVar18;
              uVar12 = CONCAT44(fVar20,fVar19);
              fVar15 = fVar15 + fVar14;
              fVar18 = fVar18 + fVar17;
              fVar14 = (fVar22 + fVar16) - fVar16;
              fVar16 = fVar16 + fVar22 + fVar16;
              uVar12 = uVar12 ^ (uVar12 ^ uVar5) &
                                ~CONCAT44(-(uint)(fVar20 < fVar10),-(uint)(fVar19 < fVar9));
              uVar5 = uVar5 ^ (uVar5 ^ CONCAT44(fVar18,fVar15)) &
                              CONCAT44(-(uint)(fVar10 < fVar18),-(uint)(fVar9 < fVar15));
              if (fVar11 <= fVar14) {
                fVar14 = fVar11;
              }
              fVar22 = (float)uVar12;
              fVar9 = (float)(uVar12 >> 0x20);
              if (fVar16 <= fVar11) {
                fVar16 = fVar11;
              }
              fVar10 = ((float)uVar5 - fVar22) * 0.5;
              fVar11 = ((float)(uVar5 >> 0x20) - fVar9) * 0.5;
              *(ulong *)((long)param_3 + 0xc) = CONCAT44(fVar11,fVar10);
              fVar16 = (fVar16 - fVar14) * 0.5;
              *param_3 = CONCAT44(fVar9 + fVar11,fVar22 + fVar10);
              *(float *)((long)param_3 + 0x14) = fVar16;
              *(float *)(param_3 + 1) = fVar14 + fVar16;
            }
            iVar8 = 1;
          }
        }
        uVar5 = (ulong)*(uint *)(lVar3 + 0x18);
        uVar7 = uVar7 + 1;
      } while ((long)uVar7 < (long)(int)*(uint *)(lVar3 + 0x18));
    }
    return iVar8;
  }
LAB_02aae75c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

