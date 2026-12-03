/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_ScoreMultiplier
float _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_ScoreMultiplier (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_ScoreMultiplier
   float _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_ScoreMultiplier
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

float _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_ScoreMultiplier_2ab74ec
                (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  float fVar6;
  undefined4 uStack_24;
  
  if ((bRam000000000646e6f4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a2b8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06076ba8);
    bRam000000000646e6f4 = 1;
  }
  if ((bRam000000000646e6ec & 1) == 0) {
                    /* try { // try from 02bb7540 to 02cb756b has its CatchHandler @ 02bb7830 */
    FUN_028c25b8(PTR_DAT_06074720);
    bRam000000000646e6ec = 1;
  }
  puVar2 = PTR_DAT_0607a2b8;
  puVar1 = PTR_DAT_060711c8;
  uStack_24 = 0;
  if (*(long *)(param_1 + 0x20) != 0) {
                    /* try { // try from 02bb756c to 02cb756f has its CatchHandler @ 02bb782c */
    uStack_24 = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x5c);
  }
                    /* try { // try from 02bb7578 to 02cb7587 has its CatchHandler @ 02bb7824 */
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06076ba8,&uStack_24);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
                    /* try { // try from 02bb75a4 to 02cb75a7 has its CatchHandler @ 02bb781c */
                    /* try { // try from 02bb75ac to 02cb75b7 has its CatchHandler @ 02bb7820 */
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar4,4,*(undefined8 *)puVar2);
  fVar6 = 1.0;
  if ((uVar5 & 1) != 0) {
    iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_SuperPassTokenMultiplier_2ab7438
                      (0x3f800000,param_1);
    fVar6 = (float)iVar3;
  }
                    /* try { // try from 02bb75cc to 02cb7697 has its CatchHandler @ 02bb7838 */
  return fVar6;
}

