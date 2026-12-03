/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$CalculateConveyorLength
float _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__CalculateConveyorLength (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$CalculateConveyorLength
   float 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__CalculateConveyorLength
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this,
   const MethodInfo* method); */

float _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__CalculateConveyorLength_2a6ba20
                (undefined1 param_1 [16],undefined8 param_2,float param_3,long param_4)

{
  undefined *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (*(long *)(param_4 + 0x28) != 0) {
    fVar3 = (float)Dreamteck_Splines_SplineComputer__EvaluatePosition_2d93b30
                             (0,*(long *)(param_4 + 0x28),0);
    puVar1 = PTR_DAT_0606f378;
    fVar8 = 0.0;
    iVar2 = 1;
    fVar9 = param_3;
    while (fVar7 = param_3, *(long *)(param_4 + 0x28) != 0) {
      uVar6 = 0;
      fVar4 = (float)Dreamteck_Splines_SplineComputer__EvaluatePosition_2d93b30
                               ((double)iVar2 / 200.0,*(long *)(param_4 + 0x28),0);
      if (cRam000000000646d781 == '\0') {
        FUN_028c25b8(puVar1);
        cRam000000000646d781 = '\x01';
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      fVar5 = (float)param_2 - (float)uVar6;
      param_3 = (fVar9 - fVar7) * (fVar9 - fVar7);
      iVar2 = iVar2 + 1;
      fVar8 = fVar8 + SQRT(param_3 + (fVar3 - fVar4) * (fVar3 - fVar4) + fVar5 * fVar5);
      param_2 = uVar6;
      fVar9 = fVar7;
      fVar3 = fVar4;
      if (iVar2 == 0xc9) {
        return fVar8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

