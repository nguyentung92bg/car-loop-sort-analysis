/* IL2CPP: _Project.Scripts.Backend.Models.TeamLeaderboardEntry$$get_IsMyTeam
bool _Project_Scripts_Backend_Models_TeamLeaderboardEntry__get_IsMyTeam (_Project_Scripts_Backend_Models_TeamLeaderboardEntry_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamLeaderboardEntry$$get_IsMyTeam
   bool _Project_Scripts_Backend_Models_TeamLeaderboardEntry__get_IsMyTeam
   (_Project_Scripts_Backend_Models_TeamLeaderboardEntry_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Models_TeamLeaderboardEntry__get_IsMyTeam_2ce4848(long param_1)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  puVar2 = PTR_DAT_060727c8;
                    /* try { // try from 02de4858 to 02ee48eb has its CatchHandler @ 02de4f64 */
  if ((bRam000000000646f9d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f9d9 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700),
     lVar4 != 0)) {
    lVar4 = _Project_Scripts_Backend_Services_TeamService__get_MyTeamID_2cc5fb8(lVar4,0);
                    /* try { // try from 02de48f8 to 02ee490b has its CatchHandler @ 02de4f58 */
    if (*(long *)(param_1 + 0x18) != 0) {
      lVar9 = *(long *)(*(long *)(param_1 + 0x18) + 0x10);
      if (lVar4 == lVar9) {
        return true;
      }
      if (lVar4 == 0) {
        return false;
      }
      if (lVar9 == 0) {
        return false;
      }
      if (*(int *)(lVar4 + 0x10) == *(int *)(lVar9 + 0x10)) {
        lVar1 = lVar4 + 0x14;
        lVar9 = lVar9 + 0x14;
        lVar4 = (long)*(int *)(lVar4 + 0x10) << 1;
        if (lVar1 != lVar9) {
          lVar5 = System_IntPtr__op_Explicit_4eff630(0,0,lVar4,0);
          uVar6 = System_IntPtr__op_Explicit_4eff63c(lVar4,0);
          uVar7 = System_IntPtr__op_Explicit_4eff648(uVar6,0);
          if (7 < uVar7) {
            lVar4 = System_IntPtr__op_Subtraction_4eff65c(uVar6,8,0);
            while( true ) {
              uVar7 = System_IntPtr__op_Explicit_4eff648(lVar4,0);
              uVar8 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
              if (uVar7 <= uVar8) {
                return *(long *)(lVar1 + lVar4) == *(long *)(lVar9 + lVar4);
              }
              uVar7 = System_UIntPtr__op_Inequality_4f0d9b4
                                (*(undefined8 *)(lVar1 + lVar5),*(undefined8 *)(lVar9 + lVar5),0);
              if ((uVar7 & 1) != 0) break;
              lVar5 = System_IntPtr__op_Addition_4eff654(lVar5,8,0);
            }
            return false;
          }
          uVar7 = System_IntPtr__op_Explicit_4eff648(uVar6,0);
          uVar8 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
          if (uVar8 < uVar7) {
            do {
              bVar3 = *(char *)(lVar1 + lVar5) == *(char *)(lVar9 + lVar5);
              if (!bVar3) {
                return bVar3;
              }
              lVar5 = System_IntPtr__op_Addition_4eff654(lVar5,1,0);
              uVar7 = System_IntPtr__op_Explicit_4eff648(uVar6,0);
              uVar8 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
            } while (uVar8 < uVar7);
            return bVar3;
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

