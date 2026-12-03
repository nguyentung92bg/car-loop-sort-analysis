/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$TryToJoinRace
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__TryToJoinRace (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$TryToJoinRace
   int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__TryToJoinRace
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__TryToJoinRace_2a961cc(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  undefined8 uStack_28;
  
  if ((bRam000000000646e5e8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e5e8 = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
  if ((lVar4 != 0) && ((*(uint *)(lVar4 + 0x20) & 0xfffffffe) == 2)) {
    return 1;
  }
  if ((bRam000000000646e5cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075628);
    bRam000000000646e5cb = 1;
  }
  plVar8 = *(long **)(param_1 + 0x20);
  if (plVar8 == (long *)0x0) {
LAB_02b96430:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = *plVar8;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06074830) {
        puVar5 = (undefined8 *)(lVar4 + (long)(*piVar7 + 2) * 0x10 + 0x138);
        goto LAB_02b962c4;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06074830,2);
LAB_02b962c4:
  uVar6 = (*(code *)*puVar5)(plVar8,puVar5[1]);
  if ((uVar6 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
    if ((uVar6 & 1) == 0) {
      return 2;
    }
    uVar6 = _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__TryToActivateRace_2af98b0
                      (param_1,0);
    if ((uVar6 & 1) != 0) {
      if ((bRam000000000646e5cb & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075628);
        bRam000000000646e5cb = 1;
      }
      puVar1 = PTR_DAT_060743f8;
      plVar8 = *(long **)(param_1 + 0x20);
      if (plVar8 != (long *)0x0) {
        lVar4 = *plVar8;
        uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060743f8) {
              puVar5 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
              goto LAB_02b96390;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_060743f8,0);
LAB_02b96390:
        uVar3 = (*(code *)*puVar5)(plVar8,puVar5[1]);
        uStack_28 = 0;
        System_Nullable_int____ctor_37d569c(&uStack_28,uVar3,*(undefined8 *)PTR_DAT_0606d978);
        uVar2 = uStack_28;
        lVar4 = *plVar8;
        uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
              puVar5 = (undefined8 *)(lVar4 + (long)(*piVar7 + 3) * 0x10 + 0x138);
              goto LAB_02b9640c;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,3);
LAB_02b9640c:
        (*(code *)*puVar5)(plVar8,uVar2,puVar5[1]);
        return 0;
      }
      goto LAB_02b96430;
    }
  }
  return 3;
}

