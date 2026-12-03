/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$CheckRemainingRaceDuration
void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__CheckRemainingRaceDuration (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$CheckRemainingRaceDuration
   void 
   _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__CheckRemainingRaceDuration
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__CheckRemainingRaceDuration_2afc274
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float fVar8;
  undefined1 auStack_40 [32];
  
  puVar2 = PTR_DAT_06075638;
  if ((bRam000000000646e92e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e92e = 1;
  }
  lVar5 = *param_1;
  lVar4 = *(long *)puVar2;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar4) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 5) * 0x10 + 0x138);
        goto LAB_02bfc314;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar4,5);
LAB_02bfc314:
  fVar8 = (float)(*(code *)*puVar3)(param_1,puVar3[1]);
  puVar1 = PTR_DAT_060727c8;
  if (fVar8 <= 0.0) {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
    if ((uVar6 & 1) != 0) {
      lVar5 = *param_1;
      lVar4 = *(long *)puVar2;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == lVar4) {
            puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x20) * 0x10 + 0x138);
            goto LAB_02bfc41c;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar4,0x20);
LAB_02bfc41c:
                    /* WARNING: Could not recover jumptable at 0x02bfc430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar3)(param_1,puVar3[1]);
      return;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d987 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d987 = '\x01';
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
    if ((lVar4 == 0) ||
       (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06073320),
       lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _Project_Scripts_Backend_Services_TimeService__GetSystemTime_2cd95cc(auStack_40,lVar4,0);
  }
  return;
}

