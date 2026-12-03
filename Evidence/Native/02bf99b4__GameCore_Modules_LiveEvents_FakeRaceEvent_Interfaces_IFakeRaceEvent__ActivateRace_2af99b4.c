/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$ActivateRace
void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__ActivateRace (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$ActivateRace
   void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__ActivateRace
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__ActivateRace_2af99b4
               (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_0607c040;
  if ((bRam000000000646e921 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d840);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_0607c040);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0607a928);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646e921 = 1;
  }
  uStack_38 = 0;
  lVar9 = *param_1;
  uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
        puVar5 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_02bf9a88;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02bf9a88:
  lVar9 = (*(code *)*puVar5)(param_1,puVar5[1]);
  puVar3 = PTR_DAT_06072e88;
  if (lVar9 != 0) {
    _GameCore_Modules_FakeRace_FakeRaceData__Reset_2b8c02c(lVar9,0);
    lVar9 = *param_1;
    uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
          puVar5 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02bf9af4;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02bf9af4:
    lVar9 = (*(code *)*puVar5)(param_1,puVar5[1]);
    if ((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
       (uVar6 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                          (**(long **)(*(long *)puVar3 + 0xb8),0), lVar9 != 0)) {
      *(undefined8 *)(lVar9 + 0x10) = uVar6;
      lVar9 = *param_1;
      uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_02bf9b74;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02bf9b74:
      lVar9 = (*(code *)*puVar5)(param_1,puVar5[1]);
      lVar10 = *param_1;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_02bf9bd0;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02bf9bd0:
      lVar10 = (*(code *)*puVar5)(param_1,puVar5[1]);
      puVar3 = PTR_DAT_06075638;
      puVar2 = PTR_DAT_06072e90;
      if (lVar10 != 0) {
        lVar11 = *param_1;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06075638) {
              puVar5 = (undefined8 *)(lVar11 + (long)(*piVar13 + 1) * 0x10 + 0x138);
              goto LAB_02bf9c44;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,1);
LAB_02bf9c44:
        iVar4 = (*(code *)*puVar5)(param_1,puVar5[1]);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        uStack_38 = System_DateTime__AddSeconds_4e923f8((double)iVar4,lVar10 + 0x10,0);
        uVar6 = System_DateTime__get_Ticks_4e91724(&uStack_38,0);
        puVar2 = PTR_DAT_0606f378;
        if (param_1 != (long *)0x0) {
          lVar10 = *param_1;
          bVar1 = *(byte *)(*(long *)PTR_DAT_0607d840 + 0x130);
          if ((*(byte *)(lVar10 + 0x130) < bVar1) ||
             (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar1 * 8 + -8) !=
              *(long *)PTR_DAT_0607d840)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(param_1);
          }
          uStack_38 = (**(code **)(lVar10 + 0x218))(param_1,*(undefined8 *)(lVar10 + 0x220));
          uVar7 = System_DateTime__get_Ticks_4e91724(&uStack_38,0);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          uVar6 = System_Math__Min_4eb3cdc(uVar6,uVar7,0);
          uStack_40 = 0;
          System_DateTime___ctor_4e90aac(&uStack_40,uVar6,1,0);
          if (lVar9 != 0) {
            *(undefined8 *)(lVar9 + 0x18) = uStack_40;
            lVar9 = *param_1;
            uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar12 != 0) {
              piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
                  puVar5 = (undefined8 *)(lVar9 + (long)(*piVar13 + 0x21) * 0x10 + 0x138);
                  goto LAB_02bf9d88;
                }
                uVar12 = uVar12 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar12 != 0);
            }
            puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0x21);
LAB_02bf9d88:
            (*(code *)*puVar5)(param_1,puVar5[1]);
            lVar9 = *param_1;
            uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar12 != 0) {
              piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
                  puVar5 = (undefined8 *)(lVar9 + (long)(*piVar13 + 0x2e) * 0x10 + 0x138);
                  goto LAB_02bf9de4;
                }
                uVar12 = uVar12 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar12 != 0);
            }
            puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0x2e);
LAB_02bf9de4:
            (*(code *)*puVar5)(param_1,1,puVar5[1]);
            lVar9 = *param_1;
            uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar12 != 0) {
              piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
                  puVar5 = (undefined8 *)(lVar9 + (long)(*piVar13 + 0x2b) * 0x10 + 0x138);
                  goto LAB_02bf9e44;
                }
                uVar12 = uVar12 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar12 != 0);
            }
            puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0x2b);
LAB_02bf9e44:
            puVar2 = PTR_DAT_0607a928;
            (*(code *)*puVar5)(param_1,2,puVar5[1]);
            lVar9 = *param_1;
            uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar12 != 0) {
              piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
                  puVar5 = (undefined8 *)(lVar9 + (long)(*piVar13 + 0x36) * 0x10 + 0x138);
                  goto LAB_02bf9eac;
                }
                uVar12 = uVar12 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar12 != 0);
            }
            puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0x36);
LAB_02bf9eac:
            (*(code *)*puVar5)(param_1,puVar5[1]);
            plVar8 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)puVar2);
            if (plVar8 != (long *)0x0) {
              lVar10 = *plVar8;
              lVar9 = *(long *)puVar2;
              uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar12 != 0) {
                piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar13 + -2) == lVar9) {
                    puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 3) * 0x10 + 0x138);
                    goto LAB_02bf9f1c;
                  }
                  uVar12 = uVar12 - 1;
                  piVar13 = piVar13 + 4;
                } while (uVar12 != 0);
              }
              puVar5 = (undefined8 *)FUN_028afe54(plVar8,lVar9,3);
LAB_02bf9f1c:
              (*(code *)*puVar5)(plVar8,puVar5[1]);
            }
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

