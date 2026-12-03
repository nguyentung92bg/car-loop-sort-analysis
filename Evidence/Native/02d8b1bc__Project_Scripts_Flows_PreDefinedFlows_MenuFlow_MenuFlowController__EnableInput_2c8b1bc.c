/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$EnableInput
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__EnableInput (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$EnableInput
   void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__EnableInput
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__EnableInput_2c8b1bc
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06087058;
                    /* try { // try from 02d8b1c4 to 02e8b1c7 has its CatchHandler @ 02d8b640 */
                    /* try { // try from 02d8b1d8 to 02e8b1f7 has its CatchHandler @ 02d8b6a0 */
  if ((bRam000000000646f71d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087060);
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_060713f0);
                    /* try { // try from 02d8b208 to 02e8b227 has its CatchHandler @ 02d8b69c */
    FUN_028c25b8(PTR_DAT_060870b0);
    FUN_028c25b8(PTR_DAT_06087058);
    bRam000000000646f71d = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
                    /* try { // try from 02d8b240 to 02e8b243 has its CatchHandler @ 02d8b638 */
  lVar4 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x20);
                    /* try { // try from 02d8b244 to 02e8b25f has its CatchHandler @ 02d8b680 */
  if (lVar4 == 0) {
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    uVar5 = **(undefined8 **)(lVar2 + 0xb8);
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
                    /* try { // try from 02d8b274 to 02e8b277 has its CatchHandler @ 02d8b678 */
                    /* try { // try from 02d8b278 to 02e8b27f has its CatchHandler @ 02d8b698 */
                    /* try { // try from 02d8b284 to 02e8b28b has its CatchHandler @ 02d8b674 */
    System_Func_UniTask____ctor_4a5557c(lVar4,uVar5,*(undefined8 *)PTR_DAT_060870b0,0);
                    /* try { // try from 02d8b290 to 02e8b29b has its CatchHandler @ 02d8b670 */
    plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
    *plVar3 = lVar4;
    thunk_FUN_028d9024(plVar3,lVar4);
  }
  puVar1 = PTR_DAT_06087060;
                    /* try { // try from 02d8b2a0 to 02e8b2ab has its CatchHandler @ 02d8b6a8 */
  if (param_1 != 0) {
                    /* try { // try from 02d8b2d0 to 02e8b2d3 has its CatchHandler @ 02d8b61c */
                    /* try { // try from 02d8b2d4 to 02e8b2e3 has its CatchHandler @ 02d8b660 */
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
              (&uStack_70,param_1,0x11,0,lVar4,1,0,*(undefined8 *)PTR_DAT_06087068);
    uStack_48 = uStack_68;
    uStack_50 = uStack_70;
    uStack_38 = uStack_58;
    uStack_40 = uStack_60;
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
              (param_1,&uStack_50,*(undefined8 *)puVar1);
                    /* try { // try from 02d8b2fc to 02e8b2ff has its CatchHandler @ 02d8b65c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

