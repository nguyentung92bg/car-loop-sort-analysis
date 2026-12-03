/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.EditProfilePanel$$CheckChangesBeforeClosePanel
void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__CheckChangesBeforeClosePanel (_GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a85ce4) */
/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.EditProfilePanel$$CheckChangesBeforeClosePanel
   void 
   _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__CheckChangesBeforeClosePanel
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__CheckChangesBeforeClosePanel_29a00bc
               (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  if ((bRam000000000646dda2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06076a48);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06076db8);
    FUN_028c25b8(PTR_DAT_06076dc0);
    bRam000000000646dda2 = 1;
  }
  uVar3 = _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__get_IsSaveRequired_299fd4c
                    (param_1);
  if ((uVar3 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x02aa0258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
    return;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076dc0);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 == 0) {
LAB_02aa025c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar4 + 0x18) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x18),param_1);
  lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06070fe8);
  if (lVar5 == 0) goto LAB_02aa025c;
  uVar6 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar5,*(undefined8 *)PTR_DAT_06076a48);
  puVar8 = (undefined8 *)(lVar4 + 0x10);
  *puVar8 = uVar6;
  thunk_FUN_028d9024(puVar8,uVar6);
  uVar9 = *puVar8;
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
  System_Func_UniTask____ctor_4a5557c(uVar6,lVar4,*(undefined8 *)PTR_DAT_06076db8,0);
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar4,uVar9,uVar6,1,0);
  if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,1,1,0);
    FUN_028c25b8(PTR_DAT_060762a0);
    FUN_028c25b8(PTR_DAT_060762a8);
    FUN_028c25b8(PTR_DAT_060762f8);
    bRam000000000646dc8c = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar3 & 1) == 0) {
    return;
  }
  if (lVar4 == 0) {
LAB_02a85db4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar4 + 0x20) = 2;
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
  if (lVar5 == 0) goto LAB_02a85db4;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (lVar5,lVar4,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar4);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar3 & 1) != 0) {
    lVar4 = *(long *)puVar2;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    lVar5 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
    if (lVar5 == 0) goto LAB_02a85db4;
    uVar3 = System_Collections_Generic_LinkedList_object___Contains_34babf0
                      (lVar5,*(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x10),
                       *(undefined8 *)PTR_DAT_060762f8);
    if ((uVar3 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar2 = PTR_DAT_060713e8;
      if ((bRam000000000646dc8d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060713e8);
        FUN_028c25b8(PTR_DAT_06072c60);
        bRam000000000646dc8d = 1;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
      if ((uVar3 & 1) == 0) {
        return;
      }
      lVar4 = *(long *)puVar2;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
      lVar5 = *(long *)(lVar4 + 0xb8);
      plVar7 = *(long **)(lVar5 + 0x10);
      if (plVar7 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar7 + 0x130)) &&
           (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60
           )) {
          plVar7 = (long *)plVar7[7];
          if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar7 + 0x1b8))(plVar7,0,0,*(undefined8 *)(*plVar7 + 0x1c0));
            return;
          }
          goto LAB_02a8585c;
        }
      }
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)(*(long *)puVar2 + 0xb8);
      }
      plVar7 = *(long **)(lVar5 + 0x10);
      if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar7 + 0x188))(plVar7,*(undefined8 *)(*plVar7 + 400));
        return;
      }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dc95 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar3 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar4 = *(long *)puVar2;
    plVar7 = *(long **)(*(long *)(lVar4 + 0xb8) + 0x10);
    if (plVar7 != (long *)0x0) {
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
        plVar7 = *(long **)(*(long *)(lVar4 + 0xb8) + 0x10);
        if (plVar7 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar7[2] == '\0') {
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          plVar7 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          if (plVar7 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar7 + 0x178);
        uVar6 = *(undefined8 *)(*plVar7 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    puVar2 = PTR_DAT_06070fe0;
    if (*(long *)(*(long *)(lVar4 + 0xb8) + 0x10) == 0) {
      lVar4 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
      lVar4 = **(long **)(lVar4 + 0xb8);
      if (lVar4 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar4 + 0x18);
        plVar7 = *(long **)(lVar4 + 0x40);
        uVar6 = *(undefined8 *)(lVar4 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar7,uVar6);
        return;
      }
    }
  }
  return;
}

