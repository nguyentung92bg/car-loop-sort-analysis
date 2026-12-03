/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsInClaimedTeam
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsInClaimedTeam (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsInClaimedTeam
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsInClaimedTeam
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsInClaimedTeam_2a529cc
               (long param_1)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  
  if ((bRam000000000646e3b5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    bRam000000000646e3b5 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar3 = System_String__IsNullOrEmpty_4d38190
                      (*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x68),0);
    if ((uVar3 & 1) != 0) {
      return false;
    }
    if (*(long *)(param_1 + 0x20) != 0) {
      lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x68);
      lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_CurrentTeamID_2a52898();
      if (lVar8 == lVar4) {
        return true;
      }
      if (lVar8 == 0) {
        return false;
      }
      if (lVar4 == 0) {
        return false;
      }
      if (*(int *)(lVar8 + 0x10) == *(int *)(lVar4 + 0x10)) {
        lVar1 = lVar8 + 0x14;
        lVar4 = lVar4 + 0x14;
        lVar8 = (long)*(int *)(lVar8 + 0x10) << 1;
        if (lVar1 != lVar4) {
          lVar5 = System_IntPtr__op_Explicit_4eff630(0,0,lVar8,0);
          uVar6 = System_IntPtr__op_Explicit_4eff63c(lVar8,0);
          uVar3 = System_IntPtr__op_Explicit_4eff648(uVar6,0);
          if (7 < uVar3) {
            lVar8 = System_IntPtr__op_Subtraction_4eff65c(uVar6,8,0);
            while( true ) {
              uVar3 = System_IntPtr__op_Explicit_4eff648(lVar8,0);
              uVar7 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
              if (uVar3 <= uVar7) {
                return *(long *)(lVar1 + lVar8) == *(long *)(lVar4 + lVar8);
              }
              uVar3 = System_UIntPtr__op_Inequality_4f0d9b4
                                (*(undefined8 *)(lVar1 + lVar5),*(undefined8 *)(lVar4 + lVar5),0);
              if ((uVar3 & 1) != 0) break;
              lVar5 = System_IntPtr__op_Addition_4eff654(lVar5,8,0);
            }
            return false;
          }
          uVar3 = System_IntPtr__op_Explicit_4eff648(uVar6,0);
          uVar7 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
          if (uVar7 < uVar3) {
            do {
              bVar2 = *(char *)(lVar1 + lVar5) == *(char *)(lVar4 + lVar5);
              if (!bVar2) {
                return bVar2;
              }
              lVar5 = System_IntPtr__op_Addition_4eff654(lVar5,1,0);
              uVar3 = System_IntPtr__op_Explicit_4eff648(uVar6,0);
              uVar7 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
            } while (uVar7 < uVar3);
            return bVar2;
          }
        }
        return true;
      }
      return false;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

