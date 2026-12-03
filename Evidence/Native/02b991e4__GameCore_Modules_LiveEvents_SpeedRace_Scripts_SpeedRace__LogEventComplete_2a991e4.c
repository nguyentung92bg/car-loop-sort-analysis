/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$LogEventComplete
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__LogEventComplete (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$LogEventComplete
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__LogEventComplete
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined8 _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__LogEventComplete_2a991e4(void)

{
  undefined *puVar1;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_0607c150;
                    /* try { // try from 02b991e8 to 02c991ef has its CatchHandler @ 02b991f0 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b991d4 with catch @ 02b991f0
                       catch(type#2 @ 00000000) { ... } // from try @ 02b991e8 with catch @ 02b991f0
                        */
  if ((bRam000000000646e600 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c150);
    bRam000000000646e600 = 1;
  }
  uStack_30 = 0;
  uStack_28 = 0;
  thunk_FUN_028d9024(&uStack_28,0);
  uStack_30 = CONCAT44(uStack_30._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_SpeedRace__LogEventComplete_d__148__30e6c14
            (&uStack_28,&uStack_30,*(undefined8 *)puVar1);
  return 0;
}

