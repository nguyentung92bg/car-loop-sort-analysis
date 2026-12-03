/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$SyncRemainingRaceDuration
void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SyncRemainingRaceDuration (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, float deltaTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$SyncRemainingRaceDuration
   void 
   _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SyncRemainingRaceDuration
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, float deltaTime,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SyncRemainingRaceDuration_2afbcf4
               (undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float fVar8;
  
  puVar2 = PTR_DAT_06075638;
  if ((bRam000000000646e92c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e92c = 1;
  }
  lVar5 = *param_2;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x17) * 0x10 + 0x138);
        goto LAB_02bfbd8c;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,0x17);
LAB_02bfbd8c:
  iVar3 = (*(code *)*puVar4)(param_2,puVar4[1]);
  if (iVar3 == 2) {
    lVar5 = *param_2;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 5) * 0x10 + 0x138);
          goto LAB_02bfbdf0;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,5);
LAB_02bfbdf0:
    puVar1 = PTR_DAT_060727c8;
    fVar8 = (float)(*(code *)*puVar4)(param_2,puVar4[1]);
    lVar5 = *param_2;
    fVar8 = fVar8 - (float)param_1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (fVar8 <= 0.0) {
      fVar8 = 0.0;
    }
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 6) * 0x10 + 0x138);
          goto LAB_02bfbe60;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,6);
LAB_02bfbe60:
    (*(code *)*puVar4)(fVar8,param_2,puVar4[1]);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
    if ((uVar6 & 1) != 0) {
      lVar5 = *param_2;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
            puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x33) * 0x10 + 0x138);
            goto LAB_02bfbeec;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,0x33);
LAB_02bfbeec:
      (*(code *)*puVar4)(param_1,param_2,puVar4[1]);
      lVar5 = *param_2;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
            puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x2f) * 0x10 + 0x138);
            goto LAB_02bfbf4c;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,0x2f);
LAB_02bfbf4c:
                    /* WARNING: Could not recover jumptable at 0x02bfbf60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar4)(param_2,puVar4[1]);
      return;
    }
  }
  return;
}

