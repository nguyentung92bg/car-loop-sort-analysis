/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$OnGameStatusChanged
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__OnGameStatusChanged (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, int32_t gameStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$OnGameStatusChanged
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__OnGameStatusChanged
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, int32_t gameStatus, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__OnGameStatusChanged_2a983cc
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int *piVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  
  if ((bRam000000000646e5f6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e5f6 = 1;
  }
  lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
  puVar1 = PTR_DAT_06070f10;
  if ((lVar5 == 0) || (*(int *)(lVar5 + 0x20) != 2)) {
    return;
  }
  if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) {
    uVar6 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x200,0);
    if ((uVar6 & 1) != 0) {
      if ((bRam000000000646e5f7 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075638);
        FUN_028c25b8(PTR_DAT_06074830);
        FUN_028c25b8(PTR_DAT_060743f8);
        FUN_028c25b8(PTR_DAT_06073898);
        FUN_028c25b8(PTR_DAT_0606d978);
        FUN_028c25b8(PTR_DAT_0606da48);
        FUN_028c25b8(PTR_DAT_06072e88);
        bRam000000000646e5f7 = 1;
      }
      if (param_1[9] == 0) {
        return;
      }
      if ((bRam000000000646e5cb & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075628);
        bRam000000000646e5cb = 1;
      }
      puVar1 = PTR_DAT_060743f8;
      plVar10 = (long *)param_1[4];
      if (plVar10 != (long *)0x0) {
        lVar5 = *plVar10;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
              puVar7 = (undefined8 *)(lVar5 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_02b98664;
            }
            uVar6 = uVar6 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar6 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060743f8,0);
LAB_02b98664:
        iVar2 = (*(code *)*puVar7)(plVar10,puVar7[1]);
        if (iVar2 < 1) {
          iVar2 = 0;
        }
        else {
          if ((bRam000000000646e5cb & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06075628);
            bRam000000000646e5cb = 1;
          }
          plVar10 = (long *)param_1[4];
          if (plVar10 == (long *)0x0) goto LAB_02b98930;
          lVar5 = *plVar10;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                puVar7 = (undefined8 *)(lVar5 + (long)*piVar9 * 0x10 + 0x138);
                goto LAB_02b986f0;
              }
              uVar6 = uVar6 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar6 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar1,0);
LAB_02b986f0:
          iVar2 = (*(code *)*puVar7)(plVar10,puVar7[1]);
          lVar5 = *plVar10;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06074830) {
                puVar7 = (undefined8 *)(lVar5 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
                goto LAB_02b98758;
              }
              uVar6 = uVar6 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar6 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06074830,0xe);
LAB_02b98758:
          iVar2 = (*(code *)*puVar7)(plVar10,iVar2 + -1,puVar7[1]);
        }
        lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                          (param_1);
        if (lVar5 != 0) {
          if (*(char *)(lVar5 + 0x44) == '\0') {
            iVar3 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
          }
          else {
            iVar3 = *(int *)(lVar5 + 0x48);
          }
          if (iVar2 == iVar3) {
            lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                              (param_1);
            if ((lVar5 != 0) && (*(int *)(lVar5 + 0x20) == 2)) {
              if (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8) != 0) {
                lVar5 = param_1[9];
                uVar8 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                                  (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8),0);
                if (lVar5 != 0) {
                  *(undefined8 *)(lVar5 + 0x50) = uVar8;
                  lVar5 = *param_1;
                  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
                  if (uVar6 != 0) {
                    piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06075638) {
                        puVar7 = (undefined8 *)(lVar5 + (long)(*piVar9 + 0x24) * 0x10 + 0x138);
                        goto LAB_02b98918;
                      }
                      uVar6 = uVar6 - 1;
                      piVar9 = piVar9 + 4;
                    } while (uVar6 != 0);
                  }
                  puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0x24);
LAB_02b98918:
                    /* WARNING: Could not recover jumptable at 0x02b9892c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)*puVar7)(param_1,puVar7[1]);
                  return;
                }
              }
              goto LAB_02b98930;
            }
          }
          else {
            lVar5 = *param_1;
            uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar6 != 0) {
              piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
              do {
                if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06075638) {
                  puVar7 = (undefined8 *)(lVar5 + (long)(*piVar9 + 0x11) * 0x10 + 0x138);
                  goto LAB_02b98888;
                }
                uVar6 = uVar6 - 1;
                piVar9 = piVar9 + 4;
              } while (uVar6 != 0);
            }
            puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0x11);
LAB_02b98888:
            lVar5 = (*(code *)*puVar7)(param_1,puVar7[1]);
            param_1[10] = lVar5;
            (**(code **)(*param_1 + 0x508))(param_1,iVar2,*(undefined8 *)(*param_1 + 0x510));
            uVar4 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
            System_Nullable_int____ctor_37d569c
                      (&stack0xffffffffffffffd8,uVar4,*(undefined8 *)PTR_DAT_0606d978);
            (**(code **)(*param_1 + 0x2a8))(param_1,0,*(undefined8 *)(*param_1 + 0x2b0));
          }
          return;
        }
      }
LAB_02b98930:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      uVar6 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                        (**(long **)(*(long *)puVar1 + 0xb8),0x10,0);
      if ((uVar6 & 1) == 0) {
        return;
      }
      lVar5 = *param_1;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06075638) {
            puVar7 = (undefined8 *)(lVar5 + (long)(*piVar9 + 0x11) * 0x10 + 0x138);
            goto LAB_02b984e4;
          }
          uVar6 = uVar6 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar6 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0x11);
LAB_02b984e4:
      lVar5 = (*(code *)*puVar7)(param_1,puVar7[1]);
      param_1[10] = lVar5;
      plVar10 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_TokenData_2a945fc
                                  (param_1);
      if (plVar10 != (long *)0x0) {
        auVar11 = (**(code **)(*plVar10 + 0x188))(plVar10,*(undefined8 *)(*plVar10 + 400));
        uVar8 = auVar11._8_8_;
        iVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__CalculateScore_2a9609c
                          (param_1,param_1[9]);
        if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06072490);
        }
        puVar1 = PTR_DAT_06072490;
        if ((bRam000000000646ef41 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06072490,uVar8,0,iVar2,0);
          bRam000000000646ef41 = 1;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                          (auVar11._0_8_,uVar8);
        if ((uVar6 & 1) != 0) {
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                            (auVar11._0_8_,uVar8);
          if (lVar5 != 0) {
            *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + iVar2;
            return;
          }
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

