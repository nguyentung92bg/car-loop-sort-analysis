/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$UpdateCachedData
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__UpdateCachedData (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$UpdateCachedData
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__UpdateCachedData
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__UpdateCachedData_2b1b698
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646ea4d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646ea4d = 1;
  }
  lVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                    (param_1);
  if (lVar5 != 0) {
    plVar6 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8()
    ;
    lVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                      (param_1);
    if ((lVar5 != 0) &&
       (plVar7 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                   (), puVar2 = PTR_DAT_060743f8, puVar1 = PTR_DAT_0606d978,
       plVar7 != (long *)0x0)) {
      lVar5 = *plVar7;
      uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar8 = (undefined8 *)(lVar5 + (long)(*piVar10 + 4) * 0x10 + 0x138);
            goto LAB_02c1b764;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_060743f8,4);
LAB_02c1b764:
      uVar4 = (*(code *)*puVar8)(plVar7,puVar8[1]);
      uStack_38 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_38,uVar4,*(undefined8 *)puVar1);
      uVar3 = uStack_38;
      if (plVar6 != (long *)0x0) {
        lVar5 = *plVar6;
        uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
              puVar8 = (undefined8 *)(lVar5 + (long)(*piVar10 + 7) * 0x10 + 0x138);
              goto LAB_02c1b7dc;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,7);
LAB_02c1b7dc:
        (*(code *)*puVar8)(plVar6,uVar3,puVar8[1]);
        lVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                          (param_1);
        if (lVar5 != 0) {
          plVar6 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                     ();
          lVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                            (param_1);
          if ((lVar5 != 0) &&
             (plVar7 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                         (), plVar7 != (long *)0x0)) {
            lVar5 = *plVar7;
            uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar9 != 0) {
              piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                  puVar8 = (undefined8 *)(lVar5 + (long)*piVar10 * 0x10 + 0x138);
                  goto LAB_02c1b864;
                }
                uVar9 = uVar9 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar9 != 0);
            }
            puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,0);
LAB_02c1b864:
            uVar4 = (*(code *)*puVar8)(plVar7,puVar8[1]);
            uStack_40 = 0;
            System_Nullable_int____ctor_37d569c(&uStack_40,uVar4,*(undefined8 *)puVar1);
            uVar3 = uStack_40;
            if (plVar6 != (long *)0x0) {
              lVar5 = *plVar6;
              uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
              if (uVar9 != 0) {
                piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                    puVar8 = (undefined8 *)(lVar5 + (long)(*piVar10 + 3) * 0x10 + 0x138);
                    goto LAB_02c1b8dc;
                  }
                  uVar9 = uVar9 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar9 != 0);
              }
              puVar8 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,3);
LAB_02c1b8dc:
              (*(code *)*puVar8)(plVar6,uVar3,puVar8[1]);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

