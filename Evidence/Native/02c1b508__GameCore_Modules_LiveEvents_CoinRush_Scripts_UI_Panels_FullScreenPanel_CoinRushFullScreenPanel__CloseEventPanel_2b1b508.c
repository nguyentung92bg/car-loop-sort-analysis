/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$CloseEventPanel
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__CloseEventPanel (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$CloseEventPanel
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__CloseEventPanel
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__CloseEventPanel_2b1b508
               (long *param_1)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined8 uStack_18;
  
  if ((bRam000000000646ea4c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df70);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646ea4c = 1;
  }
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__UpdateCachedData_2b1b698
            (param_1);
  (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
  lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                    (param_1);
  if (lVar3 != 0) {
    uVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8();
    if ((uVar4 & 1) == 0) {
      return;
    }
    lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                      (param_1);
    if ((lVar3 != 0) &&
       (plVar5 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                   (), plVar5 != (long *)0x0)) {
      lVar3 = *plVar5;
      uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar4 != 0) {
        piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0607df70) {
            puVar6 = (undefined8 *)(lVar3 + (long)(*piVar7 + 2) * 0x10 + 0x138);
            goto LAB_02c1b5e4;
          }
          uVar4 = uVar4 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar4 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0607df70,2);
LAB_02c1b5e4:
      uVar4 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      if ((uVar4 & 1) == 0) {
        plVar5 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                                   (param_1);
        if (plVar5 == (long *)0x0) goto LAB_02c1b694;
        iVar1 = (**(code **)(*plVar5 + 0x198))(plVar5,*(undefined8 *)(*plVar5 + 0x1a0));
        if (iVar1 != 3) {
          return;
        }
      }
      lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                        (param_1);
      plVar5 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                                 (param_1);
      if (plVar5 != (long *)0x0) {
        uVar2 = (**(code **)(*plVar5 + 0x278))(plVar5,*(undefined8 *)(*plVar5 + 0x280));
        uStack_18 = 0;
        System_Nullable_int____ctor_37d569c(&uStack_18,uVar2,*(undefined8 *)PTR_DAT_0606d978);
        if (lVar3 != 0) {
          iVar1 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableRewardCount_2b12d88
                            (lVar3,uStack_18);
          if (iVar1 == 0) {
            plVar5 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                                       (param_1);
            if (plVar5 == (long *)0x0) goto LAB_02c1b694;
            (**(code **)(*plVar5 + 0x428))(plVar5,*(undefined8 *)(*plVar5 + 0x430));
          }
          return;
        }
      }
    }
  }
LAB_02c1b694:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

