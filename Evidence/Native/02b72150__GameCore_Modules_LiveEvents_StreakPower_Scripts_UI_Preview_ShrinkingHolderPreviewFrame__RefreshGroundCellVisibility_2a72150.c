/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$RefreshGroundCellVisibility
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__RefreshGroundCellVisibility (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$RefreshGroundCellVisibility
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__RefreshGroundCellVisibility
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__RefreshGroundCellVisibility_2a72150
               (undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  uint uVar1;
  float fVar2;
  undefined *puVar3;
  float *pfVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  if ((bRam000000000646e4be & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ab8);
    bRam000000000646e4be = 1;
  }
  if (*(long *)(param_4 + 0x50) != 0) {
    fVar8 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_4 + 0x50),0);
    if (*(long *)(param_4 + 0x58) != 0) {
      fVar13 = param_2;
      fVar12 = param_3;
      fVar9 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_4 + 0x58),0);
      if (*(long *)(param_4 + 0x60) != 0) {
        fVar14 = fVar13;
        fVar16 = fVar12;
        fVar10 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_4 + 0x60),0);
        puVar3 = PTR_DAT_06070ab8;
        if (*(long *)(param_4 + 0x68) != 0) {
          param_2 = param_2 + fVar13;
          param_3 = param_3 + fVar12;
          fVar9 = (fVar8 + fVar9) * 0.5;
          fVar15 = param_2 * 0.5;
          fVar18 = param_3 * 0.5;
          fVar8 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_4 + 0x68),0);
          fVar10 = (fVar10 + fVar8) * 0.5 - fVar9;
          fVar14 = (fVar14 + param_2) * 0.5 - fVar15;
          fVar13 = (fVar16 + param_3) * 0.5 - fVar18;
          fVar12 = **(float **)(*(long *)puVar3 + 0xb8);
          fVar8 = fVar13 * fVar13 + fVar10 * fVar10 + fVar14 * fVar14;
          if (fVar12 < fVar8) {
            if (cRam000000000646d45c == '\0') {
              FUN_028c25b8(PTR_DAT_0606f378);
              cRam000000000646d45c = '\x01';
            }
            if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
              FUN_028c272c();
            }
            fVar8 = SQRT(fVar8);
            if (fVar8 <= _UNK_012b5c78) {
              if (cRam000000000646d326 == '\0') {
                FUN_028c25b8(PTR_DAT_0606f198);
                cRam000000000646d326 = '\x01';
              }
              pfVar4 = *(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
              fVar16 = *pfVar4;
              fVar17 = pfVar4[1];
              fVar8 = pfVar4[2];
            }
            else {
              fVar16 = fVar10 / fVar8;
              fVar17 = fVar14 / fVar8;
              fVar8 = fVar13 / fVar8;
            }
            fVar2 = _UNK_012b5b44;
            lVar6 = *(long *)(param_4 + 0x80);
            if (lVar6 == 0) goto LAB_02b723e4;
            uVar1 = *(uint *)(lVar6 + 0x18);
            if (0 < (int)uVar1) {
              fVar13 = fVar13 * fVar8;
              uVar7 = 0;
              fVar14 = fVar13 + fVar10 * fVar16 + fVar14 * fVar17;
              do {
                if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                lVar5 = *(long *)(lVar6 + (long)(int)uVar7 * 8 + 0x20);
                if (lVar5 == 0) goto LAB_02b723e4;
                fVar10 = (float)UnityEngine_Transform__get_position_5873c08(lVar5,0);
                lVar5 = UnityEngine_Component__get_gameObject_58657f8(lVar5,0);
                if (lVar5 == 0) goto LAB_02b723e4;
                fVar11 = fVar12 - fVar18;
                fVar12 = fVar17 * (fVar13 - fVar15);
                fVar13 = fVar16 * (fVar10 - fVar9) + fVar12;
                UnityEngine_GameObject__SetActive_5868b78
                          (lVar5,fVar8 * fVar11 + fVar13 + fVar2 <= fVar14,0);
                uVar1 = *(uint *)(lVar6 + 0x18);
                uVar7 = uVar7 + 1;
              } while ((int)uVar7 < (int)uVar1);
            }
          }
          return;
        }
      }
    }
  }
LAB_02b723e4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

