/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$LogEventComplete
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogEventComplete (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$LogEventComplete
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogEventComplete
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogEventComplete_2abae90
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0607c9b0;
  if ((bRam000000000646e717 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c9b0);
    bRam000000000646e717 = 1;
  }
                    /* try { // try from 02bbaecc to 02cbaed3 has its CatchHandler @ 02bbb058 */
                    /* try { // try from 02bbaedc to 02cbaeeb has its CatchHandler @ 02bbb05c */
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  thunk_FUN_028d9024(&uStack_40,0);
  uStack_38 = param_1;
  thunk_FUN_028d9024(&uStack_38,param_1);
                    /* try { // try from 02bbaefc to 02cbaf03 has its CatchHandler @ 02bbb054 */
                    /* try { // try from 02bbaf0c to 02cbaf0f has its CatchHandler @ 02bbb044 */
  uStack_48 = CONCAT44(uStack_48._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_SeasonalPass__LogEventComplete_d__115__30e6904
            (&uStack_40,&uStack_48,*(undefined8 *)puVar1);
                    /* try { // try from 02bbaf1c to 02cbaf33 has its CatchHandler @ 02bbb050 */
  return 0;
}

