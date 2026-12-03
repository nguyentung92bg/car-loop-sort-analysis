/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.PremiumField$$get_IsUnlocked
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField__get_IsUnlocked (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.PremiumField$$get_IsUnlocked
   bool 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField__get_IsUnlocked
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField_o*
   __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField__get_IsUnlocked_2ac9354
               (void)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  uVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_IsStageCompleted_2ac9934
                    ();
  if ((uVar3 & 1) == 0) {
    bVar1 = false;
  }
  else {
    lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_SeasonalPass_2ac9390
                      ();
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02bc9388 to 02cc9393 has its CatchHandler @ 02bc93e4 */
      FUN_028c284c();
    }
    iVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                      (lVar4,0);
    bVar1 = iVar2 != 0;
                    /* try { // try from 02bc9378 to 02cc937f has its CatchHandler @ 02bc93e8 */
  }
  return bVar1;
}

