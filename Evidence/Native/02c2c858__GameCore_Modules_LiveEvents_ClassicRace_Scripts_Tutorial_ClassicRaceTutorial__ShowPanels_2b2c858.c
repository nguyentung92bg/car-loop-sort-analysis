/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Tutorial.ClassicRaceTutorial$$ShowPanels
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial__ShowPanels (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Tutorial.ClassicRaceTutorial$$ShowPanels
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial__ShowPanels
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial__ShowPanels_2b2c858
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
  
  puVar4 = PTR_DAT_0607e678;
  puVar3 = PTR_DAT_0607e670;
  puVar2 = PTR_DAT_0607e668;
  puVar1 = PTR_DAT_060713f0;
                    /* try { // try from 02c2c894 to 02d2c89b has its CatchHandler @ 02c2c8f8 */
  if ((bRam000000000646eae0 & 1) == 0) {
                    /* try { // try from 02c2c8a4 to 02d2c8a7 has its CatchHandler @ 02c2c8f4 */
    FUN_028c25b8(PTR_DAT_0607e678);
                    /* try { // try from 02c2c8a8 to 02d2c90f has its CatchHandler @ 02c2c7fc */
    FUN_028c25b8(PTR_DAT_0607e670);
    FUN_028c25b8(PTR_DAT_0607e668);
    FUN_028c25b8(PTR_DAT_060713f0);
    bRam000000000646eae0 = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Func_UniTask____ctor_4a5557c(uVar5,param_1,*(undefined8 *)puVar4,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2c8a4 with catch @ 02c2c8f4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2c894 with catch @ 02c2c8f8
                        */
                    /* try { // try from 02c2c910 to 02d2c913 has its CatchHandler @ 02c2c934 */
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
            (&uStack_80,param_1,1,0,uVar5,0,0,*(undefined8 *)puVar2);
                    /* try { // try from 02c2c914 to 02d2c93b has its CatchHandler @ 02c2c7fc */
  uStack_58 = uStack_78;
  uStack_60 = uStack_80;
  uStack_48 = uStack_68;
  uStack_50 = uStack_70;
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
            (param_1,&uStack_60,*(undefined8 *)puVar3);
                    /* catch() { ... } // from try @ 02c2c910 with catch @ 02c2c934 */
                    /* try { // try from 02c2c93c to 02d2c943 has its CatchHandler @ 02c2c958 */
  return;
}

