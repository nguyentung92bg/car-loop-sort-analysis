/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$get_Displayable
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__get_Displayable (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$get_Displayable
   bool 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__get_Displayable
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o*
   __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__get_Displayable_2ac55dc
               (undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  int *piVar10;
  long *plVar11;
  
  uVar7 = _GameCore_Scripts_UI_Panel_Panel__get_Displayable_2d23aa0(param_1,0);
  if ((uVar7 & 1) == 0) {
                    /* try { // try from 02bc5608 to 02cc560b has its CatchHandler @ 02bc5610 */
                    /* try { // try from 02bc560c to 02cc5633 has its CatchHandler @ 02bc53e8 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bc5608 with catch @ 02bc5610
                        */
    return false;
  }
  plVar8 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__get_LiveEvent_2ac554c
                             (param_1);
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bc55a4 with catch @ 02bc5614
                        */
    FUN_028c284c();
  }
  if ((bRam000000000646e6fc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720,0);
    FUN_028c25b8(PTR_DAT_0607b598);
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646e6fc = 1;
  }
  iVar2 = (**(code **)(*plVar8 + 0x198))(plVar8,*(undefined8 *)(*plVar8 + 0x1a0));
  if (iVar2 != 3) {
    return false;
  }
  plVar11 = (long *)plVar8[4];
  if (plVar11 != (long *)0x0) {
    lVar9 = *plVar11;
    uVar7 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar7 != 0) {
      piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607b598) {
          puVar6 = (undefined8 *)(lVar9 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02bb7ec4;
        }
        uVar7 = uVar7 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar7 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_0607b598,0);
LAB_02bb7ec4:
    iVar2 = (*(code *)*puVar6)(plVar11,0,puVar6[1]);
    puVar1 = PTR_DAT_06072988;
    if (plVar8 != (long *)0x0) {
      lVar9 = *plVar8;
      uVar7 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar7 != 0) {
        piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06072988) {
            puVar6 = (undefined8 *)(lVar9 + (long)(*piVar10 + 2) * 0x10 + 0x138);
            goto LAB_02bb7f34;
          }
          uVar7 = uVar7 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar7 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06072988,2);
LAB_02bb7f34:
      iVar3 = (*(code *)*puVar6)(plVar8,puVar6[1]);
      lVar9 = *plVar8;
      uVar7 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar7 != 0) {
        piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
            puVar6 = (undefined8 *)(lVar9 + (long)(*piVar10 + 1) * 0x10 + 0x138);
            goto LAB_02bb7f94;
          }
          uVar7 = uVar7 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar7 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,1);
LAB_02bb7f94:
      iVar4 = (*(code *)*puVar6)(plVar8,puVar6[1]);
      if (iVar3 == iVar4) {
        uVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowBankRewardsPanelForCompletedState_2ab6c74
                          (plVar8);
        iVar2 = iVar2 - (uVar5 & 1);
      }
      return 0 < iVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

