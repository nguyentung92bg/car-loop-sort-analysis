/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$CanClaimStageReward
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CanClaimStageReward (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t stageIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$CanClaimStageReward
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CanClaimStageReward
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t stageIndex, const
   MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CanClaimStageReward_2a55190
               (undefined8 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  if ((bRam000000000646e3d2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071ca8);
    bRam000000000646e3d2 = 1;
  }
  uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsEligibleToContribute_2a52798
                    (param_1);
  if ((uVar3 & 1) != 0) {
    lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetClaimableStageIndexes_2a55208
                      (param_1);
    if (lVar4 != 0) {
      if (*(int *)(lVar4 + 0x18) == 0) {
        bVar1 = false;
      }
      else {
        iVar2 = System_Array__IndexOf_int__32d40f8
                          (*(undefined8 *)(lVar4 + 0x10),param_2,0,*(int *)(lVar4 + 0x18),
                           *(undefined8 *)
                            (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_06071ca8 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                      0xc0) + 0x158));
        bVar1 = iVar2 != -1;
      }
      return bVar1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return false;
}

