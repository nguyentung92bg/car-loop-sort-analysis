/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LevelRankInfoPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__Open (_GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LevelRankInfoPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__Open
   (_GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel_o* __this, System_Action_o* callback, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__Open_2d25fb4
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
  
  puVar1 = PTR_DAT_0608a328;
  if ((bRam000000000646fc21 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a328);
    bRam000000000646fc21 = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
                    /* try { // try from 02e2601c to 02f26033 has its CatchHandler @ 02e26158 */
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
                    /* try { // try from 02e2603c to 02f2603f has its CatchHandler @ 02e26144 */
  thunk_FUN_028d9024(&uStack_60,param_2);
                    /* try { // try from 02e26044 to 02f26047 has its CatchHandler @ 02e26140 */
                    /* try { // try from 02e26048 to 02f26057 has its CatchHandler @ 02e25a3c */
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
                    /* try { // try from 02e26058 to 02f26067 has its CatchHandler @ 02e26168 */
  _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__Open_d__6__MoveNext_2d2761c(&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
                    /* try { // try from 02e2606c to 02f26073 has its CatchHandler @ 02e26178 */
                    /* try { // try from 02e26074 to 02f26083 has its CatchHandler @ 02e25a3c */
  return;
}

