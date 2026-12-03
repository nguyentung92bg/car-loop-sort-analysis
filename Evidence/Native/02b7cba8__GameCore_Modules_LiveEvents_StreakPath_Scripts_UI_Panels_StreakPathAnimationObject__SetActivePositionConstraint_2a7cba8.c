/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathAnimationObject$$SetActivePositionConstraint
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__SetActivePositionConstraint (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject_o* __this, bool active, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathAnimationObject$$SetActivePositionConstraint
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__SetActivePositionConstraint
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject_o* __this,
   bool active, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__SetActivePositionConstraint_2a7cba8
               (undefined1 param_1 [16],float param_2,float param_3,long param_4,byte param_5)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((param_5 & 1) == 0) {
LAB_02b7cc08:
    *(byte *)(param_4 + 0x48) = param_5 & 1;
    return;
  }
  lVar1 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__get_ParentRectTransform_2a7ca0c
                    (param_4);
  if (lVar1 != 0) {
    fVar2 = (float)UnityEngine_Transform__get_localPosition_5873108(lVar1,0);
    if (*(long *)(param_4 + 0x30) != 0) {
      fVar4 = param_2;
      fVar5 = param_3;
      fVar3 = (float)UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 0x30),0);
      *(float *)(param_4 + 0x4c) = fVar2 - fVar3;
      *(float *)(param_4 + 0x50) = param_2 - fVar4;
      *(float *)(param_4 + 0x54) = param_3 - fVar5;
      goto LAB_02b7cc08;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

