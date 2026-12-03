/* IL2CPP: _Project.Scripts.Backend.Models.TeamInfo$$Update
_Project_Scripts_Backend_Models_TeamInfo_o* _Project_Scripts_Backend_Models_TeamInfo__Update (_Project_Scripts_Backend_Models_TeamInfo_o* __this, ElephantSocial_Team_Team_o* updatedTeam, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamInfo$$Update
   _Project_Scripts_Backend_Models_TeamInfo_o* _Project_Scripts_Backend_Models_TeamInfo__Update
   (_Project_Scripts_Backend_Models_TeamInfo_o* __this, ElephantSocial_Team_Team_o* updatedTeam,
   const MethodInfo* method); */

long _Project_Scripts_Backend_Models_TeamInfo__Update_2ce4614(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646f9d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06073ae0);
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02de4668 to 02ee468b has its CatchHandler @ 02de4fa4 */
    bRam000000000646f9d8 = 1;
  }
  *(undefined8 *)(param_1 + 0x10) = param_2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),param_2);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02de46a4 to 02ee46b3 has its CatchHandler @ 02de4f8c */
    cRam000000000646d987 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x10);
                    /* try { // try from 02de46cc to 02ee46d7 has its CatchHandler @ 02de4fa4 */
  if ((lVar2 != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06073320),
     puVar1 = PTR_DAT_06073ae0, lVar2 != 0)) {
                    /* try { // try from 02de46e0 to 02ee46e7 has its CatchHandler @ 02de4f9c */
                    /* try { // try from 02de46ec to 02ee46f3 has its CatchHandler @ 02de4f84 */
    uVar3 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar2,0);
    uStack_40 = 0;
    uStack_38 = 0;
    System_Nullable_DateTime____ctor_37d2ecc(&uStack_40,uVar3,*(undefined8 *)puVar1);
                    /* try { // try from 02de4704 to 02ee4727 has its CatchHandler @ 02de4f94 */
    *(undefined8 *)(param_1 + 0x20) = uStack_38;
    *(undefined8 *)(param_1 + 0x18) = uStack_40;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

