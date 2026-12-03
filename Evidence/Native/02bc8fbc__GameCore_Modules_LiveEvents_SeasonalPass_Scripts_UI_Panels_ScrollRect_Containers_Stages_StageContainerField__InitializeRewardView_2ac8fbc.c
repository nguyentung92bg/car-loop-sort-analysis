/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$InitializeRewardView
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__InitializeRewardView (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o* __this, int32_t index, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage_o* stage, System_Nullable_Vector3__o referencePosition, System_Nullable_Color__o underlayColor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$InitializeRewardView
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__InitializeRewardView
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o*
   __this, int32_t index, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage_o* stage,
   System_Nullable_Vector3__o referencePosition, System_Nullable_Color__o underlayColor, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__InitializeRewardView_2ac8fbc
               (long param_1)

{
  uint uVar1;
  long *plVar2;
  
  uVar1 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_IsCollected_2ac8ff4
                    ();
  plVar2 = *(long **)(param_1 + 0x20);
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02bc8fec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x268))(plVar2,uVar1 & 1,0,*(undefined8 *)(*plVar2 + 0x270));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

