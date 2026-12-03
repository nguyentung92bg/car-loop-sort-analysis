/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$IncreaseCurrentScore
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__IncreaseCurrentScore (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, int32_t deltaScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$IncreaseCurrentScore
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__IncreaseCurrentScore
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, int32_t deltaScore, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__IncreaseCurrentScore_2a97ba0
               (long *param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_38;
  
  if ((bRam000000000646e5f1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c0f8);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e5f1 = 1;
  }
  lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
  if ((lVar5 != 0) && (*(int *)(lVar5 + 0x20) == 2)) {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
    if ((uVar6 & 1) != 0) {
      uVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__TryToSyncMainRacersUnsyncedScore_2a9815c
                        (param_1,param_2);
      if ((uVar6 & 1) != 0) {
        return;
      }
      _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___IncreaseCurrentScore_45c4c6c
                (param_1,param_2,*(undefined8 *)PTR_DAT_0607c0f8);
      if (param_1[9] != 0) {
        _GameCore_Modules_FakeRace_FakeRacer__IncreaseScore_2b8c828(param_1[9],param_2,0);
        puVar1 = PTR_DAT_06075638;
        lVar5 = *param_1;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06075638) {
              puVar7 = (undefined8 *)(lVar5 + (long)(*piVar9 + 0x22) * 0x10 + 0x138);
              goto LAB_02b97da8;
            }
            uVar6 = uVar6 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar6 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0x22);
LAB_02b97da8:
        (*(code *)*puVar7)(param_1,puVar7[1]);
        lVar8 = *param_1;
        lVar5 = *(long *)puVar1;
        uVar6 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar6 != 0) {
          piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == lVar5) {
                    /* try { // try from 02b97e5c to 02c97ec3 has its CatchHandler @ 02b97e5c
                       catch() { ... } // from try @ 02b97e5c with catch @ 02b97e5c
                       catch() { ... } // from try @ 02b98124 with catch @ 02b97e5c
                       catch() { ... } // from try @ 02b98210 with catch @ 02b97e5c
                       catch() { ... } // from try @ 02b98270 with catch @ 02b97e5c
                       catch() { ... } // from try @ 02b98354 with catch @ 02b97e5c */
              puVar7 = (undefined8 *)(lVar8 + (long)(*piVar9 + 0x24) * 0x10 + 0x138);
              goto LAB_02b97e68;
            }
            uVar6 = uVar6 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar6 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar5,0x24);
LAB_02b97e68:
        (*(code *)*puVar7)(param_1,puVar7[1]);
        if ((bRam000000000646e5cb & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06075628);
          bRam000000000646e5cb = 1;
        }
        plVar10 = (long *)param_1[4];
        if (plVar10 != (long *)0x0) {
          lVar5 = *plVar10;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
                    /* try { // try from 02b97ec4 to 02c97ecf has its CatchHandler @ 02b98230 */
              if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
                puVar7 = (undefined8 *)(lVar5 + (long)*piVar9 * 0x10 + 0x138);
                goto LAB_02b9805c;
              }
              uVar6 = uVar6 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar6 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060743f8,0);
LAB_02b9805c:
                    /* try { // try from 02b98064 to 02c980eb has its CatchHandler @ 02b98238 */
          uVar4 = (*(code *)*puVar7)(plVar10,puVar7[1]);
          lVar5 = *plVar10;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06074830) {
                puVar7 = (undefined8 *)(lVar5 + (long)(*piVar9 + 8) * 0x10 + 0x138);
                goto LAB_02b980c4;
              }
              uVar6 = uVar6 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar6 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06074830,8);
LAB_02b980c4:
          uVar6 = (*(code *)*puVar7)(plVar10,uVar4,0,puVar7[1]);
          if ((uVar6 & 1) != 0) {
            lVar8 = *param_1;
            lVar5 = *(long *)puVar1;
            uVar6 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar6 != 0) {
                    /* try { // try from 02b980f0 to 02c980f7 has its CatchHandler @ 02b98240 */
              piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              do {
                    /* try { // try from 02b980f8 to 02c980ff has its CatchHandler @ 02b9822c */
                if (*(long *)(piVar9 + -2) == lVar5) {
                    /* try { // try from 02b98120 to 02c98123 has its CatchHandler @ 02b98224 */
                    /* try { // try from 02b98124 to 02c981cb has its CatchHandler @ 02b97e5c */
                  puVar7 = (undefined8 *)(lVar8 + (long)(*piVar9 + 0x20) * 0x10 + 0x138);
                  goto LAB_02b9812c;
                }
                    /* try { // try from 02b98100 to 02c98107 has its CatchHandler @ 02b98228 */
                uVar6 = uVar6 - 1;
                piVar9 = piVar9 + 4;
              } while (uVar6 != 0);
            }
                    /* try { // try from 02b98110 to 02c9811f has its CatchHandler @ 02b9823c */
            puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar5,0x20);
