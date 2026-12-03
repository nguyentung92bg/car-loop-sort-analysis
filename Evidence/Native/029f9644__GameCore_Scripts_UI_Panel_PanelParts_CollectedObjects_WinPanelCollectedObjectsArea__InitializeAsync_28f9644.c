/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.WinPanelCollectedObjectsArea$$InitializeAsync
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea__InitializeAsync (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.WinPanelCollectedObjectsArea$$InitializeAsync
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea__InitializeAsync
   (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea__InitializeAsync_28f9644
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_060724c8;
  if ((bRam000000000646d794 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060724c8);
    bRam000000000646d794 = 1;
  }
  uStack_50 = 0;
                    /* try { // try from 029f96a0 to 02af96a3 has its CatchHandler @ 029f9840 */
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,0);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea__InitializeAsync_d__0__MoveNext_28fa16c
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

