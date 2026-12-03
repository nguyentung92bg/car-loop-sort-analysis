/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$ShowInfoPanel
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial__ShowInfoPanel (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$ShowInfoPanel
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial__ShowInfoPanel
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial__ShowInfoPanel_2ab2114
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
  
  puVar4 = PTR_DAT_0607c740;
  puVar3 = PTR_DAT_0607c738;
  puVar2 = PTR_DAT_0607c730;
  puVar1 = PTR_DAT_060713f0;
                    /* try { // try from 02bb2118 to 02cb2123 has its CatchHandler @ 02bb1ca8 */
                    /* try { // try from 02bb2124 to 02cb212b has its CatchHandler @ 02bb212c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bb20f0 with catch @ 02bb212c
                       catch(type#2 @ 00000000) { ... } // from try @ 02bb2124 with catch @ 02bb212c
                        */
                    /* try { // try from 02bb2130 to 02cb2183 has its CatchHandler @ 02bb2130
                       catch() { ... } // from try @ 02bb2130 with catch @ 02bb2130
                       catch() { ... } // from try @ 02bb2330 with catch @ 02bb2130
                       catch() { ... } // from try @ 02bb2414 with catch @ 02bb2130
                       catch() { ... } // from try @ 02bb2460 with catch @ 02bb2130
                       catch() { ... } // from try @ 02bb2544 with catch @ 02bb2130 */
  if ((bRam000000000646e6be & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c738);
    FUN_028c25b8(PTR_DAT_0607c730);
    FUN_028c25b8(PTR_DAT_060713f0);
                    /* try { // try from 02bb2184 to 02cb2187 has its CatchHandler @ 02bb2424 */
    FUN_028c25b8(PTR_DAT_0607c740);
    bRam000000000646e6be = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02bb21a4 to 02cb21a7 has its CatchHandler @ 02bb241c */
  System_Func_UniTask____ctor_4a5557c(uVar5,param_1,*(undefined8 *)puVar4,0);
                    /* try { // try from 02bb21ac to 02cb21b7 has its CatchHandler @ 02bb2420 */
                    /* try { // try from 02bb21cc to 02cb2297 has its CatchHandler @ 02bb2430 */
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
            (&uStack_80,param_1,1,0,uVar5,0,0,*(undefined8 *)puVar2);
  uStack_58 = uStack_78;
  uStack_60 = uStack_80;
  uStack_48 = uStack_68;
  uStack_50 = uStack_70;
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
            (param_1,&uStack_60,*(undefined8 *)puVar3);
  return;
}

