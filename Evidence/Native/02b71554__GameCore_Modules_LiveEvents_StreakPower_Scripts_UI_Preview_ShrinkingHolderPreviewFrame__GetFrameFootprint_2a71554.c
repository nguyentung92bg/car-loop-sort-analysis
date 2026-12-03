/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$GetFrameFootprint
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__GetFrameFootprint (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o* __this, UnityEngine_Vector3_o* center, float* width, float* length, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$GetFrameFootprint
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__GetFrameFootprint
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o*
   __this, UnityEngine_Vector3_o* center, float* width, float* length, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__GetFrameFootprint_2a71554
               (undefined1 param_1 [16],float param_2,float param_3,long param_4,float *param_5,
               float *param_6,float *param_7)

{
  undefined *puVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if (*(long *)(param_4 + 0x50) != 0) {
    fVar3 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_4 + 0x50),0);
    if (*(long *)(param_4 + 0x58) != 0) {
      fVar8 = param_2;
      fVar10 = param_3;
      fVar4 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_4 + 0x58),0);
      if (*(long *)(param_4 + 0x60) != 0) {
        fVar13 = fVar8;
        fVar14 = fVar10;
        fVar5 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_4 + 0x60),0);
        if (*(long *)(param_4 + 0x68) != 0) {
          param_2 = param_2 + fVar8;
          param_3 = param_3 + fVar10;
          fVar4 = (fVar3 + fVar4) * 0.5;
          fVar11 = param_2 * 0.5;
          fVar12 = param_3 * 0.5;
          fVar3 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_4 + 0x68),0);
          fVar10 = (fVar5 + fVar3) * 0.5;
          fVar13 = (fVar13 + param_2) * 0.5;
          fVar14 = (fVar14 + param_3) * 0.5;
          fVar3 = (fVar11 + fVar13) * 0.5;
          fVar8 = (fVar12 + fVar14) * 0.5;
          *param_5 = (fVar4 + fVar10) * 0.5;
          param_5[1] = fVar3;
          param_5[2] = fVar8;
          if (*(long *)(param_4 + 0x50) != 0) {
            fVar5 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_4 + 0x50),0);
            if (*(long *)(param_4 + 0x58) != 0) {
              fVar7 = fVar3;
              fVar9 = fVar8;
              fVar6 = (float)UnityEngine_Transform__get_position_5873c08
                                       (*(long *)(param_4 + 0x58),0);
              if (cRam000000000646d781 == '\0') {
                FUN_028c25b8(PTR_DAT_0606f378);
                cRam000000000646d781 = '\x01';
              }
              puVar1 = PTR_DAT_0606f378;
              fVar5 = fVar5 - fVar6;
              fVar3 = fVar3 - fVar7;
              fVar8 = fVar8 - fVar9;
              if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
                FUN_028c272c();
                cVar2 = cRam000000000646d781;
                *param_6 = SQRT(fVar8 * fVar8 + fVar5 * fVar5 + fVar3 * fVar3);
                if (cVar2 == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f378);
                  cRam000000000646d781 = '\x01';
                }
              }
              else {
                *param_6 = SQRT(fVar8 * fVar8 + fVar5 * fVar5 + fVar3 * fVar3);
              }
              fVar4 = fVar4 - fVar10;
              fVar11 = fVar11 - fVar13;
              fVar12 = fVar12 - fVar14;
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              *param_7 = SQRT(fVar12 * fVar12 + fVar4 * fVar4 + fVar11 * fVar11);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

