/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathInfoPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathInfoPanel__Open (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathInfoPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathInfoPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathInfoPanel__Open
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathInfoPanel_o* __this,
   System_Action_o* callback, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathInfoPanel__Open_2a89d18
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
  
  puVar1 = PTR_DAT_060713c8;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b89cf8 with catch @ 02b89d20
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b89cb0 with catch @ 02b89d24
                        */
  if ((bRam000000000646e573 & 1) == 0) {
                    /* try { // try from 02b89d40 to 02c89d43 has its CatchHandler @ 02b89d64 */
                    /* try { // try from 02b89d44 to 02c89d6b has its CatchHandler @ 02b89c10 */
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e573 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* catch() { ... } // from try @ 02b89d40 with catch @ 02b89d64 */
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPathInfoPanelShowed_2946238
              (**(long **)(*(long *)puVar1 + 0xb8),0);
    puVar1 = PTR_DAT_0608a2d8;
                    /* try { // try from 02b89d6c to 02c89d73 has its CatchHandler @ 02b89d88 */
                    /* try { // try from 02b89d74 to 02c89d7f has its CatchHandler @ 02b89c10 */
                    /* try { // try from 02b89d80 to 02c89d87 has its CatchHandler @ 02b89d88 */
    if ((bRam000000000646fc18 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0608a2d8,param_2,0);
      bRam000000000646fc18 = 1;
    }
    uStack_50 = 0;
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
    thunk_FUN_028d9024(&uStack_60,param_2);
    uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
    if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
      FUN_028afdac();
    }
    _GameCore_Scripts_UI_Panel_Panels_InfoPanel__Open_d__3__MoveNext_2d24e04(&uStack_80);
    FUN_029d9c44((ulong)&uStack_80 | 8,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b89d6c with catch @ 02b89d88
                       catch(type#2 @ 00000000) { ... } // from try @ 02b89d80 with catch @ 02b89d88
                        */
  FUN_028c284c();
}

