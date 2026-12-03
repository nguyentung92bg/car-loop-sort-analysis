/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$get_WarningMessage
System_String_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_WarningMessage (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$get_WarningMessage
   System_String_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_WarningMessage
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_WarningMessage_2ac94a4
               (undefined8 param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  
  puVar4 = PTR_DAT_060711c8;
  if ((bRam000000000646e792 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607cd18);
    FUN_028c25b8(PTR_DAT_0607cd20);
    FUN_028c25b8(PTR_DAT_0607cd28);
    FUN_028c25b8(PTR_DAT_0607b298);
    bRam000000000646e792 = 1;
  }
  puVar6 = PTR_DAT_0607cd28;
  puVar5 = PTR_DAT_0607cd20;
  plVar3 = (long *)PTR_DAT_0607cd18;
  plVar1 = (long *)PTR_DAT_0607b298;
  uVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_IsCollected_2ac8ff4
                    (param_1);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar4);
  }
  if ((uVar7 & 1) == 0) {
    plVar1 = (long *)puVar6;
    plVar3 = (long *)puVar5;
  }
  lVar2 = *plVar3;
  if (*plVar1 != 0) {
    lVar2 = *plVar1;
  }
  return lVar2;
}

