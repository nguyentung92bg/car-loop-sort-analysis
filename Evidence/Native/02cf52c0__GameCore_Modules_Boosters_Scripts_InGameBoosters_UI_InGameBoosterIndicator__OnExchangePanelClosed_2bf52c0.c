/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$OnExchangePanelClosed
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__OnExchangePanelClosed (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$OnExchangePanelClosed
   void 
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__OnExchangePanelClosed
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__OnExchangePanelClosed_2bf52c0
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uStack_28;
  
                    /* try { // try from 02cf52c0 to 02df5387 has its CatchHandler @ 02cf52c0
                       catch() { ... } // from try @ 02cf52c0 with catch @ 02cf52c0
                       catch() { ... } // from try @ 02cf5a4c with catch @ 02cf52c0
                       catch() { ... } // from try @ 02cf5b18 with catch @ 02cf52c0
                       catch() { ... } // from try @ 02cf5bac with catch @ 02cf52c0
                       catch() { ... } // from try @ 02cf5ca0 with catch @ 02cf52c0 */
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646f177 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082660);
    FUN_028c25b8(PTR_DAT_06082630);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f177 = 1;
  }
  puVar2 = PTR_DAT_06070fe8;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Scripts_GameManager__Resume_2cff960(**(long **)(*(long *)puVar1 + 0xb8),0);
    lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar2);
    if (lVar4 != 0) {
      lVar4 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                        (lVar4,*(undefined8 *)PTR_DAT_06082630);
      uVar3 = (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
      if (lVar4 != 0) {
        uVar5 = _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__TryConsumeRewardedBooster_2becc5c
                          (lVar4,uVar3);
        if ((uVar5 & 1) == 0) {
          return;
        }
        lVar4 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_InGameBooster_2bf4314
                          (param_1);
                    /* try { // try from 02cf5388 to 02df5393 has its CatchHandler @ 02cf5b78 */
        if (lVar4 != 0) {
          uVar5 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsUsable_2bf1b30
                            ();
          if ((uVar5 & 1) == 0) {
            return;
          }
          lVar4 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_InGameBooster_2bf4314
                            (param_1);
          uStack_28 = 0;
          System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,600,*(undefined8 *)PTR_DAT_06082660);
          if (lVar4 != 0) {
            *(undefined8 *)(lVar4 + 0x24) = uStack_28;
            plVar6 = (long *)_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_InGameBooster_2bf4314
                                       (param_1);
            if (plVar6 != (long *)0x0) {
                    /* try { // try from 02cf53dc to 02df5433 has its CatchHandler @ 02cf5b6c */
              (**(code **)(*plVar6 + 0x1b8))(plVar6,*(undefined8 *)(*plVar6 + 0x1c0));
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

