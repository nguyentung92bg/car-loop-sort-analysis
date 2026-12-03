/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$GetRemainingSeconds
int64_t _Project_Scripts_Backend_Models_Tourney__GetRemainingSeconds (_Project_Scripts_Backend_Models_Tourney_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$GetRemainingSeconds
   int64_t _Project_Scripts_Backend_Models_Tourney__GetRemainingSeconds
   (_Project_Scripts_Backend_Models_Tourney_o* __this, const MethodInfo* method); */

long _Project_Scripts_Backend_Models_Tourney__GetRemainingSeconds_2ce5140(long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uStack_28;
  
                    /* try { // try from 02de5148 to 02ee5157 has its CatchHandler @ 02de5470 */
  if ((bRam000000000646f9e2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* try { // try from 02de5168 to 02ee516b has its CatchHandler @ 02de546c */
    bRam000000000646f9e2 = 1;
  }
  puVar1 = PTR_DAT_0606d978;
  lVar3 = *(long *)(param_1 + 0x18);
                    /* try { // try from 02de5178 to 02ee517f has its CatchHandler @ 02de5460 */
  if ((lVar3 == 0) || (*(char *)(lVar3 + 0x20) == '\0')) {
                    /* try { // try from 02de5198 to 02ee51bb has its CatchHandler @ 02de5464 */
    iVar2 = 0;
  }
  else {
    iVar2 = ElephantSocial_Tournament_Tournament__GetRemainingSeconds_2c0897c(lVar3,0);
                    /* try { // try from 02de5190 to 02ee5197 has its CatchHandler @ 02de5468 */
  }
  uStack_28 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_28,iVar2,*(undefined8 *)puVar1);
                    /* try { // try from 02de51bc to 02ee51c7 has its CatchHandler @ 02de545c */
  *(undefined8 *)(param_1 + 0x30) = uStack_28;
  return (long)iVar2;
}

