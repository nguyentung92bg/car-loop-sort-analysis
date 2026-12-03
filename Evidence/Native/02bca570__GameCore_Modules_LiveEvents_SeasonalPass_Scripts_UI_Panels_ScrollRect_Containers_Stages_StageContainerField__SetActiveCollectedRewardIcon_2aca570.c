/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$SetActiveCollectedRewardIcon
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__SetActiveCollectedRewardIcon (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$SetActiveCollectedRewardIcon
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__SetActiveCollectedRewardIcon
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o*
   __this, bool isActive, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__SetActiveCollectedRewardIcon_2aca570
               (long param_1,uint param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x20);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 02bca588 to 02cca5bb has its CatchHandler @ 02bcadb8 */
                    /* WARNING: Could not recover jumptable at 0x02bca594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x268))(plVar1,param_2 & 1,0,*(undefined8 *)(*plVar1 + 0x270));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

