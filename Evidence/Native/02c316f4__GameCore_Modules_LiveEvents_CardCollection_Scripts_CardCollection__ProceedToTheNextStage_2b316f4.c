/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$ProceedToTheNextStage
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ProceedToTheNextStage (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$ProceedToTheNextStage
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ProceedToTheNextStage
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ProceedToTheNextStage_2b316f4
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646eb0f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060727c0);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_0607e8a8);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646eb0f = 1;
  }
  lVar11 = param_1[4];
  uVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TotalExtraStarCount_2b30834
                    (param_1);
  if (lVar11 != 0) {
    *(undefined4 *)(lVar11 + 0x6c) = uVar3;
    puVar1 = PTR_DAT_0606d978;
    uVar3 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
    uStack_38 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_38,uVar3,*(undefined8 *)puVar1);
    (**(code **)(*param_1 + 0x2a8))(param_1,uStack_38,*(undefined8 *)(*param_1 + 0x2b0));
    plVar4 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                               (param_1);
    plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                               (param_1);
    puVar2 = PTR_DAT_060743f8;
    if (plVar5 != (long *)0x0) {
      lVar11 = *plVar5;
      uVar9 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar6 = (undefined8 *)(lVar11 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_02c31848;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060743f8,0);
LAB_02c31848:
      uVar3 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      uStack_40 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_40,uVar3,*(undefined8 *)puVar1);
      uVar7 = uStack_40;
      if (plVar4 != (long *)0x0) {
        lVar11 = *plVar4;
        uVar9 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
              puVar6 = (undefined8 *)(lVar11 + (long)(*piVar10 + 3) * 0x10 + 0x138);
              goto LAB_02c318c0;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar2,3);
LAB_02c318c0:
        (*(code *)*puVar6)(plVar4,uVar7,puVar6[1]);
        puVar1 = PTR_DAT_060713c8;
        if (param_1[4] != 0) {
          _GameCore_Modules_LiveEvents_CardCollection_Scripts_Data__ResetCurrentStage_2b3199c();
          _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ResetCachedValues_2b31a50
                    (param_1);
          puVar2 = PTR_DAT_06070fe8;
          if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionStarted_293c474
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
            lVar11 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                               (*(undefined8 *)puVar2);
            puVar2 = PTR_DAT_06072c60;
            puVar1 = PTR_DAT_060713e8;
            if (lVar11 != 0) {
              uVar7 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                                (lVar11,*(undefined8 *)PTR_DAT_0607e8a8);
              uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
              _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar8,uVar7,0,1,0);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar8,0,1,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

