/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacersProperties$$GetSleepDuration
int32_t _GameCore_Modules_FakeRace_FakeRacersProperties__GetSleepDuration (_GameCore_Modules_FakeRace_FakeRacersProperties_o* __this, _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacersProperties$$GetSleepDuration
   int32_t _GameCore_Modules_FakeRace_FakeRacersProperties__GetSleepDuration
   (_GameCore_Modules_FakeRace_FakeRacersProperties_o* __this,
   _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method); */

undefined4
_GameCore_Modules_FakeRace_FakeRacersProperties__GetSleepDuration_2b8cb04(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  if ((bRam000000000646ee32 & 1) == 0) {
                    /* try { // try from 02c8cb20 to 02d8cb23 has its CatchHandler @ 02c8d238 */
    FUN_028c25b8(PTR_DAT_06071118);
                    /* try { // try from 02c8cb34 to 02d8cb3f has its CatchHandler @ 02c8d1d8 */
    FUN_028c25b8(PTR_DAT_06071140);
    bRam000000000646ee32 = 1;
  }
  if ((param_2 == 0) || (lVar5 = *(long *)(param_1 + 0x30), lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar1 = *(int *)(lVar5 + 0x18);
  iVar3 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar3 = *(int *)(param_2 + 0x6c) / *(int *)(param_1 + 0x24);
  }
  iVar4 = 0;
  if (iVar1 != 0) {
    iVar4 = iVar3 / iVar1;
  }
  uVar2 = iVar3 - iVar4 * iVar1;
  if (*(uint *)(lVar5 + 0x18) <= uVar2) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,uVar2,*(undefined8 *)PTR_DAT_06071140);
  }
  lVar5 = *(long *)(lVar5 + 0x10);
  if (lVar5 != 0) {
    if (uVar2 < *(uint *)(lVar5 + 0x18)) {
      return *(undefined4 *)(lVar5 + (long)(int)uVar2 * 4 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

