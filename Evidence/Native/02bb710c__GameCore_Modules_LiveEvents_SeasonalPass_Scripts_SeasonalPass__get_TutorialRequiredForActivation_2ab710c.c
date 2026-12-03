/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_TutorialRequiredForActivation
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_TutorialRequiredForActivation (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_TutorialRequiredForActivation
   bool 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_TutorialRequiredForActivation
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_TutorialRequiredForActivation_2ab710c
               (long *param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    bVar1 = iVar2 == 1;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

