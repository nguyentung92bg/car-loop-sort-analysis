/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$<CheckIfPanelCanBeShownAtStartUp>g__IsCloseToForcePanelStage|80_0
bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush___CheckIfPanelCanBeShownAtStartUp_g__IsCloseToForcePanelStage_80_0 (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$<CheckIfPanelCanBeShownAtStartUp>g__IsCloseToForcePanelStage|80_0
   bool 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush___CheckIfPanelCanBeShownAtStartUp_g__IsCloseToForcePanelStage_80_0
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush___CheckIfPanelCanBeShownAtStartUp_g__IsCloseToForcePanelStage_80_0_2b14cec
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  
  if ((bRam000000000646ea05 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df98);
    FUN_028c25b8(PTR_DAT_0607df70);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06071ca8);
    bRam000000000646ea05 = 1;
  }
  plVar7 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                             (param_1);
  puVar2 = PTR_DAT_0607df70;
  if (plVar7 != (long *)0x0) {
    lVar10 = *plVar7;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0607df70) {
          puVar8 = (undefined8 *)(lVar10 + (long)(*piVar13 + 2) * 0x10 + 0x138);
          goto LAB_02c14da8;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_0607df70,2);
LAB_02c14da8:
    uVar12 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    if ((uVar12 & 1) != 0) {
      return false;
    }
    plVar7 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                               (param_1);
    plVar9 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                               (param_1);
    puVar1 = PTR_DAT_060743f8;
    if (plVar9 != (long *)0x0) {
      lVar10 = *plVar9;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_02c14e28;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060743f8,0);
LAB_02c14e28:
      uVar4 = (*(code *)*puVar8)(plVar9,puVar8[1]);
      if (plVar7 != (long *)0x0) {
        lVar10 = *plVar7;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
              puVar8 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xe) * 0x10 + 0x138);
              goto LAB_02c14e8c;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,0xe);
LAB_02c14e8c:
        iVar5 = (*(code *)*puVar8)(plVar7,uVar4,puVar8[1]);
        iVar6 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
        if (2 < iVar5 - iVar6) {
          return false;
        }
        lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                           (param_1,*(undefined8 *)PTR_DAT_0607df98);
        if (lVar10 != 0) {
          lVar10 = *(long *)(lVar10 + 0x48);
          plVar7 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                     (param_1);
          if (plVar7 != (long *)0x0) {
            lVar11 = *plVar7;
            uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar12 != 0) {
              piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
                  puVar8 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
                  goto LAB_02c14f4c;
                }
                uVar12 = uVar12 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar12 != 0);
            }
            puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,0);
LAB_02c14f4c:
            iVar5 = (*(code *)*puVar8)(plVar7,puVar8[1]);
            if (lVar10 != 0) {
              if (*(int *)(lVar10 + 0x18) == 0) {
                bVar3 = false;
              }
              else {
                iVar5 = System_Array__IndexOf_int__32d40f8
                                  (*(undefined8 *)(lVar10 + 0x10),iVar5 + 1,0,
                                   *(int *)(lVar10 + 0x18),
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_06071ca8 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                              0xc0) + 0x158));
                bVar3 = iVar5 != -1;
              }
              return bVar3;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

