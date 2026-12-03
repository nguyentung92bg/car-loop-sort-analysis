/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$FailFakeLevel
void _GameCore_Modules_FakeRace_FakeRacer__FailFakeLevel (_GameCore_Modules_FakeRace_FakeRacer_o* __this, bool resetScore, bool resetStreak, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$FailFakeLevel
   void _GameCore_Modules_FakeRace_FakeRacer__FailFakeLevel (_GameCore_Modules_FakeRace_FakeRacer_o*
   __this, bool resetScore, bool resetStreak, const MethodInfo* method); */

void _GameCore_Modules_FakeRace_FakeRacer__FailFakeLevel_2b8c8fc
               (long param_1,ulong param_2,uint param_3)

{
                    /* try { // try from 02c8c90c to 02d8c923 has its CatchHandler @ 02c8ca00 */
  if ((param_2 & 1) != 0) {
    _GameCore_Modules_FakeRace_FakeRacer__SetScore_2b8c774(param_1,0);
  }
  if ((param_3 & 1) != 0) {
                    /* try { // try from 02c8c924 to 02d8c9ef has its CatchHandler @ 02c8c2c4 */
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
  }
  return;
}

