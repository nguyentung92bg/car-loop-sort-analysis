/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$get_IsCollected
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_IsCollected (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$get_IsCollected
   bool 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_IsCollected
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o*
   __this, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_IsCollected_2ac8ff4
               (long *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lStack_18;
  
  if ((bRam000000000646e78f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c8a0);
    bRam000000000646e78f = 1;
  }
  lStack_18 = 0;
  lVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_SeasonalPass_2ac9390
                    ();
  if ((lVar3 != 0) &&
     (lVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_RewardClaimList_2ab75d4
                        (lVar3,0), lVar3 != 0)) {
    uVar4 = System_Collections_Generic_Dictionary_int__object___TryGetValue_46cb764
                      (lVar3,(int)param_1[7],&lStack_18,*(undefined8 *)PTR_DAT_0607c8a0);
    lVar3 = lStack_18;
    if ((uVar4 & 1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
      if (lVar3 == 0) goto LAB_02bc9094;
      uVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_RewardClaimData__IsCollected_2ab6ddc
                        (lVar3,uVar1,0);
    }
    return uVar2 & 1;
  }
LAB_02bc9094:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

