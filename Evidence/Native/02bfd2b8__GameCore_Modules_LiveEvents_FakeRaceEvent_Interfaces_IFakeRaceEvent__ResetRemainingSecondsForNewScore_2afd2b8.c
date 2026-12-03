/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$ResetRemainingSecondsForNewScore
void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__ResetRemainingSecondsForNewScore (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$ResetRemainingSecondsForNewScore
   void 
   _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__ResetRemainingSecondsForNewScore
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this,
   _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__ResetRemainingSecondsForNewScore_2afd2b8
               (long *param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  
  puVar1 = PTR_DAT_0607db20;
  if ((bRam000000000646e931 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0607db20);
    bRam000000000646e931 = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_06075638;
  if ((param_2 == 0) || (lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar7 = (float)_GameCore_Modules_FakeRace_GameplayStats__GetLevelCompleteDuration_2b8cc00
                           (lVar3,*(undefined4 *)(param_2 + 0x58),*(undefined4 *)(param_2 + 0x48),0)
  ;
                    /* try { // try from 02bfd32c to 02cfd383 has its CatchHandler @ 02bfdaa8 */
  lVar3 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar3 + (long)(*piVar6 + 8) * 0x10 + 0x138);
        goto LAB_02bfd380;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,8);
LAB_02bfd380:
  iVar2 = (*(code *)*puVar4)(param_1,puVar4[1]);
  lVar3 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar3 + (long)(*piVar6 + 0x27) * 0x10 + 0x138);
        goto LAB_02bfd3e0;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
                    /* try { // try from 02bfd3c0 to 02cfd417 has its CatchHandler @ 02bfdaac */
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x27);
LAB_02bfd3e0:
  uVar5 = (*(code *)*puVar4)(param_1,param_2,puVar4[1]);
  if ((uVar5 & 1) == 0) {
                    /* try { // try from 02bfd438 to 02cfd43f has its CatchHandler @ 02bfda9c */
    *(float *)(param_2 + 0x5c) = fVar7 + (float)iVar2;
  }
  else {
    lVar3 = *param_1;
    uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
          puVar4 = (undefined8 *)(lVar3 + (long)(*piVar6 + 0x28) * 0x10 + 0x138);
          goto LAB_02bfd450;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x28);
                    /* try { // try from 02bfd434 to 02cfd437 has its CatchHandler @ 02bfdaa0 */
LAB_02bfd450:
                    /* try { // try from 02bfd45c to 02cfd463 has its CatchHandler @ 02bfda84 */
    fVar8 = (float)(*(code *)*puVar4)(param_1,param_2,puVar4[1]);
    *(float *)(param_2 + 0x5c) = fVar7 + (float)iVar2 + fVar8;
                    /* try { // try from 02bfd470 to 02cfd477 has its CatchHandler @ 02bfda7c */
    *(undefined4 *)(param_2 + 0x68) = 0;
    *(int *)(param_2 + 0x6c) = *(int *)(param_2 + 0x6c) + 1;
  }
  return;
}

