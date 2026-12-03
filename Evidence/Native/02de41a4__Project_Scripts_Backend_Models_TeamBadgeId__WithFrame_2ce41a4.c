/* IL2CPP: _Project.Scripts.Backend.Models.TeamBadgeId$$WithFrame
_Project_Scripts_Backend_Models_TeamBadgeId_o _Project_Scripts_Backend_Models_TeamBadgeId__WithFrame (_Project_Scripts_Backend_Models_TeamBadgeId_o __this, System_String_o* frameAssetId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamBadgeId$$WithFrame
   _Project_Scripts_Backend_Models_TeamBadgeId_o
   _Project_Scripts_Backend_Models_TeamBadgeId__WithFrame
   (_Project_Scripts_Backend_Models_TeamBadgeId_o __this, System_String_o* frameAssetId, const
   MethodInfo* method); */

int _Project_Scripts_Backend_Models_TeamBadgeId__WithFrame_2ce41a4(int *param_1,undefined8 param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = PTR_DAT_06088f78;
                    /* try { // try from 02de41b0 to 02ee41b3 has its CatchHandler @ 02de41d4 */
                    /* try { // try from 02de41b4 to 02ee41b7 has its CatchHandler @ 02de41cc */
                    /* catch() { ... } // from try @ 02de4190 with catch @ 02de41b8
                       try { // try from 02de41b8 to 02ee41f3 has its CatchHandler @ 02de3e5c */
                    /* catch() { ... } // from try @ 02de4178 with catch @ 02de41bc */
                    /* catch() { ... } // from try @ 02de3f44 with catch @ 02de41c0 */
                    /* catch() { ... } // from try @ 02de3f4c with catch @ 02de41c4 */
                    /* catch() { ... } // from try @ 02de3f20 with catch @ 02de41c8 */
  if ((bRam000000000646f9d3 & 1) == 0) {
                    /* catch() { ... } // from try @ 02de41b4 with catch @ 02de41cc */
                    /* catch() { ... } // from try @ 02de3ee4 with catch @ 02de41d0 */
                    /* catch() { ... } // from try @ 02de41b0 with catch @ 02de41d4 */
    FUN_028c25b8(PTR_DAT_06088f78);
                    /* catch() { ... } // from try @ 02de4048 with catch @ 02de41d8 */
                    /* catch() { ... } // from try @ 02de3f6c with catch @ 02de41dc */
    bRam000000000646f9d3 = 1;
  }
  iVar1 = *param_1;
  iVar3 = _Project_Scripts_Backend_Models_TeamBadgeId__ParseIndex_2ce3fbc
                    (param_2,*(undefined8 *)puVar2);
                    /* try { // try from 02de41f4 to 02ee420b has its CatchHandler @ 02de42e8 */
                    /* try { // try from 02de420c to 02ee42d7 has its CatchHandler @ 02de3e5c */
  return iVar3 + (iVar1 / 1000) * 1000;
}

