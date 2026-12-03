/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsWaitingForResults
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsWaitingForResults (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsWaitingForResults
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsWaitingForResults
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsWaitingForResults_2a538a8
               (long *param_1)

{
  int iVar1;
  long lVar2;
  
  if ((bRam000000000646e3bd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_060751f0);
    bRam000000000646e3bd = 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar1 != 3) {
    return false;
  }
  lVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
  if (lVar2 != 0) {
    if (*(char *)(lVar2 + 0x20) != '\0') {
      return false;
    }
    if (param_1[4] != 0) {
      return *(char *)(param_1[4] + 0x98) != '\0';
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

