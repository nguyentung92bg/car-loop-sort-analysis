/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.FailPanelCollectedObjectsArea$$<OnEndGameOfferPurchased>g__IsReadyToLogKeepPlaying|6_0
bool _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea___OnEndGameOfferPurchased_g__IsReadyToLogKeepPlaying_6_0 (int32_t eventType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.FailPanelCollectedObjectsArea$$<OnEndGameOfferPurchased>g__IsReadyToLogKeepPlaying|6_0
   bool 
   _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea___OnEndGameOfferPurchased_g__IsReadyToLogKeepPlaying_6_0
   (int32_t eventType, const MethodInfo* method); */

undefined8
_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea___OnEndGameOfferPurchased_g__IsReadyToLogKeepPlaying_6_0_28f8e10
          (undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int *piVar8;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646d78f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072468);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646d78f = 1;
  }
  uStack_24 = 0;
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  if ((lVar3 != 0) &&
     (plVar4 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890
                                 (lVar3,param_1,0), plVar4 != (long *)0x0)) {
    iVar2 = (**(code **)(*plVar4 + 0x198))(plVar4,*(undefined8 *)(*plVar4 + 0x1a0));
    if (iVar2 == 2) {
      lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
      if (lVar3 == 0) goto LAB_029f8f3c;
      uVar5 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890
                        (lVar3,param_1,0);
      puVar1 = PTR_DAT_06072468;
      plVar4 = (long *)thunk_FUN_0287a254(uVar5,*(undefined8 *)PTR_DAT_06072468);
      if (plVar4 != (long *)0x0) {
        lVar3 = *plVar4;
        uVar7 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
              puVar6 = (undefined8 *)(lVar3 + (long)*piVar8 * 0x10 + 0x138);
              goto LAB_029f8f0c;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,0);
LAB_029f8f0c:
        uVar7 = (*(code *)*puVar6)(plVar4,&uStack_24,puVar6[1]);
        if ((uVar7 & 1) != 0) {
          return 1;
        }
      }
    }
    return 0;
  }
LAB_029f8f3c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