LAB_02b9812c:
            (*(code *)*puVar7)(param_1,puVar7[1]);
          }
          _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__SetStageIndex_2a97948(param_1);
          if ((bRam000000000646e5f4 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06074830);
            bRam000000000646e5f4 = 1;
          }
          iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
          if (iVar2 == 2) {
            if ((bRam000000000646e5cb & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06075628);
              bRam000000000646e5cb = 1;
            }
            plVar10 = (long *)param_1[4];
            if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar5 = *plVar10;
            uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar6 != 0) {
              piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
              do {
                if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06074830) {
                  puVar7 = (undefined8 *)(lVar5 + (long)(*piVar9 + 2) * 0x10 + 0x138);
                  goto LAB_02b97b64;
                }
                uVar6 = uVar6 - 1;
                piVar9 = piVar9 + 4;
              } while (uVar6 != 0);
            }
            puVar7 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06074830,2);
LAB_02b97b64:
            uVar6 = (*(code *)*puVar7)(plVar10,puVar7[1]);
            if ((uVar6 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x02b97b8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*param_1 + 0x418))(param_1,*(undefined8 *)(*param_1 + 0x420));
              return;
            }
          }
          return;
        }
      }
      goto LAB_02b98158;
    }
    uVar6 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0));
    if ((uVar6 & 1) != 0) {
      lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                        (param_1);
      if ((bRam000000000646e5cb & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075628);
        bRam000000000646e5cb = 1;
      }
      plVar10 = (long *)param_1[4];
      if (plVar10 == (long *)0x0) goto LAB_02b98158;
      lVar8 = *plVar10;
      uVar6 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar6 != 0) {
        piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar7 = (undefined8 *)(lVar8 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_02b97e00;
          }
          uVar6 = uVar6 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar6 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060743f8,0);
LAB_02b97e00:
      uVar4 = (*(code *)*puVar7)(plVar10,puVar7[1]);
      lVar8 = *plVar10;
      uVar6 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar6 != 0) {
        piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06074830) {
            puVar7 = (undefined8 *)(lVar8 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
            goto LAB_02b97ef4;
          }
          uVar6 = uVar6 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar6 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06074830,0xe);
LAB_02b97ef4:
      iVar2 = (*(code *)*puVar7)(plVar10,uVar4,puVar7[1]);
                    /* try { // try from 02b97f0c to 02c97f33 has its CatchHandler @ 02b98238 */
      lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                        (param_1);
      if (lVar8 == 0) goto LAB_02b98158;
      if (*(char *)(lVar8 + 0x44) == '\0') {
        iVar3 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
      }
      else {
        iVar3 = *(int *)(lVar8 + 0x48);
      }
                    /* try { // try from 02b97f38 to 02c97f43 has its CatchHandler @ 02b98220 */
      if (iVar3 + param_2 <= iVar2) {
        iVar2 = iVar3 + param_2;
      }
      uStack_38 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_38,iVar2,*(undefined8 *)PTR_DAT_0606d978);
      if (lVar5 == 0) goto LAB_02b98158;
                    /* try { // try from 02b97f60 to 02c97f63 has its CatchHandler @ 02b98218 */
      *(undefined8 *)(lVar5 + 0x44) = uStack_38;
    }
                    /* try { // try from 02b97f68 to 02c97f73 has its CatchHandler @ 02b9821c */
    uVar4 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
    lVar5 = *param_1;
                    /* try { // try from 02b97f88 to 02c98053 has its CatchHandler @ 02b98234 */
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06072988) {
          puVar7 = (undefined8 *)(lVar5 + (long)(*piVar9 + 5) * 0x10 + 0x138);
          goto LAB_02b97fd8;
        }
        uVar6 = uVar6 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar6 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072988,5);
LAB_02b97fd8:
    (*(code *)*puVar7)(param_1,uVar4,10,1,puVar7[1]);
    plVar10 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_TokenData_2a945fc
                                (param_1);
    if (plVar10 == (long *)0x0) {
LAB_02b98158:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    auVar11 = (**(code **)(*plVar10 + 0x188))(plVar10,*(undefined8 *)(*plVar10 + 400));
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__RemoveSilentItem_2ba9218
              (auVar11._0_8_,auVar11._8_8_,0,0);
  }
  return;
}

