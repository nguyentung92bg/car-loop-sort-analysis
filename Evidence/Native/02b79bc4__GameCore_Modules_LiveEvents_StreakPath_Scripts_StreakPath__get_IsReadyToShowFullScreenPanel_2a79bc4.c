/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$get_IsReadyToShowFullScreenPanel
bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_IsReadyToShowFullScreenPanel (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$get_IsReadyToShowFullScreenPanel
   bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_IsReadyToShowFullScreenPanel
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

uint _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_IsReadyToShowFullScreenPanel_2a79bc4
               (long *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar1 == 3) {
    uVar2 = 1;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if (iVar1 == 2) {
      iVar1 = (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0));
      if ((iVar1 == 0) ||
         (iVar1 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__GetClaimableRewardCount_2a79c74
                            (param_1,0), 0 < iVar1)) {
        uVar2 = (**(code **)(*param_1 + 0x338))(param_1,*(undefined8 *)(*param_1 + 0x340));
        uVar2 = uVar2 ^ 1;
        goto LAB_02b79c4c;
      }
    }
    uVar2 = 0;
  }
LAB_02b79c4c:
  return uVar2 & 1;
}

