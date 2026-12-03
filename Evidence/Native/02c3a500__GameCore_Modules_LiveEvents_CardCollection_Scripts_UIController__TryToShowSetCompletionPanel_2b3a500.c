/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UIController$$TryToShowSetCompletionPanel
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__TryToShowSetCompletionPanel (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UIController$$TryToShowSetCompletionPanel
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__TryToShowSetCompletionPanel
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__TryToShowSetCompletionPanel_2b3a500
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0607ee38;
                    /* try { // try from 02c3a500 to 02d3a533 has its CatchHandler @ 02c3a570 */
  if ((bRam000000000646eb60 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ee38);
                    /* try { // try from 02c3a534 to 02d3a55f has its CatchHandler @ 02c3a428 */
    bRam000000000646eb60 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
                    /* try { // try from 02c3a560 to 02d3a563 has its CatchHandler @ 02c3a568 */
                    /* try { // try from 02c3a564 to 02d3a587 has its CatchHandler @ 02c3a428 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3a560 with catch @ 02c3a568
                        */
  thunk_FUN_028d9024(&uStack_58,param_1);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3a4ec with catch @ 02c3a56c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c3a500 with catch @ 02c3a570
                        */
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
                    /* try { // try from 02c3a588 to 02d3a58b has its CatchHandler @ 02c3a5ac */
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__TryToShowSetCompletionPanel_d__16__MoveNext_2b3a66c
            (&uStack_70);
                    /* try { // try from 02c3a58c to 02d3a5b3 has its CatchHandler @ 02c3a428 */
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

