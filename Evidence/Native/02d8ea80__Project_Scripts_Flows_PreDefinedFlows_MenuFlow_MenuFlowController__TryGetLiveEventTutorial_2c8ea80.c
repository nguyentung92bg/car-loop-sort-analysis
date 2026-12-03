/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryGetLiveEventTutorial
System_ValueTuple_bool__ILiveEventTutorial__Func_UniTask___o _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryGetLiveEventTutorial (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, int32_t eventType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryGetLiveEventTutorial
   System_ValueTuple_bool__ILiveEventTutorial__Func_UniTask___o
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryGetLiveEventTutorial
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, int32_t eventType,
   const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryGetLiveEventTutorial_2c8ea80
               (undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int *piVar9;
  long *plVar10;
  long *plStack_38;
  long lStack_28;
  
  puVar1 = PTR_DAT_06087238;
  if ((bRam000000000646f73f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_060763d8);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_0607c5a0);
    FUN_028c25b8(PTR_DAT_06076c98);
    FUN_028c25b8(PTR_DAT_06087240);
    FUN_028c25b8(PTR_DAT_06087238);
    FUN_028c25b8(PTR_DAT_06087248);
    bRam000000000646f73f = 1;
  }
  lStack_28 = 0;
  plStack_38 = (long *)0x0;
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  puVar1 = PTR_DAT_06072460;
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 0x10) = param_3;
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      lVar3 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890
                        (**(long **)(*(long *)puVar1 + 0xb8),param_3,0);
      plVar10 = (long *)(lVar2 + 0x18);
      *plVar10 = lVar3;
      thunk_FUN_028d9024(plVar10);
      plVar4 = (long *)*plVar10;
      if ((plVar4 != (long *)0x0) &&
         (uVar5 = (**(code **)(*plVar4 + 0x338))(plVar4,*(undefined8 *)(*plVar4 + 0x340)),
         (uVar5 & 1) != 0)) {
        if (*(int *)(*(long *)PTR_DAT_06076c98 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__TryGetTutorialManager_object__32464d0
                          (&lStack_28,*(undefined8 *)PTR_DAT_0607c5a0);
        if ((uVar5 & 1) != 0) {
          if (lStack_28 != 0) {
            uVar5 = _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__TryGetTutorial_2af2560
                              (lStack_28,*(undefined4 *)(lVar2 + 0x10),&plStack_38,0);
            plVar4 = plStack_38;
            if ((uVar5 & 1) == 0) goto LAB_02d8ec94;
            if (plStack_38 != (long *)0x0) {
              lVar3 = *plStack_38;
              uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
              if (uVar5 != 0) {
                piVar9 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060763d8) {
                    puVar6 = (undefined8 *)(lVar3 + (long)*piVar9 * 0x10 + 0x138);
                    goto LAB_02d8ec34;
                  }
                  uVar5 = uVar5 - 1;
                  piVar9 = piVar9 + 4;
                } while (uVar5 != 0);
              }
              puVar6 = (undefined8 *)FUN_028afe54(plStack_38,*(long *)PTR_DAT_060763d8,0);
LAB_02d8ec34:
              uVar5 = (*(code *)*puVar6)(plVar4,puVar6[1]);
              plVar4 = plStack_38;
              if ((uVar5 & 1) == 0) goto LAB_02d8ec94;
              plVar10 = (long *)*plVar10;
              if (plVar10 != (long *)0x0) {
                uVar5 = (**(code **)(*plVar10 + 0x318))(plVar10,*(undefined8 *)(*plVar10 + 800));
                if ((uVar5 & 1) == 0) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
                  System_Func_UniTask____ctor_4a5557c(uVar7,lVar2,*(undefined8 *)PTR_DAT_06087240,0)
                  ;
                }
                uVar8 = *(undefined8 *)PTR_DAT_06087248;
                *param_1 = 0;
                param_1[1] = 0;
                param_1[2] = 0;
                System_ValueTuple_bool__object__object____ctor_3e1a1f4(param_1,1,plVar4,uVar7,uVar8)
                ;
                return;
              }
            }
          }
          goto LAB_02d8ece0;
        }
      }
LAB_02d8ec94:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
  }
LAB_02d8ece0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

