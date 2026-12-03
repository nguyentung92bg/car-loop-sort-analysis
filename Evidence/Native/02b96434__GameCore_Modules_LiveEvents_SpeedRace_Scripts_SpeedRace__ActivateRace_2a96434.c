/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$ActivateRace
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__ActivateRace (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$ActivateRace
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__ActivateRace
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__ActivateRace_2a96434(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  undefined1 auVar13 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646e5e9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0607a928);
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646e5e9 = 1;
  }
  uStack_38 = 0;
  lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
  puVar1 = PTR_DAT_06072e88;
  if (lVar5 != 0) {
    _GameCore_Modules_FakeRace_FakeRaceData__Reset_2b8c02c(lVar5,0);
    lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
    if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (uVar6 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                          (**(long **)(*(long *)puVar1 + 0xb8),0), lVar5 != 0)) {
      *(undefined8 *)(lVar5 + 0x10) = uVar6;
      lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                        (param_1);
      lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                        (param_1);
      puVar2 = PTR_DAT_06072e90;
      puVar1 = PTR_DAT_0606f378;
      if (lVar7 != 0) {
        iVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_TotalRaceDuration_2a94834
                          (param_1);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        uStack_38 = System_DateTime__AddSeconds_4e923f8((double)iVar3,lVar7 + 0x10,0);
        uVar6 = System_DateTime__get_Ticks_4e91724(&uStack_38,0);
        uStack_38 = (**(code **)(*param_1 + 0x218))(param_1,*(undefined8 *)(*param_1 + 0x220));
        uVar8 = System_DateTime__get_Ticks_4e91724(&uStack_38,0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar6 = System_Math__Min_4eb3cdc(uVar6,uVar8,0);
        uStack_40 = 0;
        System_DateTime___ctor_4e90aac(&uStack_40,uVar6,1,0);
        if (lVar5 != 0) {
          *(undefined8 *)(lVar5 + 0x18) = uStack_40;
          if ((bRam000000000646e5cb & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06075628);
            bRam000000000646e5cb = 1;
          }
          puVar1 = PTR_DAT_060743f8;
          plVar12 = (long *)param_1[4];
          if (plVar12 != (long *)0x0) {
            lVar5 = *plVar12;
            uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar10 != 0) {
              piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_060743f8) {
                  puVar9 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
                  goto LAB_02b96680;
                }
                uVar10 = uVar10 - 1;
                piVar11 = piVar11 + 4;
              } while (uVar10 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_060743f8,0);
LAB_02b96680:
            iVar3 = (*(code *)*puVar9)(plVar12,puVar9[1]);
            if (iVar3 < 1) {
              uVar4 = 0;
            }
            else {
              if ((bRam000000000646e5cb & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06075628);
                bRam000000000646e5cb = 1;
              }
              puVar2 = PTR_DAT_06074830;
              plVar12 = (long *)param_1[4];
              if (plVar12 == (long *)0x0) goto LAB_02b96acc;
              lVar5 = *plVar12;
              uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
              if (uVar10 != 0) {
                piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
                    puVar9 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
                    goto LAB_02b96720;
                  }
                  uVar10 = uVar10 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar10 != 0);
              }
              puVar9 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar1,0);
LAB_02b96720:
              iVar3 = (*(code *)*puVar9)(plVar12,puVar9[1]);
              lVar5 = *plVar12;
              uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
              if (uVar10 != 0) {
                piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                    puVar9 = (undefined8 *)(lVar5 + (long)(*piVar11 + 0xe) * 0x10 + 0x138);
                    goto LAB_02b96780;
                  }
                  uVar10 = uVar10 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar10 != 0);
              }
              puVar9 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar2,0xe);
