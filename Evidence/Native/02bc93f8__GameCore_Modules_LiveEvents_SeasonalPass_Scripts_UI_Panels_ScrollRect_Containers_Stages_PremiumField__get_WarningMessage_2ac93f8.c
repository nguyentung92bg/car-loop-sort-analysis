/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.PremiumField$$get_WarningMessage
System_String_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField__get_WarningMessage (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.PremiumField$$get_WarningMessage
   System_String_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField__get_WarningMessage
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField__get_WarningMessage_2ac93f8
               (undefined8 param_1)

{
  long *plVar1;
  long *plVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
                    /* try { // try from 02bc9400 to 02cc9403 has its CatchHandler @ 02bc942c */
                    /* try { // try from 02bc9404 to 02cc943b has its CatchHandler @ 02bc92e0 */
  if ((bRam000000000646e785 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607cd08);
                    /* catch() { ... } // from try @ 02bc9400 with catch @ 02bc942c */
    FUN_028c25b8(PTR_DAT_0607cd10);
    bRam000000000646e785 = 1;
  }
                    /* try { // try from 02bc943c to 02cc9443 has its CatchHandler @ 02bc9458 */
  lVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_SeasonalPass_2ac9390
                    ();
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02bc9444 to 02cc944f has its CatchHandler @ 02bc92e0 */
  iVar6 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                    (lVar7,0);
  puVar3 = PTR_DAT_060711c8;
  if (iVar6 == 0) {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = *(long *)PTR_DAT_0607cd10;
    lVar9 = *(long *)PTR_DAT_0607cd08;
  }
  else {
    if ((bRam000000000646e792 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060711c8);
      FUN_028c25b8(PTR_DAT_0607cd18);
      FUN_028c25b8(PTR_DAT_0607cd20);
      FUN_028c25b8(PTR_DAT_0607cd28);
      FUN_028c25b8(PTR_DAT_0607b298);
      bRam000000000646e792 = 1;
    }
    puVar5 = PTR_DAT_0607cd28;
    puVar4 = PTR_DAT_0607cd20;
    plVar2 = (long *)PTR_DAT_0607cd18;
    plVar1 = (long *)PTR_DAT_0607b298;
    uVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_IsCollected_2ac8ff4
                      (param_1);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar3);
    }
    if ((uVar8 & 1) == 0) {
      plVar1 = (long *)puVar5;
      plVar2 = (long *)puVar4;
    }
    lVar7 = *plVar2;
    lVar9 = *plVar1;
  }
  if (lVar9 != 0) {
    lVar7 = lVar9;
  }
  return lVar7;
}

