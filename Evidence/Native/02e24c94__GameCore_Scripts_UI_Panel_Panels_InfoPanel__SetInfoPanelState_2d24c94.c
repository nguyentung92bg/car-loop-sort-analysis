/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.InfoPanel$$SetInfoPanelState
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_InfoPanel__SetInfoPanelState (_GameCore_Scripts_UI_Panel_Panels_InfoPanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.InfoPanel$$SetInfoPanelState
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_InfoPanel__SetInfoPanelState
   (_GameCore_Scripts_UI_Panel_Panels_InfoPanel_o* __this, bool isActive, const MethodInfo* method);
    */

void _GameCore_Scripts_UI_Panel_Panels_InfoPanel__SetInfoPanelState_2d24c94
               (undefined8 param_1,undefined1 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_0608a2e0;
                    /* catch() { ... } // from try @ 02e24a30 with catch @ 02e24c94 */
                    /* catch() { ... } // from try @ 02e24c80 with catch @ 02e24c98 */
                    /* catch() { ... } // from try @ 02e24a24 with catch @ 02e24c9c */
                    /* catch() { ... } // from try @ 02e24a68 with catch @ 02e24ca0 */
                    /* catch() { ... } // from try @ 02e24b34 with catch @ 02e24ca8 */
  if ((bRam000000000646fc19 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a2e0);
                    /* try { // try from 02e24ccc to 02f24ce3 has its CatchHandler @ 02e24ec0 */
    bRam000000000646fc19 = 1;
  }
                    /* try { // try from 02e24ce4 to 02f24d8b has its CatchHandler @ 02e24990 */
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_50 = CONCAT71(uStack_50._1_7_,param_2) & 0xffffffffffffff01;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_UI_Panel_Panels_InfoPanel__SetInfoPanelState_d__4__MoveNext_2d25248(&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

