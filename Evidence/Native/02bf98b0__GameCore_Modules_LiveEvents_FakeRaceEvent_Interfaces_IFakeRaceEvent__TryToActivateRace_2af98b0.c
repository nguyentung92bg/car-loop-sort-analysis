/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$TryToActivateRace
bool _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__TryToActivateRace (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$TryToActivateRace
   bool _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__TryToActivateRace
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const
   MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__TryToActivateRace_2af98b0
               (long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  puVar1 = PTR_DAT_06075638;
  if ((bRam000000000646e920 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    bRam000000000646e920 = 1;
  }
  lVar5 = *param_1;
  lVar4 = *(long *)puVar1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar4) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x1e) * 0x10 + 0x138);
        goto LAB_02bf9934;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar4,0x1e);
LAB_02bf9934:
  uVar2 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if ((uVar2 & 1) != 0) {
    lVar5 = *param_1;
    lVar4 = *(long *)puVar1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == lVar4) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x1f) * 0x10 + 0x138);
          goto LAB_02bf9998;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar4,0x1f);
LAB_02bf9998:
    (*(code *)*puVar3)(param_1,puVar3[1]);
  }
  return uVar2 & 1;
}

