/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetLocalContribution
int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetLocalContribution (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t serverState, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetLocalContribution
   int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetLocalContribution
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t serverState, const
   MethodInfo* method); */

int _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetLocalContribution_2a54998
              (long param_1,int param_2)

{
  ulong uVar1;
  
  if ((bRam000000000646e3de & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    bRam000000000646e3de = 1;
  }
  uVar1 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsLockedToAnotherTeam_2a5294c
                    (param_1);
  if ((uVar1 & 1) == 0) {
    if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (0 < *(int *)(*(long *)(param_1 + 0x20) + 0x5c) && param_2 == 0) {
      param_2 = 1;
    }
  }
  else {
    param_2 = 2;
  }
  return param_2;
}

