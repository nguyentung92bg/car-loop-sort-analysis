/* IL2CPP: _GameCore.Modules.FakeRace.GameplayStats$$GetTargetDifficulty
float _GameCore_Modules_FakeRace_GameplayStats__GetTargetDifficulty (_GameCore_Modules_FakeRace_GameplayStats_o* __this, _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.GameplayStats$$GetTargetDifficulty
   float _GameCore_Modules_FakeRace_GameplayStats__GetTargetDifficulty
   (_GameCore_Modules_FakeRace_GameplayStats_o* __this, _GameCore_Modules_FakeRace_FakeRacer_o*
   racer, const MethodInfo* method); */

undefined4
_GameCore_Modules_FakeRace_GameplayStats__GetTargetDifficulty_2b8cd1c
          (undefined8 param_1,long param_2)

{
  long lVar1;
  
  if ((param_2 != 0) &&
     (lVar1 = _GameCore_Modules_FakeRace_GameplayStats__GetStat_2b8cc38
                        (param_1,*(undefined4 *)(param_2 + 0x58)), lVar1 != 0)) {
                    /* try { // try from 02c8cd30 to 02d8cd3b has its CatchHandler @ 02c8d1c4 */
    return *(undefined4 *)(lVar1 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

