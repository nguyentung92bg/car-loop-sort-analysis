/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__Close (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__Close
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this,
   System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__Close_2b46320
          (long *param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  
                    /* try { // try from 02c46320 to 02d4632b has its CatchHandler @ 02c463d8 */
  puVar1 = PTR_DAT_060727c8;
                    /* try { // try from 02c46338 to 02d46347 has its CatchHandler @ 02c463e0 */
                    /* try { // try from 02c46348 to 02d46387 has its CatchHandler @ 02c46040 */
  if ((bRam000000000646ebb5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646ebb5 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d882 == '\0') {
                    /* try { // try from 02c46388 to 02d4638b has its CatchHandler @ 02c46418 */
                    /* try { // try from 02c4638c to 02d46393 has its CatchHandler @ 02c46424 */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02c46394 to 02d46397 has its CatchHandler @ 02c4640c */
                    /* try { // try from 02c46398 to 02d4639b has its CatchHandler @ 02c46404 */
    cRam000000000646d882 = '\x01';
  }
                    /* try { // try from 02c4639c to 02d4639f has its CatchHandler @ 02c46400 */
  lVar3 = *(long *)puVar1;
                    /* try { // try from 02c463a0 to 02d463a3 has its CatchHandler @ 02c463e8 */
                    /* try { // try from 02c463a4 to 02d463a7 has its CatchHandler @ 02c463e4 */
  if (*(int *)(lVar3 + 0xe0) == 0) {
                    /* try { // try from 02c463a8 to 02d463af has its CatchHandler @ 02c463fc */
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
                    /* try { // try from 02c463b0 to 02d463b3 has its CatchHandler @ 02c463dc */
                    /* try { // try from 02c463b4 to 02d463b7 has its CatchHandler @ 02c463d0 */
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x48);
                    /* try { // try from 02c463b8 to 02d463bf has its CatchHandler @ 02c463c4 */
                    /* try { // try from 02c463c0 to 02d4643b has its CatchHandler @ 02c46040 */
                    /* catch() { ... } // from try @ 02c463b8 with catch @ 02c463c4 */
                    /* catch() { ... } // from try @ 02c462c0 with catch @ 02c463c8 */
                    /* catch() { ... } // from try @ 02c462b4 with catch @ 02c463cc */
  if ((lVar3 != 0) &&
     (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_060727d8),
     lVar3 != 0)) {
                    /* catch() { ... } // from try @ 02c463b4 with catch @ 02c463d0 */
                    /* catch() { ... } // from try @ 02c4629c with catch @ 02c463d4
                       catch() { ... } // from try @ 02c462dc with catch @ 02c463d4 */
    _Project_Scripts_Backend_Services_CardCollectionService__RemoveShownReceivedCard_2ca6650
              (lVar3,0);
                    /* catch() { ... } // from try @ 02c46320 with catch @ 02c463d8 */
                    /* catch() { ... } // from try @ 02c463b0 with catch @ 02c463dc */
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__MoveRewardToTarget_2b46404
              (param_1);
                    /* catch() { ... } // from try @ 02c46338 with catch @ 02c463e0 */
                    /* catch() { ... } // from try @ 02c463a4 with catch @ 02c463e4 */
                    /* catch() { ... } // from try @ 02c463a0 with catch @ 02c463e8 */
                    /* catch() { ... } // from try @ 02c46308 with catch @ 02c463ec */
                    /* catch() { ... } // from try @ 02c4622c with catch @ 02c463f0 */
                    /* catch() { ... } // from try @ 02c462e4 with catch @ 02c463f4 */
                    /* catch() { ... } // from try @ 02c4624c with catch @ 02c463f8 */
                    /* catch() { ... } // from try @ 02c463a8 with catch @ 02c463fc */
    if ((bRam000000000646fc0a & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713e8,param_2,param_3 & 1,0);
      FUN_028c25b8(PTR_DAT_06070fe0);
      FUN_028c25b8(PTR_DAT_06071028);
      bRam000000000646fc0a = 1;
    }
    puVar2 = PTR_DAT_06071028;
    (**(code **)(*param_1 + 0x1f8))(param_1,0,*(undefined8 *)(*param_1 + 0x200));
    _GameCore_Scripts_UI_Panel_Panel__ResetPoolableMask_2d239d8(param_1);
    puVar1 = PTR_DAT_06070fe0;
    if ((param_3 & 1) == 0) {
      plVar4 = (long *)param_1[4];
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
      }
    }
    else {
      lVar3 = param_1[4];
      if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__RemoveCommandDirectly_2985eec(lVar3,0);
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0xe0);
      if (lVar3 != 0) {
        (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),0,*(undefined8 *)(lVar3 + 0x28));
      }
    }
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    return *(undefined1 (*) [16])(*(long *)(lVar3 + 0xb8) + 0x10);
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c4639c with catch @ 02c46400 */
  FUN_028c284c();
}

