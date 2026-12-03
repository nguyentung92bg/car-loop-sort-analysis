/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacersProperties$$GetDifficultyMultiplier
float _GameCore_Modules_FakeRace_FakeRacersProperties__GetDifficultyMultiplier (_GameCore_Modules_FakeRace_FakeRacersProperties_o* __this, int32_t rank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacersProperties$$GetDifficultyMultiplier
   float _GameCore_Modules_FakeRace_FakeRacersProperties__GetDifficultyMultiplier
   (_GameCore_Modules_FakeRace_FakeRacersProperties_o* __this, int32_t rank, const MethodInfo*
   method); */

undefined4 _GameCore_Modules_FakeRace_FakeRacersProperties__GetDifficultyMultiplier_2b8cacc(void)

{
  long lVar1;
  
  lVar1 = _GameCore_Modules_FakeRace_FakeRacersProperties__GetRacerProperties_2b8c940();
                    /* try { // try from 02c8cad4 to 02d8cadf has its CatchHandler @ 02c8d248 */
  if (lVar1 != 0) {
                    /* try { // try from 02c8cae0 to 02d8cae3 has its CatchHandler @ 02c8d270 */
    return *(undefined4 *)(lVar1 + 0x14);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

