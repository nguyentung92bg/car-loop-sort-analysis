/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$UpdateVisualCachesAndVisibleElements
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__UpdateVisualCachesAndVisibleElements (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceRacersArea$$UpdateVisualCachesAndVisibleElements
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__UpdateVisualCachesAndVisibleElements
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__UpdateVisualCachesAndVisibleElements_2aa607c
               (long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  
  if ((bRam000000000646e660 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e660 = 1;
  }
  plVar3 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__get_LiveEvent_2aa5a4c
                             (param_1);
  if (plVar3 != (long *)0x0) {
    uVar4 = (**(code **)(*plVar3 + 0x298))(plVar3,*(undefined8 *)(*plVar3 + 0x2a0));
    *(undefined8 *)(param_1 + 0x54) = uVar4;
    lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceRacersArea__get_LiveEvent_2aa5a4c
                      (param_1);
    if ((lVar5 != 0) &&
       (plVar3 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_StageData_2a940ec
                                   (lVar5,0), puVar1 = PTR_DAT_0606d8f8, plVar3 != (long *)0x0)) {
      lVar5 = *plVar3;
      uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar6 = (undefined8 *)(lVar5 + (long)(*piVar10 + 2) * 0x10 + 0x138);
            goto LAB_02ba6150;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_060743f8,2);
LAB_02ba6150:
      uVar4 = (*(code *)*puVar6)(plVar3,puVar6[1]);
      *(undefined8 *)(param_1 + 0x5c) = uVar4;
      uVar4 = *(undefined8 *)(param_1 + 0x28);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = UnityEngine_Object__op_Inequality_58688bc(uVar4,0,0);
      if ((uVar9 & 1) == 0) {
        return;
      }
      plVar3 = *(long **)(param_1 + 0x28);
      if (plVar3 != (long *)0x0) {
        if ((bRam000000000646e66a & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06072730);
          FUN_028c25b8(PTR_DAT_0607c468);
          FUN_028c25b8(PTR_DAT_06072728);
          FUN_028c25b8(PTR_DAT_0607c470);
          FUN_028c25b8(PTR_DAT_0607c478);
          FUN_028c25b8(PTR_DAT_0607c480);
          FUN_028c25b8(PTR_DAT_0607c488);
          FUN_028c25b8(PTR_DAT_0607c490);
          FUN_028c25b8(PTR_DAT_0607c498);
          FUN_028c25b8(PTR_DAT_0607c4a0);
          FUN_028c25b8(PTR_DAT_0607c4a8);
          bRam000000000646e66a = 1;
        }
        if ((char)plVar3[0x1a] != '\0') {
          lVar5 = plVar3[0x19];
          *(undefined1 *)(plVar3 + 0x1a) = 0;
          puVar1 = PTR_DAT_0607c4a8;
          if (lVar5 != 0) {
            lVar7 = *(long *)PTR_DAT_0607c4a8;
            if (*(int *)(lVar7 + 0xe0) == 0) {
              FUN_028c272c();
              lVar7 = *(long *)puVar1;
            }
            lVar11 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
            if (lVar11 == 0) {
              if (*(int *)(lVar7 + 0xe0) == 0) {
                FUN_028c272c();
                lVar7 = *(long *)puVar1;
              }
              uVar4 = **(undefined8 **)(lVar7 + 0xb8);
              lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607c488);
              System_Predicate_object____ctor_3873ed0
                        (lVar11,uVar4,*(undefined8 *)PTR_DAT_0607c498,0);
              plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
              *plVar8 = lVar11;
              thunk_FUN_028d9024(plVar8,lVar11);
            }
            lVar5 = System_Collections_Generic_List_object___Find_35b3e58
                              (lVar5,lVar11,*(undefined8 *)PTR_DAT_0607c478);
            if (lVar5 != 0) {
              *(int *)(lVar5 + 0x18) = (int)plVar3[0x1b];
              lVar7 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___get_Elements_3868e94
                                (plVar3,*(undefined8 *)PTR_DAT_0607c480);
              lVar11 = *(long *)puVar1;
              if (*(int *)(lVar11 + 0xe0) == 0) {
                FUN_028c272c(lVar11);
                lVar11 = *(long *)puVar1;
              }
              lVar12 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x18);
              if (lVar12 == 0) {
                if (*(int *)(lVar11 + 0xe0) == 0) {
                  FUN_028c272c(lVar11);
                  lVar11 = *(long *)puVar1;
                }
                uVar4 = **(undefined8 **)(lVar11 + 0xb8);
                lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607c490);
                System_Predicate_object____ctor_3873ed0
                          (lVar12,uVar4,*(undefined8 *)PTR_DAT_0607c4a0,0);
                plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
                *plVar8 = lVar12;
                thunk_FUN_028d9024(plVar8,lVar12);
              }
              if (lVar7 != 0) {
                plVar8 = (long *)System_Collections_Generic_List_object___Find_35b3e58
                                           (lVar7,lVar12,*(undefined8 *)PTR_DAT_0607c470);
                if (plVar8 != (long *)0x0) {
                  lVar7 = *plVar8;
                  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
                  if (uVar9 != 0) {
                    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06072728) {
                        puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 3) * 0x10 + 0x138);
                        goto LAB_02ba6428;
                      }
                      uVar9 = uVar9 - 1;
                      piVar10 = piVar10 + 4;
                    } while (uVar9 != 0);
                  }
                  puVar6 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06072728,3);
LAB_02ba6428:
                  uVar2 = (*(code *)*puVar6)(plVar8,puVar6[1]);
                  lVar7 = *plVar8;
                  lVar11 = *(long *)PTR_DAT_0607c468;
                  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
                  if (uVar9 != 0) {
                    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar10 + -2) == *(long *)(lVar11 + 0x20)) {
                        lVar7 = lVar7 + (long)(int)(*piVar10 + (uint)*(ushort *)(lVar11 + 0x50)) *
                                        0x10 + 0x138;
                        goto LAB_02ba6494;
                      }
                      uVar9 = uVar9 - 1;
                      piVar10 = piVar10 + 4;
                    } while (uVar9 != 0);
                  }
                  lVar7 = FUN_028afe54(plVar8);
