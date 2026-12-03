/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$IsReadyToShowLeaveTeamWarningMessage
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__IsReadyToShowLeaveTeamWarningMessage (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$IsReadyToShowLeaveTeamWarningMessage
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__IsReadyToShowLeaveTeamWarningMessage
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__IsReadyToShowLeaveTeamWarningMessage_2a56c68
               (long *param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  
  if ((bRam000000000646e3e3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    bRam000000000646e3e3 = 1;
  }
  iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar3 != 2) {
    return false;
  }
  if (param_1[4] != 0) {
    uVar5 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1[4] + 0x68),0);
    if ((uVar5 & 1) != 0) {
      return false;
    }
    if (param_1[4] != 0) {
      iVar3 = *(int *)(param_1[4] + 0x70);
      lVar6 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
      if (lVar6 != 0) {
        iVar4 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_ScheduleID_2cc3070
                          (lVar6,0);
        if (iVar3 != iVar4) {
          return false;
        }
        if (param_1[4] != 0) {
          lVar10 = *(long *)(param_1[4] + 0x68);
          lVar6 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_CurrentTeamID_2a52898
                            ();
          if (lVar10 == lVar6) {
            return true;
          }
          if (lVar10 == 0) {
            return false;
          }
          if (lVar6 == 0) {
            return false;
          }
          if (*(int *)(lVar10 + 0x10) == *(int *)(lVar6 + 0x10)) {
            lVar1 = lVar10 + 0x14;
            lVar6 = lVar6 + 0x14;
            lVar10 = (long)*(int *)(lVar10 + 0x10) << 1;
            if (lVar1 != lVar6) {
              lVar7 = System_IntPtr__op_Explicit_4eff630(0,0,lVar10,0);
              uVar8 = System_IntPtr__op_Explicit_4eff63c(lVar10,0);
              uVar5 = System_IntPtr__op_Explicit_4eff648(uVar8,0);
              if (7 < uVar5) {
                lVar10 = System_IntPtr__op_Subtraction_4eff65c(uVar8,8,0);
                while( true ) {
                  uVar5 = System_IntPtr__op_Explicit_4eff648(lVar10,0);
                  uVar9 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
                  if (uVar5 <= uVar9) {
                    return *(long *)(lVar1 + lVar10) == *(long *)(lVar6 + lVar10);
                  }
                  uVar5 = System_UIntPtr__op_Inequality_4f0d9b4
                                    (*(undefined8 *)(lVar1 + lVar7),*(undefined8 *)(lVar6 + lVar7),0
                                    );
                  if ((uVar5 & 1) != 0) break;
                  lVar7 = System_IntPtr__op_Addition_4eff654(lVar7,8,0);
                }
                return false;
              }
              uVar5 = System_IntPtr__op_Explicit_4eff648(uVar8,0);
              uVar9 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
              if (uVar9 < uVar5) {
                do {
                  bVar2 = *(char *)(lVar1 + lVar7) == *(char *)(lVar6 + lVar7);
                  if (!bVar2) {
                    return bVar2;
                  }
                  lVar7 = System_IntPtr__op_Addition_4eff654(lVar7,1,0);
                  uVar5 = System_IntPtr__op_Explicit_4eff648(uVar8,0);
                  uVar9 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
                } while (uVar9 < uVar5);
                return bVar2;
              }
            }
            return true;
          }
          return false;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

