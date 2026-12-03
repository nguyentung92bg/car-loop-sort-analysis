/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSessionActive
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSessionActive (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSessionActive
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSessionActive
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSessionActive_2949034
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06074c28;
  if ((bRam000000000646da6f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074c28);
    bRam000000000646da6f = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_EventLogger__LogSessionActive_d__270__30e5cfc
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}

