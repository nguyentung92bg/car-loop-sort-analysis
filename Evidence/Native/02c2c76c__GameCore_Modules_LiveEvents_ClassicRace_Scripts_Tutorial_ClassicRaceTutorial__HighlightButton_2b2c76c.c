/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Tutorial.ClassicRaceTutorial$$HighlightButton
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial__HighlightButton (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Tutorial.ClassicRaceTutorial$$HighlightButton
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial__HighlightButton
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial__HighlightButton_2b2c76c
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
  
  puVar4 = PTR_DAT_0607e670;
  puVar3 = PTR_DAT_0607e668;
  puVar2 = PTR_DAT_0607e660;
  puVar1 = PTR_DAT_060713f0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2c74c with catch @ 02c2c794
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2c73c with catch @ 02c2c798
                        */
  if ((bRam000000000646eadf & 1) == 0) {
                    /* try { // try from 02c2c7b0 to 02d2c7b3 has its CatchHandler @ 02c2c7d4 */
                    /* try { // try from 02c2c7b4 to 02d2c7db has its CatchHandler @ 02c2c67c */
    FUN_028c25b8(PTR_DAT_0607e660);
    FUN_028c25b8(PTR_DAT_0607e670);
    FUN_028c25b8(PTR_DAT_0607e668);
                    /* catch() { ... } // from try @ 02c2c7b0 with catch @ 02c2c7d4 */
                    /* try { // try from 02c2c7dc to 02d2c7e3 has its CatchHandler @ 02c2c7f8 */
    FUN_028c25b8(PTR_DAT_060713f0);
                    /* try { // try from 02c2c7e4 to 02d2c7ef has its CatchHandler @ 02c2c67c */
    bRam000000000646eadf = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02c2c7f0 to 02d2c7f7 has its CatchHandler @ 02c2c7f8 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c2c7dc with catch @ 02c2c7f8
                       catch(type#2 @ 00000000) { ... } // from try @ 02c2c7f0 with catch @ 02c2c7f8
                        */
                    /* try { // try from 02c2c7fc to 02d2c893 has its CatchHandler @ 02c2c7fc
                       catch() { ... } // from try @ 02c2c7fc with catch @ 02c2c7fc
                       catch() { ... } // from try @ 02c2c8a8 with catch @ 02c2c7fc
                       catch() { ... } // from try @ 02c2c914 with catch @ 02c2c7fc
                       catch() { ... } // from try @ 02c2c944 with catch @ 02c2c7fc */
  System_Func_UniTask____ctor_4a5557c(uVar5,param_1,*(undefined8 *)puVar2,0);
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
            (&uStack_80,param_1,0,0,uVar5,0,0,*(undefined8 *)puVar3);
  uStack_58 = uStack_78;
  uStack_60 = uStack_80;
  uStack_48 = uStack_68;
  uStack_50 = uStack_70;
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
            (param_1,&uStack_60,*(undefined8 *)puVar4);
  return;
}

