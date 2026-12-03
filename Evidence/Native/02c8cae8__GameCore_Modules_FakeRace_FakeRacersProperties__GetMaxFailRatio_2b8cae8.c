/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacersProperties$$GetMaxFailRatio
float _GameCore_Modules_FakeRace_FakeRacersProperties__GetMaxFailRatio (_GameCore_Modules_FakeRace_FakeRacersProperties_o* __this, int32_t rank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacersProperties$$GetMaxFailRatio
   float _GameCore_Modules_FakeRace_FakeRacersProperties__GetMaxFailRatio
   (_GameCore_Modules_FakeRace_FakeRacersProperties_o* __this, int32_t rank, const MethodInfo*
   method); */

undefined4 _GameCore_Modules_FakeRace_FakeRacersProperties__GetMaxFailRatio_2b8cae8(void)

{
  long lVar1;
  
  lVar1 = _GameCore_Modules_FakeRace_FakeRacersProperties__GetRacerProperties_2b8c940();
                    /* try { // try from 02c8caf0 to 02d8caf7 has its CatchHandler @ 02c8d240 */
  if (lVar1 != 0) {
    return *(undefined4 *)(lVar1 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c8cb00 to 02d8cb07 has its CatchHandler @ 02c8d26c */
  FUN_028c284c();
}

