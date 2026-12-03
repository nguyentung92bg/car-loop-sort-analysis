/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$TryToUpdateRaceState
bool _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__TryToUpdateRaceState (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$TryToUpdateRaceState
   bool _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__TryToUpdateRaceState
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, int32_t state,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__TryToUpdateRaceState_2afba58
          (long *param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  puVar1 = PTR_DAT_06075638;
  if ((bRam000000000646e92a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    bRam000000000646e92a = 1;
  }
  lVar6 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0x17) * 0x10 + 0x138);
        goto LAB_02bfbae4;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x17);
LAB_02bfbae4:
  iVar2 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (iVar2 == param_2) {
    uVar5 = 0;
  }
  else {
    lVar6 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0x18) * 0x10 + 0x138);
          goto LAB_02bfbb50;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x18);
LAB_02bfbb50:
    (*(code *)*puVar4)(param_1,param_2,puVar4[1]);
    lVar6 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0xc) * 0x10 + 0x138);
          goto LAB_02bfbbb0;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xc);
LAB_02bfbbb0:
    lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
    if (lVar6 != 0) {
      lVar7 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
            puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0x17) * 0x10 + 0x138);
            goto LAB_02bfbc14;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x17);
LAB_02bfbc14:
      uVar3 = (*(code *)*puVar4)(param_1,puVar4[1]);
      (**(code **)(lVar6 + 0x18))(*(undefined8 *)(lVar6 + 0x40),uVar3,*(undefined8 *)(lVar6 + 0x28))
      ;
    }
    uVar5 = 1;
  }
  return uVar5;
}

