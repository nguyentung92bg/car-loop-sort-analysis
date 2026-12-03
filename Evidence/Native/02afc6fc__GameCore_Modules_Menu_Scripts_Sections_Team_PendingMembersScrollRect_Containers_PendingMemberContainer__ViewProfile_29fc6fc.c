/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$ViewProfile
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__ViewProfile (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$ViewProfile
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__ViewProfile
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__ViewProfile_29fc6fc
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 *puVar10;
  undefined8 uVar11;
  
  puVar1 = PTR_DAT_06079330;
  if ((bRam000000000646e0f9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06078a28);
    FUN_028c25b8(PTR_DAT_060771f8);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06079338);
    FUN_028c25b8(PTR_DAT_06079330);
    bRam000000000646e0f9 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar1 = PTR_DAT_06070fe8;
  if (lVar5 == 0) {
LAB_02afc8f4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar5 + 0x18) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x18),param_1);
  lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if ((lVar6 == 0) ||
     (plVar7 = (long *)_GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                                 (lVar6,*(undefined8 *)PTR_DAT_06078a28), puVar3 = PTR_DAT_06072c60,
     puVar2 = PTR_DAT_060713e8, plVar7 == (long *)0x0)) goto LAB_02afc8f4;
  (**(code **)(*plVar7 + 0x1b8))(plVar7,0,0,*(undefined8 *)(*plVar7 + 0x1c0));
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar8,plVar7,0,1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar8,0,1,0);
  lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar2 = PTR_DAT_06079338;
  puVar1 = PTR_DAT_060713f0;
  if (lVar6 == 0) goto LAB_02afc8f4;
  uVar8 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar6,*(undefined8 *)PTR_DAT_060771f8);
  puVar10 = (undefined8 *)(lVar5 + 0x10);
  *puVar10 = uVar8;
  thunk_FUN_028d9024(puVar10,uVar8);
  uVar11 = *puVar10;
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Func_UniTask____ctor_4a5557c(uVar8,lVar5,*(undefined8 *)puVar2,0);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar9,uVar11,uVar8,1,0);
  _GameCore_Scripts_Commands_CommandManager__PushCommandInSubFlow_2985c20(uVar9,0,1,0);
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dc95 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar4 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar5 = *(long *)puVar1;
    plVar7 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
    if (plVar7 != (long *)0x0) {
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar1;
        plVar7 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
        if (plVar7 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar7[2] == '\0') {
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          plVar7 = *(long **)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
          if (plVar7 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar7 + 0x178);
        uVar8 = *(undefined8 *)(*plVar7 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar1;
    }
    puVar1 = PTR_DAT_06070fe0;
    if (*(long *)(*(long *)(lVar5 + 0xb8) + 0x10) == 0) {
      lVar5 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar1;
      }
      lVar5 = **(long **)(lVar5 + 0xb8);
      if (lVar5 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar5 + 0x18);
        plVar7 = *(long **)(lVar5 + 0x40);
        uVar8 = *(undefined8 *)(lVar5 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar7,uVar8);
        return;
      }
    }
  }
  return;
}

