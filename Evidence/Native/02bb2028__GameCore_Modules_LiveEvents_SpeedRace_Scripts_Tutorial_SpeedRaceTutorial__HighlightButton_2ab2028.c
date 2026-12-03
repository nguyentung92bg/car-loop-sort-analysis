/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$HighlightButton
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial__HighlightButton (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$HighlightButton
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial__HighlightButton
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial__HighlightButton_2ab2028
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar4 = PTR_DAT_0607c738;
  puVar3 = PTR_DAT_0607c730;
  puVar2 = PTR_DAT_0607c728;
  puVar1 = PTR_DAT_060713f0;
                    /* try { // try from 02bb2064 to 02cb2067 has its CatchHandler @ 02bb2080 */
                    /* try { // try from 02bb2068 to 02cb206f has its CatchHandler @ 02bb1ca8 */
  if ((bRam000000000646e6bd & 1) == 0) {
                    /* try { // try from 02bb2070 to 02cb2073 has its CatchHandler @ 02bb2084 */
                    /* try { // try from 02bb2074 to 02cb2077 has its CatchHandler @ 02bb207c */
    FUN_028c25b8(PTR_DAT_0607c738);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb1f70 with catch @ 02bb2078
                       try { // try from 02bb2078 to 02cb209f has its CatchHandler @ 02bb1ca8 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb1f64 with catch @ 02bb207c
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb2074 with catch @ 02bb207c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb2064 with catch @ 02bb2080
                        */
    FUN_028c25b8(PTR_DAT_0607c730);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb1f28 with catch @ 02bb2084
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb2070 with catch @ 02bb2084
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb1ec4 with catch @ 02bb2088
                        */
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_0607c728);
                    /* try { // try from 02bb20a0 to 02cb20a3 has its CatchHandler @ 02bb20b8 */
    bRam000000000646e6bd = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* catch() { ... } // from try @ 02bb20a0 with catch @ 02bb20b8 */
  System_Func_UniTask____ctor_4a5557c(uVar5,param_1,*(undefined8 *)puVar2,0);
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
            (&uStack_80,param_1,0,0,uVar5,0,0,*(undefined8 *)puVar3);
                    /* try { // try from 02bb20f0 to 02cb2117 has its CatchHandler @ 02bb212c */
  uStack_58 = uStack_78;
  uStack_60 = uStack_80;
  uStack_48 = uStack_68;
  uStack_50 = uStack_70;
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
            (param_1,&uStack_60,*(undefined8 *)puVar4);
  return;
}

