/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$<TryToShowLevelFeaturePanel>g__Show|14_1
void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController___TryToShowLevelFeaturePanel_g__Show_14_1 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$<TryToShowLevelFeaturePanel>g__Show|14_1
   void 
   _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController___TryToShowLevelFeaturePanel_g__Show_14_1
   (const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController___TryToShowLevelFeaturePanel_g__Show_14_1_2c85994
               (void)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  code *UNRECOVERED_JUMPTABLE;
  long lVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  
  puVar4 = PTR_DAT_06086ed8;
  puVar3 = PTR_DAT_06073370;
  puVar2 = PTR_DAT_060710f8;
  if ((bRam000000000646f6ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06086ee0);
    FUN_028c25b8(PTR_DAT_06073370);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06086ee8);
    FUN_028c25b8(PTR_DAT_06086ed8);
    bRam000000000646f6ec = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Object___ctor_4ef61b4(lVar5,0);
  lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar3);
  if (((**(long **)(*(long *)puVar2 + 0xb8) == 0) ||
      (uVar7 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520
                         (**(long **)(*(long *)puVar2 + 0xb8),0), lVar6 == 0)) ||
     (lVar6 = _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetFeature_2b88db0
                        (lVar6,uVar7,0), puVar2 = PTR_DAT_0606d8f8, lVar5 == 0)) {
LAB_02d85be8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar12 = (long *)(lVar5 + 0x18);
  *plVar12 = lVar6;
  thunk_FUN_028d9024(plVar12,lVar6);
  lVar6 = *plVar12;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = UnityEngine_Object__op_Equality_58695f4(lVar6,0,0);
  if ((uVar8 & 1) != 0) {
    return;
  }
  if (*plVar12 == 0) goto LAB_02d85be8;
  if (*(char *)(*plVar12 + 0x30) == '\0') {
    return;
  }
  lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar3);
  if ((*plVar12 == 0) || (lVar6 == 0)) goto LAB_02d85be8;
  uVar8 = _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__IsFeatureShown_2b8907c
                    (lVar6,*(undefined8 *)(*plVar12 + 0x18),0);
  if ((uVar8 & 1) != 0) {
    return;
  }
  lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06070fe8);
  if (lVar6 == 0) goto LAB_02d85be8;
  uVar7 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar6,*(undefined8 *)PTR_DAT_06086ee0);
  puVar13 = (undefined8 *)(lVar5 + 0x10);
  *puVar13 = uVar7;
  thunk_FUN_028d9024(puVar13,uVar7);
  uVar14 = *puVar13;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
  System_Func_UniTask____ctor_4a5557c(uVar7,lVar5,*(undefined8 *)PTR_DAT_06086ee8,0);
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar5,uVar14,uVar7,0,0);
  if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,1,1,0);
    FUN_028c25b8(PTR_DAT_06076298);
    FUN_028c25b8(PTR_DAT_060762a0);
    FUN_028c25b8(PTR_DAT_060762a8);
    FUN_028c25b8(PTR_DAT_060762b0);
    FUN_028c25b8(PTR_DAT_060762b8);
    FUN_028c25b8(PTR_DAT_06076270);
    FUN_028c25b8(PTR_DAT_060762c0);
    bRam000000000646dc8b = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar8 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar5);
  lVar6 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar5);
  if (lVar6 != 0) {
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    if (**(long **)(lVar6 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar6 + 0xb8),uVar7,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar5 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar5 + 0x20) = 1;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar8 & 1) != 0) {
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    lVar9 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
    if (lVar9 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar9 + 0x18)) {
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
        lVar9 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
        if (lVar9 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar9 + 0x10) == 0) ||
         (lVar10 = *(long *)(*(long *)(lVar9 + 0x10) + 0x28), lVar10 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar10 + 0x10) != '\0') {
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          if (lVar9 == 0) goto LAB_02a8557c;
        }
        System_Collections_Generic_LinkedList_object___Clear_34bab6c
                  (lVar9,*(undefined8 *)PTR_DAT_060762b0);
        _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
        _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      }
    }
  }
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar2;
  }
  if (**(long **)(lVar6 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar6 + 0xb8),lVar5,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar5);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar12 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar12 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar12;
  if ((uVar8 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar12);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar12 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar8 & 1) != 0) {
      if (*(int *)(*plVar12 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar5 = *plVar12;
      plVar11 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
      if (plVar11 != (long *)0x0) {
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *plVar12;
          plVar11 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
          if (plVar11 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar11[2] == '\0') {
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c();
            plVar11 = *(long **)(*(long *)(*plVar12 + 0xb8) + 0x10);
            if (plVar11 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar11 + 0x178);
          uVar7 = *(undefined8 *)(*plVar11 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *plVar12;
      }
      puVar2 = PTR_DAT_06070fe0;
      if (*(long *)(*(long *)(lVar5 + 0xb8) + 0x10) == 0) {
        lVar5 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar2;
        }
        lVar5 = **(long **)(lVar5 + 0xb8);
        if (lVar5 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar5 + 0x18);
          plVar11 = *(long **)(lVar5 + 0x40);
          uVar7 = *(undefined8 *)(lVar5 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar11,uVar7);
          return;
        }
      }
    }
    return;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(plVar12);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*plVar12 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar8 & 1) == 0) {
    return;
  }
  lVar5 = *plVar12;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *plVar12;
  }
  lVar6 = *(long *)(lVar5 + 0xb8);
  plVar11 = *(long **)(lVar6 + 0x10);
  if (plVar11 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar11 + 0x130)) &&
       (*(long *)(*(long *)(*plVar11 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar12 = (long *)plVar11[7];
      if (plVar12 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar12 + 0x1b8))(plVar12,0,0,*(undefined8 *)(*plVar12 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)(*plVar12 + 0xb8);
  }
  plVar12 = *(long **)(lVar6 + 0x10);
  if (plVar12 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar12 + 0x188))(plVar12,*(undefined8 *)(*plVar12 + 400));
    return;
  }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

