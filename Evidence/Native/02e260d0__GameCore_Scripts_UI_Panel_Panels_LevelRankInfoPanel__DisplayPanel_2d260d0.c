/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LevelRankInfoPanel$$DisplayPanel
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__DisplayPanel (_GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LevelRankInfoPanel$$DisplayPanel
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__DisplayPanel
   (_GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__DisplayPanel_2d260d0(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_0608a330;
                    /* try { // try from 02e260e0 to 02f2612b has its CatchHandler @ 02e2612c */
  if ((bRam000000000646fc22 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a330);
    bRam000000000646fc22 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* catch() { ... } // from try @ 02e260e0 with catch @ 02e2612c */
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
                    /* catch() { ... } // from try @ 02e260a8 with catch @ 02e26130 */
  uStack_58 = param_1;
                    /* catch() { ... } // from try @ 02e2609c with catch @ 02e2613c */
  thunk_FUN_028d9024(&uStack_58,param_1);
                    /* catch() { ... } // from try @ 02e26044 with catch @ 02e26140 */
                    /* catch() { ... } // from try @ 02e2603c with catch @ 02e26144 */
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
                    /* catch() { ... } // from try @ 02e25f08 with catch @ 02e26150 */
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
                    /* catch() { ... } // from try @ 02e2601c with catch @ 02e26158
                       catch() { ... } // from try @ 02e26084 with catch @ 02e26158 */
  _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__DisplayPanel_d__8__MoveNext_2d26320
            (&uStack_70);
                    /* try { // try from 02e26160 to 02f2616f has its CatchHandler @ 02e26178 */
                    /* catch() { ... } // from try @ 02e25f5c with catch @ 02e26168
                       catch() { ... } // from try @ 02e26058 with catch @ 02e26168 */
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
                    /* try { // try from 02e26170 to 02f2617b has its CatchHandler @ 02e25a3c */
                    /* catch() { ... } // from try @ 02e25f30 with catch @ 02e26178
                       catch() { ... } // from try @ 02e2606c with catch @ 02e26178
                       catch() { ... } // from try @ 02e26160 with catch @ 02e26178 */
  return;
}

