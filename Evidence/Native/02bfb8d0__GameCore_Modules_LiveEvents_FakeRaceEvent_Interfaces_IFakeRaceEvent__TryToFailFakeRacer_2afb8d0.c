/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$TryToFailFakeRacer
bool _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__TryToFailFakeRacer (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$TryToFailFakeRacer
   bool _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__TryToFailFakeRacer
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this,
   _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__TryToFailFakeRacer_2afb8d0
               (long *param_1,long param_2)

{
  undefined *puVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  puVar1 = PTR_DAT_0607db20;
  if ((bRam000000000646e929 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0607db20);
    bRam000000000646e929 = 1;
  }
  lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if ((lVar4 == 0) ||
     (fVar8 = (float)_GameCore_Modules_FakeRace_GameplayStats__GetTargetDifficulty_2b8cd1c
                               (lVar4,param_2,0), puVar1 = PTR_DAT_06075638, param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  fVar8 = (fVar8 + -1.0) - (float)*(int *)(param_2 + 100);
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06075638) {
        puVar5 = (undefined8 *)(lVar4 + (long)(*piVar7 + 0x29) * 0x10 + 0x138);
        goto LAB_02bfb9ac;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0x29);
LAB_02bfb9ac:
  fVar9 = (float)(*(code *)*puVar5)(param_1,param_2,puVar5[1]);
  lVar4 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar5 = (undefined8 *)(lVar4 + (long)(*piVar7 + 0x2a) * 0x10 + 0x138);
        goto LAB_02bfba10;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x2a);
LAB_02bfba10:
  fVar10 = (float)(*(code *)*puVar5)(param_1,param_2,puVar5[1]);
  bVar2 = true;
  bVar3 = false;
  if (fVar10 <= fVar8 * fVar9) {
    bVar2 = false;
    bVar3 = true;
    if (!NAN(fVar10)) {
      bVar2 = fVar10 < 0.0;
      bVar3 = false;
    }
  }
  fVar8 = fVar8 * fVar9;
  if (bVar2 == bVar3) {
    fVar8 = fVar10;
  }
  fVar9 = (float)UnityEngine_Random__get_value_5863230(0);
  return fVar9 < fVar8;
}

