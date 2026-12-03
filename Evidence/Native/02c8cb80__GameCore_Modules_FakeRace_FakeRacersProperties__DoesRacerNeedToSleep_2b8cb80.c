/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacersProperties$$DoesRacerNeedToSleep
bool _GameCore_Modules_FakeRace_FakeRacersProperties__DoesRacerNeedToSleep (_GameCore_Modules_FakeRace_FakeRacersProperties_o* __this, _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacersProperties$$DoesRacerNeedToSleep
   bool _GameCore_Modules_FakeRace_FakeRacersProperties__DoesRacerNeedToSleep
   (_GameCore_Modules_FakeRace_FakeRacersProperties_o* __this,
   _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method); */

undefined8
_GameCore_Modules_FakeRace_FakeRacersProperties__DoesRacerNeedToSleep_2b8cb80
          (long param_1,long param_2)

{
  float fVar1;
  float fVar2;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (0 < *(int *)(param_2 + 0x18)) {
                    /* try { // try from 02c8cb9c to 02d8cbab has its CatchHandler @ 02c8d234 */
                    /* try { // try from 02c8cbb0 to 02d8cbb3 has its CatchHandler @ 02c8d230 */
    fVar1 = (float)DG_Tweening_DOVirtual__EasedValue_2d4e10c
                             (0,0x3f800000,
                              (float)*(int *)(param_2 + 0x68) / (float)*(int *)(param_1 + 0x20),2,0)
    ;
                    /* try { // try from 02c8cbc4 to 02d8cbc7 has its CatchHandler @ 02c8d208 */
    fVar2 = (float)UnityEngine_Random__get_value_5863230(0);
                    /* try { // try from 02c8cbcc to 02d8cbcf has its CatchHandler @ 02c8d22c */
    if (fVar2 < fVar1) {
      return 1;
    }
  }
  return 0;
}

