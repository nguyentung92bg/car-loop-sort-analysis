/* IL2CPP: _GameCore.Modules.FakeRace.GameplayStats$$GetLevelCompleteDuration
float _GameCore_Modules_FakeRace_GameplayStats__GetLevelCompleteDuration (_GameCore_Modules_FakeRace_GameplayStats_o* __this, int32_t sequencePosition, int32_t rank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.GameplayStats$$GetLevelCompleteDuration
   float _GameCore_Modules_FakeRace_GameplayStats__GetLevelCompleteDuration
   (_GameCore_Modules_FakeRace_GameplayStats_o* __this, int32_t sequencePosition, int32_t rank,
   const MethodInfo* method); */

float _GameCore_Modules_FakeRace_GameplayStats__GetLevelCompleteDuration_2b8cc00
                (undefined8 param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  
  lVar1 = _GameCore_Modules_FakeRace_GameplayStats__GetStat_2b8cc38();
  if (lVar1 != 0) {
                    /* try { // try from 02c8cc20 to 02d8cc67 has its CatchHandler @ 02c8d21c */
    return *(float *)(lVar1 + 0x10) +
           (float)param_3 * 0.25 * (*(float *)(lVar1 + 0x14) - *(float *)(lVar1 + 0x10));
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

