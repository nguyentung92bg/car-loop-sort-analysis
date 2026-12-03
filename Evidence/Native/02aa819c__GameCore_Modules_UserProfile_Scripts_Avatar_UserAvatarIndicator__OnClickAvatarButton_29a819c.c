/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$OnClickAvatarButton
void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__OnClickAvatarButton (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$OnClickAvatarButton
   void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__OnClickAvatarButton
   (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__OnClickAvatarButton_29a819c
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar12;
  
  puVar2 = PTR_DAT_060771e8;
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646ddfb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_060771f0);
    FUN_028c25b8(PTR_DAT_060771f8);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06076c88);
    FUN_028c25b8(PTR_DAT_06077200);
    FUN_028c25b8(PTR_DAT_060771e8);
    FUN_028c25b8(PTR_DAT_06076a78);
    FUN_028c25b8(PTR_DAT_06072520);
    bRam000000000646ddfb = 1;
  }
  puVar3 = PTR_DAT_06072520;
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar6,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar4 = PTR_DAT_06072c60;
  puVar2 = PTR_DAT_060713e8;
  puVar1 = PTR_DAT_06070fe8;
  uVar7 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar3,0);
  if ((uVar7 & 1) == 0) {
LAB_02aa82e4:
    lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar1);
    if (lVar8 == 0) goto LAB_02aa8420;
    uVar9 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                      (lVar8,*(undefined8 *)PTR_DAT_060771f0);
    uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
    _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar10,uVar9,0,1,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar10,0,0,0);
  }
  else {
    lVar8 = _Project_Scripts_Data_LocalData__get_SyncedPlayerPrefsData_2c9e6ec(0);
    if (lVar8 == 0) goto LAB_02aa8420;
    uVar7 = _Project_Scripts_Data_SyncedPlayerPrefsData__GetData_bool__322c0b0
                      (lVar8,*(undefined8 *)PTR_DAT_06076a78,0,*(undefined8 *)PTR_DAT_06076c88);
    if ((uVar7 & 1) != 0) goto LAB_02aa82e4;
  }
  lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar3 = PTR_DAT_060771f8;
  if (lVar8 == 0) {
LAB_02aa8420:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar9 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar8,*(undefined8 *)PTR_DAT_060771f8);
  if (lVar6 == 0) goto LAB_02aa8420;
  *(undefined8 *)(lVar6 + 0x10) = uVar9;
  thunk_FUN_028d9024();
  lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar5 = PTR_DAT_06077200;
  puVar1 = PTR_DAT_060713f0;
  if (lVar8 == 0) goto LAB_02aa8420;
  uVar9 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar8,*(undefined8 *)puVar3);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Func_UniTask____ctor_4a5557c(uVar10,lVar6,*(undefined8 *)puVar5,0);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar11,uVar9,uVar10,1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar11,0,0,0);
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dc95 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar7 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar6 = *(long *)puVar1;
    plVar12 = *(long **)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (plVar12 != (long *)0x0) {
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar1;
        plVar12 = *(long **)(*(long *)(lVar6 + 0xb8) + 0x10);
        if (plVar12 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar12[2] == '\0') {
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          plVar12 = *(long **)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
          if (plVar12 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar12 + 0x178);
        uVar9 = *(undefined8 *)(*plVar12 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar1;
    }
    puVar1 = PTR_DAT_06070fe0;
    if (*(long *)(*(long *)(lVar6 + 0xb8) + 0x10) == 0) {
      lVar6 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar1;
      }
      lVar6 = **(long **)(lVar6 + 0xb8);
      if (lVar6 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar6 + 0x18);
        plVar12 = *(long **)(lVar6 + 0x40);
        uVar9 = *(undefined8 *)(lVar6 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar12,uVar9);
        return;
      }
    }
  }
  return;
}

