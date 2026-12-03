/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsLockedToAnotherTeam
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsLockedToAnotherTeam (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsLockedToAnotherTeam
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsLockedToAnotherTeam
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsLockedToAnotherTeam_2a5294c
               (long param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646e3b4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    bRam000000000646e3b4 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar2 = System_String__IsNullOrEmpty_4d38190
                      (*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x68),0);
    if ((uVar2 & 1) != 0) {
      return 0;
    }
    if (*(long *)(param_1 + 0x20) != 0) {
      uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x68);
      uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_CurrentTeamID_2a52898();
      uVar1 = System_String__Equals_4d378dc(uVar4,uVar3,0);
      return ~uVar1 & 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

