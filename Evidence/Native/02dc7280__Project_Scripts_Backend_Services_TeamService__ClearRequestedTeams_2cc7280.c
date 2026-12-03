/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$ClearRequestedTeams
void _Project_Scripts_Backend_Services_TeamService__ClearRequestedTeams (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$ClearRequestedTeams
   void _Project_Scripts_Backend_Services_TeamService__ClearRequestedTeams
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__ClearRequestedTeams_2cc7280(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((bRam000000000646f936 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ecd0);
    bRam000000000646f936 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x58);
  if (lVar1 != 0) {
    uVar3 = *(undefined8 *)PTR_DAT_0607ecd0;
    if (0 < *(int *)(lVar1 + 0x24)) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar1 + 0x18),0,*(int *)(lVar1 + 0x24),0);
      lVar2 = *(long *)(lVar1 + 0x10);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Array__Clear_4ed59b0(lVar2,0,*(undefined4 *)(lVar2 + 0x18),0);
      *(undefined8 *)(lVar1 + 0x20) = 0;
      *(undefined4 *)(lVar1 + 0x28) = 0xffffffff;
    }
    *(int *)(lVar1 + 0x38) = *(int *)(lVar1 + 0x38) + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

