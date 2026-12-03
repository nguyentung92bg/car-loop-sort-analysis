/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.NicknamePanel$$CheckChangesBeforeClosePanel
void _GameCore_Modules_UserProfile_Scripts_NicknamePanel__CheckChangesBeforeClosePanel (_GameCore_Modules_UserProfile_Scripts_NicknamePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.NicknamePanel$$CheckChangesBeforeClosePanel
   void _GameCore_Modules_UserProfile_Scripts_NicknamePanel__CheckChangesBeforeClosePanel
   (_GameCore_Modules_UserProfile_Scripts_NicknamePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_NicknamePanel__CheckChangesBeforeClosePanel_2996670
               (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  
  if ((bRam000000000646dd51 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06076a48);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06076a50);
    FUN_028c25b8(PTR_DAT_06076a58);
    bRam000000000646dd51 = 1;
  }
  uVar4 = _GameCore_Modules_UserProfile_Scripts_NicknamePanel__get_IsSaveRequired_2996304(param_1);
  if ((uVar4 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x02a96804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
    return;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076a58);
  System_Object___ctor_4ef61b4(lVar5,0);
  if (lVar5 == 0) {
LAB_02a96808:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar5 + 0x18) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x18),param_1);
  lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06070fe8);
  if (lVar6 == 0) goto LAB_02a96808;
  uVar7 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar6,*(undefined8 *)PTR_DAT_06076a48);
  puVar11 = (undefined8 *)(lVar5 + 0x10);
  *puVar11 = uVar7;
  thunk_FUN_028d9024(puVar11,uVar7);
  uVar12 = *puVar11;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
  System_Func_UniTask____ctor_4a5557c(uVar7,lVar5,*(undefined8 *)PTR_DAT_06076a50,0);
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar5,uVar12,uVar7,1);
  if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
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
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar4 & 1) == 0) {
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
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar4 & 1) != 0) {
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
    if (lVar8 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar8 + 0x18)) {
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
        lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
        if (lVar8 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar8 + 0x10) == 0) ||
         (lVar9 = *(long *)(*(long *)(lVar8 + 0x10) + 0x28), lVar9 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar9 + 0x10) != '\0') {
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          if (lVar8 == 0) goto LAB_02a8557c;
        }
        System_Collections_Generic_LinkedList_object___Clear_34bab6c
                  (lVar8,*(undefined8 *)PTR_DAT_060762b0);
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
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar3 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar3 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar3;
  if ((uVar4 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar3);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar4 & 1) != 0) {
      if (*(int *)(*plVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar5 = *plVar3;
      plVar10 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
      if (plVar10 != (long *)0x0) {
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *plVar3;
          plVar10 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
          if (plVar10 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar10[2] == '\0') {
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c();
            plVar10 = *(long **)(*(long *)(*plVar3 + 0xb8) + 0x10);
            if (plVar10 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x178);
          uVar7 = *(undefined8 *)(*plVar10 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *plVar3;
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
          plVar10 = *(long **)(lVar5 + 0x40);
          uVar7 = *(undefined8 *)(lVar5 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar10,uVar7);
          return;
        }
      }
    }
    return;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(plVar3);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*plVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar4 & 1) == 0) {
    return;
  }
  lVar5 = *plVar3;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *plVar3;
  }
  lVar6 = *(long *)(lVar5 + 0xb8);
  plVar10 = *(long **)(lVar6 + 0x10);
  if (plVar10 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar10 + 0x130)) &&
       (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar3 = (long *)plVar10[7];
      if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar3 + 0x1b8))(plVar3,0,0,*(undefined8 *)(*plVar3 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)(*plVar3 + 0xb8);
  }
  plVar3 = *(long **)(lVar6 + 0x10);
  if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
    return;
  }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

