/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__Close (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__Close
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o*
   __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__Close_2ad4810
               (undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  
  puVar1 = PTR_DAT_0607cff0;
                    /* try { // try from 02bd4824 to 02cd4827 has its CatchHandler @ 02bd48dc */
                    /* try { // try from 02bd4828 to 02cd482f has its CatchHandler @ 02bd48e4 */
                    /* try { // try from 02bd4840 to 02cd485f has its CatchHandler @ 02bd48e0 */
  if ((bRam000000000646e7e8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cff0);
    bRam000000000646e7e8 = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
                    /* try { // try from 02bd4874 to 02cd487f has its CatchHandler @ 02bd48d8 */
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_50 = param_2;
                    /* try { // try from 02bd4894 to 02cd489f has its CatchHandler @ 02bd48d4 */
  thunk_FUN_028d9024(&uStack_50,param_2);
                    /* try { // try from 02bd48a0 to 02cd48c7 has its CatchHandler @ 02bd4728 */
  uStack_48 = CONCAT71(uStack_48._1_7_,param_3) & 0xffffffffffffff01;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__Close_d__23__MoveNext_2ad6948
            (&uStack_70);
                    /* try { // try from 02bd48c8 to 02cd48cb has its CatchHandler @ 02bd48d0 */
                    /* try { // try from 02bd48cc to 02cd48f7 has its CatchHandler @ 02bd4728 */
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd48c8 with catch @ 02bd48d0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd4894 with catch @ 02bd48d4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd4874 with catch @ 02bd48d8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd4824 with catch @ 02bd48dc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd4840 with catch @ 02bd48e0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd4828 with catch @ 02bd48e4
                        */
  return;
}

