/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$ShowOfferPanel
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__ShowOfferPanel (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a85ce4) */
/* WARNING: Removing unreachable block (ram,0x02a85d14) */
/* WARNING: Removing unreachable block (ram,0x02a85d20) */
/* WARNING: Removing unreachable block (ram,0x02a85d24) */
/* WARNING: Removing unreachable block (ram,0x02a85d2c) */
/* WARNING: Removing unreachable block (ram,0x02a85d38) */
/* WARNING: Removing unreachable block (ram,0x02a85d40) */
/* WARNING: Removing unreachable block (ram,0x02a85d4c) */
/* WARNING: Removing unreachable block (ram,0x02a85d64) */
/* WARNING: Removing unreachable block (ram,0x02a85d70) */
/* WARNING: Removing unreachable block (ram,0x02a85754) */
/* WARNING: Removing unreachable block (ram,0x02a85770) */
/* WARNING: Removing unreachable block (ram,0x02a85790) */
/* WARNING: Removing unreachable block (ram,0x02a8579c) */
/* WARNING: Removing unreachable block (ram,0x02a857a0) */
/* WARNING: Removing unreachable block (ram,0x02a8582c) */
/* WARNING: Removing unreachable block (ram,0x02a857a8) */
/* WARNING: Removing unreachable block (ram,0x02a857b4) */
/* WARNING: Removing unreachable block (ram,0x02a857bc) */
/* WARNING: Removing unreachable block (ram,0x02a857c8) */
/* WARNING: Removing unreachable block (ram,0x02a857e8) */
/* WARNING: Removing unreachable block (ram,0x02a85838) */
/* WARNING: Removing unreachable block (ram,0x02a85840) */
/* WARNING: Removing unreachable block (ram,0x02a857fc) */
/* WARNING: Removing unreachable block (ram,0x02a85804) */
/* WARNING: Removing unreachable block (ram,0x02a85810) */
/* WARNING: Removing unreachable block (ram,0x02a85818) */
/* WARNING: Removing unreachable block (ram,0x02a8585c) */
/* WARNING: Removing unreachable block (ram,0x02a85d94) */
/* WARNING: Removing unreachable block (ram,0x02a85da0) */
/* WARNING: Removing unreachable block (ram,0x02a85aec) */
/* WARNING: Removing unreachable block (ram,0x02a85b08) */
/* WARNING: Removing unreachable block (ram,0x02a85b28) */
/* WARNING: Removing unreachable block (ram,0x02a85b34) */
/* WARNING: Removing unreachable block (ram,0x02a85b38) */
/* WARNING: Removing unreachable block (ram,0x02a85b40) */
/* WARNING: Removing unreachable block (ram,0x02a85b4c) */
/* WARNING: Removing unreachable block (ram,0x02a85b50) */
/* WARNING: Removing unreachable block (ram,0x02a85b64) */
/* WARNING: Removing unreachable block (ram,0x02a85b6c) */
/* WARNING: Removing unreachable block (ram,0x02a85b80) */
/* WARNING: Removing unreachable block (ram,0x02a85be8) */
/* WARNING: Removing unreachable block (ram,0x02a85bf0) */
/* WARNING: Removing unreachable block (ram,0x02a85c1c) */
/* WARNING: Removing unreachable block (ram,0x02a85c04) */
/* WARNING: Removing unreachable block (ram,0x02a85b88) */
/* WARNING: Removing unreachable block (ram,0x02a85b90) */
/* WARNING: Removing unreachable block (ram,0x02a85b98) */
/* WARNING: Removing unreachable block (ram,0x02a85bb0) */
/* WARNING: Removing unreachable block (ram,0x02a85bc4) */
/* WARNING: Removing unreachable block (ram,0x02a85bcc) */
/* WARNING: Removing unreachable block (ram,0x02a85bd8) */
/* WARNING: Removing unreachable block (ram,0x02a85c10) */
/* WARNING: Removing unreachable block (ram,0x02a85ba4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$ShowOfferPanel
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__ShowOfferPanel
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__ShowOfferPanel_2ac9a60
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar1 = PTR_DAT_0607cd38;
  if ((bRam000000000646e7ef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_0607a3c0);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_0607cd40);
    FUN_028c25b8(PTR_DAT_0607cd38);
    bRam000000000646e7ef = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar7,0);
  if (lVar7 != 0) {
    *(undefined8 *)(lVar7 + 0x18) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x18),param_1);
    lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                      (param_1);
    if (lVar8 != 0) {
      uVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                        (lVar8,0);
      *(undefined4 *)(lVar7 + 0x10) = uVar5;
      lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                        (param_1);
      if (lVar8 != 0) {
        *(undefined4 *)(lVar8 + 0x40) = 8;
        lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                          (param_1);
        puVar4 = PTR_DAT_0607cd40;
        puVar3 = PTR_DAT_060713f0;
        puVar2 = PTR_DAT_060713e8;
        puVar1 = PTR_DAT_060713e0;
        if ((lVar8 != 0) && (*(long *)(lVar8 + 0x28) != 0)) {
          _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__ShowOfferPanelOnSubFlow_2abd388
                    (*(long *)(lVar8 + 0x28),1,1,0);
          uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
          System_Func_UniTask____ctor_4a5557c(uVar9,lVar7,*(undefined8 *)puVar4,0);
                    /* try { // try from 02bc9b88 to 02cc9c1f has its CatchHandler @ 02bc9b88
                       catch() { ... } // from try @ 02bc9b88 with catch @ 02bc9b88
                       catch() { ... } // from try @ 02bc9c3c with catch @ 02bc9b88
                       catch() { ... } // from try @ 02bc9cac with catch @ 02bc9b88
                       catch() { ... } // from try @ 02bc9cec with catch @ 02bc9b88 */
          lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(lVar7,uVar9,0,0);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          puVar1 = PTR_DAT_060713e8;
          if ((bRam000000000646dc8c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060713e8,0,1,0);
            FUN_028c25b8(PTR_DAT_060762a0);
            FUN_028c25b8(PTR_DAT_060762a8);
            FUN_028c25b8(PTR_DAT_060762f8);
            bRam000000000646dc8c = 1;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
          if ((uVar6 & 1) == 0) {
            return;
          }
          if (lVar7 != 0) {
            *(undefined4 *)(lVar7 + 0x20) = 2;
            lVar8 = *(long *)puVar1;
            if (*(int *)(lVar8 + 0xe0) == 0) {
              FUN_028c272c();
              lVar8 = *(long *)puVar1;
            }
            lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
            if (lVar8 != 0) {
              System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
                        (lVar8,lVar7,*(undefined8 *)PTR_DAT_060762a0);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar7);
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