LAB_02b96780:
              uVar4 = (*(code *)*puVar9)(plVar12,iVar3 + -1,puVar9[1]);
            }
            puVar2 = PTR_DAT_06072988;
            puVar1 = PTR_DAT_0606d978;
            if (param_1 != (long *)0x0) {
              (**(code **)(*param_1 + 0x288))(param_1,uVar4,*(undefined8 *)(*param_1 + 0x290));
              uVar4 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
              uStack_40 = 0;
              System_Nullable_int____ctor_37d569c(&uStack_40,uVar4,*(undefined8 *)puVar1);
              (**(code **)(*param_1 + 0x2a8))(param_1,uStack_40,*(undefined8 *)(*param_1 + 0x2b0));
              uVar4 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
              lVar5 = *param_1;
              uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
              if (uVar10 != 0) {
                piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                    puVar9 = (undefined8 *)(lVar5 + (long)(*piVar11 + 5) * 0x10 + 0x138);
                    goto LAB_02b96864;
                  }
                  uVar10 = uVar10 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar10 != 0);
              }
              puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,5);
LAB_02b96864:
              (*(code *)*puVar9)(param_1,uVar4,10,1,puVar9[1]);
              plVar12 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_TokenData_2a945fc
                                          (param_1);
              puVar2 = PTR_DAT_06075638;
              puVar1 = PTR_DAT_06072490;
              if (plVar12 != (long *)0x0) {
                auVar13 = (**(code **)(*plVar12 + 0x188))(plVar12,*(undefined8 *)(*plVar12 + 400));
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__RemoveSilentItem_2ba9218
                          (auVar13._0_8_,auVar13._8_8_,0,0);
                lVar5 = *param_1;
                uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
                if (uVar10 != 0) {
                  piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                      puVar9 = (undefined8 *)(lVar5 + (long)(*piVar11 + 0x21) * 0x10 + 0x138);
                      goto LAB_02b96920;
                    }
                    uVar10 = uVar10 - 1;
                    piVar11 = piVar11 + 4;
                  } while (uVar10 != 0);
                }
                puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x21);
LAB_02b96920:
                (*(code *)*puVar9)(param_1,puVar9[1]);
                lVar5 = *param_1;
                uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
                if (uVar10 != 0) {
                  piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                      puVar9 = (undefined8 *)(lVar5 + (long)(*piVar11 + 0x2e) * 0x10 + 0x138);
                      goto LAB_02b9697c;
                    }
                    uVar10 = uVar10 - 1;
                    piVar11 = piVar11 + 4;
                  } while (uVar10 != 0);
                }
                puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x2e);
LAB_02b9697c:
                (*(code *)*puVar9)(param_1,1,puVar9[1]);
                lVar5 = *param_1;
                uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
                if (uVar10 != 0) {
                  piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                      puVar9 = (undefined8 *)(lVar5 + (long)(*piVar11 + 0x2b) * 0x10 + 0x138);
                      goto LAB_02b969dc;
                    }
                    uVar10 = uVar10 - 1;
                    piVar11 = piVar11 + 4;
                  } while (uVar10 != 0);
                }
                puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x2b);
LAB_02b969dc:
                (*(code *)*puVar9)(param_1,2,puVar9[1]);
                _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__SetStageTryCount_2a96ad0
                          (param_1);
                lVar5 = *param_1;
                uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
                if (uVar10 != 0) {
                  piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                      puVar9 = (undefined8 *)(lVar5 + (long)(*piVar11 + 0x36) * 0x10 + 0x138);
                      goto LAB_02b96a44;
                    }
                    uVar10 = uVar10 - 1;
                    piVar11 = piVar11 + 4;
                  } while (uVar10 != 0);
                }
                puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x36);
LAB_02b96a44:
                (*(code *)*puVar9)(param_1,puVar9[1]);
                if (param_1 != (long *)0x0) {
                  lVar5 = *param_1;
                  uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
                  if (uVar10 != 0) {
                    piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0607a928) {
                        puVar9 = (undefined8 *)(lVar5 + (long)(*piVar11 + 3) * 0x10 + 0x138);
                        goto LAB_02b96aac;
                      }
                      uVar10 = uVar10 - 1;
                      piVar11 = piVar11 + 4;
                    } while (uVar10 != 0);
                  }
                  puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607a928,3);
LAB_02b96aac:
                  (*(code *)*puVar9)(param_1,puVar9[1]);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_02b96acc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

