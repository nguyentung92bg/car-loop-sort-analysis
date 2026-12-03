/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$ShowSuccessPanel
void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__ShowSuccessPanel (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$ShowSuccessPanel
   void 
   _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__ShowSuccessPanel
   (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this,
   const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__ShowSuccessPanel_2c82988
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar1 = PTR_DAT_06070fe8;
  if ((bRam000000000646f6ce & 1) == 0) {
                    /* try { // try from 02d829b4 to 02e829b7 has its CatchHandler @ 02d82dc0 */
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06073888);
    FUN_028c25b8(PTR_DAT_06070fe8);
                    /* try { // try from 02d829d4 to 02e829e7 has its CatchHandler @ 02d82dbc */
    FUN_028c25b8(PTR_DAT_06086d70);
    FUN_028c25b8(PTR_DAT_06086d78);
    bRam000000000646f6ce = 1;
  }
  lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_06086d78;
  if (lVar5 != 0) {
                    /* try { // try from 02d82a00 to 02e82a03 has its CatchHandler @ 02d82d7c */
                    /* try { // try from 02d82a04 to 02e82a1f has its CatchHandler @ 02d82db8 */
    uVar6 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                      (lVar5,*(undefined8 *)PTR_DAT_06073888);
    lVar5 = *(long *)puVar1;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c(lVar5);
      lVar5 = *(long *)puVar1;
    }
    lVar8 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
                    /* try { // try from 02d82a38 to 02e82a57 has its CatchHandler @ 02d82da0 */
    if (lVar8 == 0) {
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c(lVar5);
        lVar5 = *(long *)puVar1;
      }
                    /* try { // try from 02d82a58 to 02e82a63 has its CatchHandler @ 02d82d9c */
      uVar9 = **(undefined8 **)(lVar5 + 0xb8);
      lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
      System_Func_UniTask____ctor_4a5557c(lVar8,uVar9,*(undefined8 *)PTR_DAT_06086d70,0);
                    /* try { // try from 02d82a88 to 02e82a93 has its CatchHandler @ 02d82d90 */
      plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
      *plVar7 = lVar8;
                    /* try { // try from 02d82a94 to 02e82a9f has its CatchHandler @ 02d82d8c */
      thunk_FUN_028d9024(plVar7,lVar8);
    }
    puVar1 = PTR_DAT_06086da0;
    if (param_1 != 0) {
      if ((bRam000000000646f6d0 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06086d50);
        FUN_028c25b8(PTR_DAT_06086d58);
        FUN_028c25b8(PTR_DAT_060713f0);
        FUN_028c25b8(PTR_DAT_06086da8);
        FUN_028c25b8(PTR_DAT_06086da0);
        bRam000000000646f6d0 = 1;
      }
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Object___ctor_4ef61b4(lVar5,0);
      puVar4 = PTR_DAT_06086da8;
      puVar3 = PTR_DAT_06086d58;
      puVar2 = PTR_DAT_06086d50;
      puVar1 = PTR_DAT_060713f0;
      if (lVar5 != 0) {
        *(undefined8 *)(lVar5 + 0x10) = uVar6;
        thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),uVar6);
        *(undefined1 *)(lVar5 + 0x18) = 1;
        *(long *)(lVar5 + 0x20) = param_1;
        thunk_FUN_028d9024((long *)(lVar5 + 0x20),param_1);
        *(long *)(lVar5 + 0x28) = lVar8;
        thunk_FUN_028d9024((long *)(lVar5 + 0x28),lVar8);
        *(undefined1 *)(lVar5 + 0x30) = 1;
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        System_Func_UniTask____ctor_4a5557c(uVar6,lVar5,*(undefined8 *)puVar4,0);
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                  (&uStack_a0,param_1,1,0,uVar6,0,0,*(undefined8 *)puVar3);
        uStack_78 = uStack_98;
        uStack_80 = uStack_a0;
        uStack_68 = uStack_88;
        uStack_70 = uStack_90;
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                  (param_1,&uStack_80,*(undefined8 *)puVar2);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

