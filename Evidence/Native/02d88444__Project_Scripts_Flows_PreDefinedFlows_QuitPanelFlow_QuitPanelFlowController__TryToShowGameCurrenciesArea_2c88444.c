/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$TryToShowGameCurrenciesArea
void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__TryToShowGameCurrenciesArea (_Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$TryToShowGameCurrenciesArea
   void 
   _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__TryToShowGameCurrenciesArea
   (_Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__TryToShowGameCurrenciesArea_2c88444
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
  
  puVar4 = PTR_DAT_06086f80;
  puVar3 = PTR_DAT_06086f78;
  puVar2 = PTR_DAT_06086f70;
  puVar1 = PTR_DAT_060713f0;
                    /* try { // try from 02d88444 to 02e88447 has its CatchHandler @ 02d88798 */
                    /* try { // try from 02d8844c to 02e88453 has its CatchHandler @ 02d88780 */
                    /* try { // try from 02d88458 to 02e8845f has its CatchHandler @ 02d88794 */
                    /* try { // try from 02d88468 to 02e8846f has its CatchHandler @ 02d88790 */
  if ((bRam000000000646f702 & 1) == 0) {
                    /* try { // try from 02d88490 to 02e88497 has its CatchHandler @ 02d88778 */
    FUN_028c25b8(PTR_DAT_06086f80);
    FUN_028c25b8(PTR_DAT_06086f78);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06086f70);
                    /* try { // try from 02d884b8 to 02e884cb has its CatchHandler @ 02d8877c */
    bRam000000000646f702 = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Func_UniTask____ctor_4a5557c(uVar5,param_1,*(undefined8 *)puVar2,0);
                    /* try { // try from 02d884e0 to 02e884e7 has its CatchHandler @ 02d88774 */
                    /* try { // try from 02d884fc to 02e88503 has its CatchHandler @ 02d88770 */
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
            (&uStack_80,param_1,0,0,uVar5,0,0,*(undefined8 *)puVar3);
  uStack_58 = uStack_78;
  uStack_60 = uStack_80;
  uStack_48 = uStack_68;
  uStack_50 = uStack_70;
                    /* try { // try from 02d88514 to 02e8851f has its CatchHandler @ 02d8876c */
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
            (param_1,&uStack_60,*(undefined8 *)puVar4);
  return;
}

