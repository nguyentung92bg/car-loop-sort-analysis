/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetEffectiveHelp
float _Project_Scripts_Backend_Services_TeamService__GetEffectiveHelp (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02dca50c) */
/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetEffectiveHelp
   float _Project_Scripts_Backend_Services_TeamService__GetEffectiveHelp
   (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Team_Team_o* team, const
   MethodInfo* method); */

float _Project_Scripts_Backend_Services_TeamService__GetEffectiveHelp_2cca49c
                (undefined8 param_1,long param_2)

{
  long lVar1;
  float fVar2;
  
                    /* try { // try from 02dca4ac to 02eca4af has its CatchHandler @ 02dca4d8 */
                    /* try { // try from 02dca4b0 to 02eca4e7 has its CatchHandler @ 02dca2bc */
  if ((bRam000000000646f945 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078cc8);
    bRam000000000646f945 = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(param_2 + 0x24) < 1) {
    fVar2 = 0.0;
  }
  else {
                    /* catch() { ... } // from try @ 02dca4ac with catch @ 02dca4d8 */
                    /* try { // try from 02dca4e8 to 02eca4ef has its CatchHandler @ 02dca504 */
    lVar1 = ElephantSocial_Team_Team__GetStatValue_2c12510
                      (param_2,*(undefined8 *)PTR_DAT_06078cc8,0);
                    /* try { // try from 02dca4f0 to 02eca4fb has its CatchHandler @ 02dca2bc */
                    /* try { // try from 02dca4fc to 02eca503 has its CatchHandler @ 02dca504 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02dca4e8 with catch @ 02dca504
                       catch(type#2 @ 00000000) { ... } // from try @ 02dca4fc with catch @ 02dca504
                        */
    fVar2 = (float)*(int *)(param_2 + 0x24) / 10.0;
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    fVar2 = ((float)lVar1 / (float)*(int *)(param_2 + 0x24)) * fVar2;
  }
  return fVar2;
}

