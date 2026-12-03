/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamActivityExtensions$$GetMemberRecencyScore
float _GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityExtensions__GetMemberRecencyScore (ElephantSocial_Team_TeamMember_o* member, System_DateTime_o now, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamActivityExtensions$$GetMemberRecencyScore
   float _GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityExtensions__GetMemberRecencyScore
   (ElephantSocial_Team_TeamMember_o* member, System_DateTime_o now, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityExtensions__GetMemberRecencyScore_29e9250
          (long param_1,undefined8 param_2)

{
  ulong uVar1;
  float fVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uStack_28;
  
                    /* try { // try from 02ae926c to 02be92a7 has its CatchHandler @ 02ae94a8 */
  if ((bRam000000000646e043 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646e043 = 1;
  }
  if (param_1 != 0) {
    uVar5 = 0;
    auVar4 = ZEXT816(0x3f800000);
                    /* try { // try from 02ae92a8 to 02be92af has its CatchHandler @ 02ae9474 */
    if ((*(char *)(param_1 + 0x48) == '\0') &&
       (uVar1 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                          (param_1,0), auVar4._8_8_ = uVar5, auVar4._0_8_ = 0x3f800000,
       (uVar1 & 1) == 0)) {
      if (*(long *)(param_1 + 0x50) < 1) {
        auVar4 = ZEXT816(0);
      }
      else {
                    /* try { // try from 02ae92bc to 02be92d7 has its CatchHandler @ 02ae9484 */
        uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityExtensions__FromEpoch_29e935c
                          ();
        if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
                    /* try { // try from 02ae92dc to 02be92df has its CatchHandler @ 02ae9470 */
          FUN_028c272c(*(long *)PTR_DAT_06072e90);
        }
                    /* try { // try from 02ae92e4 to 02be92ef has its CatchHandler @ 02ae947c */
        uStack_28 = System_DateTime__op_Subtraction_4e951cc(param_2,uVar5,0);
                    /* try { // try from 02ae92f0 to 02be92fb has its CatchHandler @ 02ae9480 */
                    /* try { // try from 02ae9300 to 02be930b has its CatchHandler @ 02ae9478 */
        if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06070ff8);
        }
                    /* try { // try from 02ae9310 to 02be932b has its CatchHandler @ 02ae9494 */
        dVar3 = (double)System_TimeSpan__get_TotalHours_4ec9b40(&uStack_28,0);
        fVar2 = (float)dVar3 / 24.0;
        if (fVar2 <= 0.0) {
          fVar2 = 0.0;
        }
                    /* try { // try from 02ae9330 to 02be9333 has its CatchHandler @ 02ae9498 */
        auVar4 = func_0x05c86d20(-fVar2);
                    /* try { // try from 02ae9338 to 02be9343 has its CatchHandler @ 02ae94a0 */
      }
    }
                    /* try { // try from 02ae9344 to 02be934f has its CatchHandler @ 02ae949c */
                    /* try { // try from 02ae9354 to 02be935f has its CatchHandler @ 02ae948c */
    return auVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

