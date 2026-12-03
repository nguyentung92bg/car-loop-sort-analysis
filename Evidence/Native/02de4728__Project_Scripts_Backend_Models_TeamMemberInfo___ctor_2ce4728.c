/* IL2CPP: _Project.Scripts.Backend.Models.TeamMemberInfo$$.ctor
void _Project_Scripts_Backend_Models_TeamMemberInfo___ctor (_Project_Scripts_Backend_Models_TeamMemberInfo_o* __this, ElephantSocial_Team_TeamMember_o* member, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamMemberInfo$$.ctor
   void _Project_Scripts_Backend_Models_TeamMemberInfo___ctor
   (_Project_Scripts_Backend_Models_TeamMemberInfo_o* __this, ElephantSocial_Team_TeamMember_o*
   member, const MethodInfo* method); */

void _Project_Scripts_Backend_Models_TeamMemberInfo___ctor_2ce4728(long param_1,long param_2)

{
  undefined8 uVar1;
  
                    /* try { // try from 02de4728 to 02ee4737 has its CatchHandler @ 02de4f78 */
  ElephantSocial_Team_TeamMember___ctor_2c2249c(param_1,0);
  if (param_2 != 0) {
                    /* try { // try from 02de4748 to 02ee474f has its CatchHandler @ 02de4f5c */
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    thunk_FUN_028d9024();
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    thunk_FUN_028d9024();
    uVar1 = *(undefined8 *)(param_2 + 0x20);
                    /* try { // try from 02de4768 to 02ee4797 has its CatchHandler @ 02de4fa0 */
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x20) = uVar1;
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

