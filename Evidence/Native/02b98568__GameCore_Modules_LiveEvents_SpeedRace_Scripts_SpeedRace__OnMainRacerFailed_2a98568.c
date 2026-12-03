/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$OnMainRacerFailed
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__OnMainRacerFailed (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$OnMainRacerFailed
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__OnMainRacerFailed
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__OnMainRacerFailed_2a98568
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  undefined8 uStack_28;
  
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
    lVar7 = *plVar10;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar5 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02b98664;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060743f8,0);
LAB_02b98664:
    iVar2 = (*(code *)*puVar5)(plVar10,puVar5[1]);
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
      lVar7 = *plVar10;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_02b986f0;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar1,0);
LAB_02b986f0:
      iVar2 = (*(code *)*puVar5)(plVar10,puVar5[1]);
      lVar7 = *plVar10;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06074830) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
            goto LAB_02b98758;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06074830,0xe);
LAB_02b98758:
      iVar2 = (*(code *)*puVar5)(plVar10,iVar2 + -1,puVar5[1]);
    }
    lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
    if (lVar7 != 0) {
      if (*(char *)(lVar7 + 0x44) == '\0') {
        iVar3 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
      }
      else {
        iVar3 = *(int *)(lVar7 + 0x48);
      }
      if (iVar2 == iVar3) {
        lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                          (param_1);
        if ((lVar7 != 0) && (*(int *)(lVar7 + 0x20) == 2)) {
          if (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8) != 0) {
            lVar7 = param_1[9];
            uVar6 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                              (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8),0);
            if (lVar7 != 0) {
              *(undefined8 *)(lVar7 + 0x50) = uVar6;
              lVar7 = *param_1;
              uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
              if (uVar8 != 0) {
                piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06075638) {
                    puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0x24) * 0x10 + 0x138);
                    goto LAB_02b98918;
                  }
                  uVar8 = uVar8 - 1;
                  piVar9 = piVar9 + 4;
                } while (uVar8 != 0);
              }
              puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0x24);
LAB_02b98918:
                    /* WARNING: Could not recover jumptable at 0x02b9892c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)*puVar5)(param_1,puVar5[1]);
              return;
            }
          }
          goto LAB_02b98930;
        }
      }
      else {
        lVar7 = *param_1;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06075638) {
              puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0x11) * 0x10 + 0x138);
              goto LAB_02b98888;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0x11);
LAB_02b98888:
        lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
        param_1[10] = lVar7;
        (**(code **)(*param_1 + 0x508))(param_1,iVar2,*(undefined8 *)(*param_1 + 0x510));
        uVar4 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
        uStack_28 = 0;
        System_Nullable_int____ctor_37d569c(&uStack_28,uVar4,*(undefined8 *)PTR_DAT_0606d978);
        (**(code **)(*param_1 + 0x2a8))(param_1,uStack_28,*(undefined8 *)(*param_1 + 0x2b0));
      }
      return;
    }
  }
LAB_02b98930:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

