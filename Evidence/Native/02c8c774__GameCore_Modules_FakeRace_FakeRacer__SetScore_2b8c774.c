/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$SetScore
void _GameCore_Modules_FakeRace_FakeRacer__SetScore (_GameCore_Modules_FakeRace_FakeRacer_o* __this, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$SetScore
   void _GameCore_Modules_FakeRace_FakeRacer__SetScore (_GameCore_Modules_FakeRace_FakeRacer_o*
   __this, int32_t value, const MethodInfo* method); */

void _GameCore_Modules_FakeRace_FakeRacer__SetScore_2b8c774(long param_1,int param_2)

{
  undefined8 uVar1;
  long lVar2;
  
                    /* try { // try from 02c8c78c to 02d8c833 has its CatchHandler @ 02c8c2c4 */
  if ((bRam000000000646ee2f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646ee2f = 1;
  }
  if (*(int *)(param_1 + 0x18) != param_2) {
    lVar2 = *(long *)(param_1 + 0x20);
    *(int *)(param_1 + 0x18) = param_2;
    if (lVar2 != 0) {
      (**(code **)(lVar2 + 0x18))
                (*(undefined8 *)(lVar2 + 0x40),param_2,*(undefined8 *)(lVar2 + 0x28));
    }
    if (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar1 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                      (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8),0);
    *(undefined8 *)(param_1 + 0x50) = uVar1;
    if (0 < param_2) {
      if (*(char *)(param_1 + 0x14) == '\0') {
        param_2 = *(int *)(param_1 + 0x58) + param_2;
      }
      else {
        param_2 = _GameCore_Modules_FakeRace_FakeRacer__GetMainRacerSequencePosition_2b8c4fc();
      }
      *(int *)(param_1 + 0x58) = param_2;
    }
  }
  return;
}

