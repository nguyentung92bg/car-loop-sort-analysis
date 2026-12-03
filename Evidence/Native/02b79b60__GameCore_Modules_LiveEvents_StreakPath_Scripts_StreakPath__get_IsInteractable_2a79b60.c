/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$get_IsInteractable
bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_IsInteractable (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$get_IsInteractable
   bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_IsInteractable
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

uint _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_IsInteractable_2a79b60
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  
  puVar1 = PTR_DAT_0607ba30;
  if ((bRam000000000646e50a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ba30);
    bRam000000000646e50a = 1;
  }
  uVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_IsInteractable_45c34f4
                    (param_1,*(undefined8 *)puVar1);
  if ((uVar4 & 1) != 0) {
                    /* try { // try from 02b79ba4 to 02c79c6b has its CatchHandler @ 02b79728 */
    return 1;
  }
  iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar2 == 3) {
    uVar3 = 1;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if (iVar2 == 2) {
      iVar2 = (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0));
      if ((iVar2 == 0) ||
         (iVar2 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__GetClaimableRewardCount_2a79c74
                            (param_1,0), 0 < iVar2)) {
        uVar3 = (**(code **)(*param_1 + 0x338))(param_1,*(undefined8 *)(*param_1 + 0x340));
        uVar3 = uVar3 ^ 1;
        goto LAB_02b79c4c;
      }
    }
    uVar3 = 0;
  }
LAB_02b79c4c:
  return uVar3 & 1;
}

