/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_UserHasATeam
bool _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_UserHasATeam
   bool _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646f908 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06087918);
    bRam000000000646f908 = 1;
  }
  puVar2 = PTR_DAT_06087918;
                    /* try { // try from 02dc2fac to 02ec2faf has its CatchHandler @ 02dc3524 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = *(undefined8 *)puVar2;
  if (pcRam00000000064804b8 == (code *)0x0) {
    pcRam00000000064804b8 = (code *)FUN_028c257c(&UNK_01286544);
  }
                    /* WARNING: Could not recover jumptable at 0x05962ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064804b8)(uVar3);
  return;
}

