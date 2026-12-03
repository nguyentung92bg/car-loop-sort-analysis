/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$LogEventComplete
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__LogEventComplete (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$LogEventComplete
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__LogEventComplete
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__LogEventComplete_2b33d70
          (long *param_1)

{
  uint uVar1;
  
                    /* try { // try from 02c33d84 to 02d33d8f has its CatchHandler @ 02c34020 */
  if ((bRam000000000646eb26 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646eb26 = 1;
  }
  uVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
                    /* try { // try from 02c33db4 to 02d33dbf has its CatchHandler @ 02c34040 */
  if ((uVar1 & 0xfffffffe) == 2) {
                    /* try { // try from 02c33dc4 to 02d33ddb has its CatchHandler @ 02c34030 */
    if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c33de8 to 02d33df3 has its CatchHandler @ 02c3402c */
      FUN_028c284c();
    }
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionFinished_293c4c0
              (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),0);
  }
  return 0;
}

