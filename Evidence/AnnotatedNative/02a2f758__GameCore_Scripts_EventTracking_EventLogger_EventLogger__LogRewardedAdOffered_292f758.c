/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRewardedAdOffered
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRewardedAdOffered (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRewardedAdOffered
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRewardedAdOffered
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t type, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRewardedAdOffered_292f758
          (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06073d10;
                    /* try { // try from 02a2f764 to 02b2f767 has its CatchHandler @ 02a2f774 */
                    /* try { // try from 02a2f768 to 02b2f777 has its CatchHandler @ 02a2f754 */
                    /* catch() { ... } // from try @ 02a2f764 with catch @ 02a2f774 */
  if ((bRam000000000646d993 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073d10);
    bRam000000000646d993 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_50 = CONCAT44(uStack_50._4_4_,param_2);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_EventLogger__LogRewardedAdOffered_d__7__30e5cc4
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}

