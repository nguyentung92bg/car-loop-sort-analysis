/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToPlayCollectAndWinAnimations
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToPlayCollectAndWinAnimations (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToPlayCollectAndWinAnimations
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToPlayCollectAndWinAnimations
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToPlayCollectAndWinAnimations_2c8af4c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06087090;
                    /* try { // try from 02d8af58 to 02e8af5b has its CatchHandler @ 02d8b694 */
                    /* try { // try from 02d8af64 to 02e8af6b has its CatchHandler @ 02d8b668 */
  if ((bRam000000000646f727 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087060);
                    /* try { // try from 02d8af8c to 02e8af9f has its CatchHandler @ 02d8b620 */
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06087098);
                    /* try { // try from 02d8afac to 02e8afaf has its CatchHandler @ 02d8b618 */
    FUN_028c25b8(PTR_DAT_06087090);
                    /* try { // try from 02d8afb8 to 02e8afbb has its CatchHandler @ 02d8b610 */
    bRam000000000646f727 = 1;
  }
                    /* try { // try from 02d8afc4 to 02e8afc7 has its CatchHandler @ 02d8b60c */
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02d8afd0 to 02e8afd3 has its CatchHandler @ 02d8b604 */
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar4 = PTR_DAT_06087098;
  puVar3 = PTR_DAT_06087068;
  puVar2 = PTR_DAT_06087060;
  puVar1 = PTR_DAT_060713f0;
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),0);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02d8b020 to 02e8b023 has its CatchHandler @ 02d8b5e8 */
    System_Func_UniTask____ctor_4a5557c(uVar6,lVar5,*(undefined8 *)puVar4,0);
                    /* try { // try from 02d8b024 to 02e8b03f has its CatchHandler @ 02d8b5fc */
                    /* try { // try from 02d8b044 to 02e8b04f has its CatchHandler @ 02d8b5f8 */
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
              (&uStack_80,param_1,0x15,0,uVar6,0,0,*(undefined8 *)puVar3);
    uStack_58 = uStack_78;
    uStack_60 = uStack_80;
    uStack_48 = uStack_68;
    uStack_50 = uStack_70;
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
              (param_1,&uStack_60,*(undefined8 *)puVar2);
                    /* try { // try from 02d8b064 to 02e8b0f7 has its CatchHandler @ 02d8b634 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

