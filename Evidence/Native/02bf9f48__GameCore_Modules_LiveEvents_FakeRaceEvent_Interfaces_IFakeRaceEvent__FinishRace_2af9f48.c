/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$FinishRace
void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__FinishRace (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$FinishRace
   void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__FinishRace
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__FinishRace_2af9f48
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06075638;
  if ((bRam000000000646e922 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c040);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e922 = 1;
  }
  lVar5 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar8 + 0x17) * 0x10 + 0x138);
        goto LAB_02bf9fe8;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x17);
LAB_02bf9fe8:
  iVar2 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (iVar2 == 2) {
    lVar5 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar8 + 6) * 0x10 + 0x138);
          goto LAB_02bfa04c;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,6);
LAB_02bfa04c:
    (*(code *)*puVar4)(0,param_1,puVar4[1]);
    lVar5 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0607c040) {
          puVar4 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02bfa0b0;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607c040,0);
LAB_02bfa0b0:
    lVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
    lVar6 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0x10) * 0x10 + 0x138);
          goto LAB_02bfa110;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x10);
LAB_02bfa110:
    uVar3 = (*(code *)*puVar4)(param_1,puVar4[1]);
    uStack_28 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_28,uVar3,*(undefined8 *)PTR_DAT_0606d978);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    *(undefined8 *)(lVar5 + 0x38) = uStack_28;
    lVar5 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar8 + 0x2b) * 0x10 + 0x138);
          goto LAB_02bfa194;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x2b);
LAB_02bfa194:
    (*(code *)*puVar4)(param_1,3,puVar4[1]);
    lVar5 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar8 + 0x37) * 0x10 + 0x138);
          goto LAB_02bfa1f4;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x37);
LAB_02bfa1f4:
    (*(code *)*puVar4)(param_1,puVar4[1]);
  }
  return;
}