LAB_02ba6494:
                  lVar7 = thunk_FUN_02863270(*(undefined8 *)(lVar7 + 8),lVar11);
                  (**(code **)(lVar7 + 8))(plVar8,uVar2,lVar5,lVar7);
                  if (plVar3 == (long *)0x0) goto LAB_02ba6644;
                }
                puVar1 = PTR_DAT_06072730;
                lVar7 = *plVar3;
                uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
                if (uVar9 != 0) {
                  piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06072730) {
                      puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 8) * 0x10 + 0x138);
                      goto LAB_02ba6514;
                    }
                    uVar9 = uVar9 - 1;
                    piVar10 = piVar10 + 4;
                  } while (uVar9 != 0);
                }
                puVar6 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_06072730,8);
LAB_02ba6514:
                uVar9 = (*(code *)*puVar6)(plVar3,puVar6[1]);
                if ((uVar9 & 1) == 0) {
                  return;
                }
                plVar8 = (long *)(**(code **)(*plVar3 + 0x5c8))
                                           (plVar3,*(undefined8 *)(*plVar3 + 0x5d0));
                lVar7 = *plVar3;
                uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
                if (uVar9 != 0) {
                  piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
                      puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
                      goto LAB_02ba65a0;
                    }
                    uVar9 = uVar9 - 1;
                    piVar10 = piVar10 + 4;
                  } while (uVar9 != 0);
                }
                puVar6 = (undefined8 *)FUN_028afe54(plVar3,*(long *)puVar1,4);
LAB_02ba65a0:
                uVar2 = (*(code *)*puVar6)(plVar3,puVar6[1]);
                if (plVar8 != (long *)0x0) {
                  lVar7 = *plVar8;
                  lVar11 = *(long *)PTR_DAT_0607c468;
                  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
                  if (uVar9 != 0) {
                    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar10 + -2) == *(long *)(lVar11 + 0x20)) {
                        lVar7 = lVar7 + (long)(int)(*piVar10 + (uint)*(ushort *)(lVar11 + 0x50)) *
                                        0x10 + 0x138;
                        goto LAB_02ba6610;
                      }
                      uVar9 = uVar9 - 1;
                      piVar10 = piVar10 + 4;
                    } while (uVar9 != 0);
                  }
                  lVar7 = FUN_028afe54(plVar8);
LAB_02ba6610:
                  lVar7 = thunk_FUN_02863270(*(undefined8 *)(lVar7 + 8),lVar11);
                    /* WARNING: Could not recover jumptable at 0x02ba6640. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (**(code **)(lVar7 + 8))(plVar8,uVar2,lVar5,lVar7);
                  return;
                }
              }
LAB_02ba6644:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

