/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$ShowEditProfilePanel
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__ShowEditProfilePanel (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$ShowEditProfilePanel
   void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__ShowEditProfilePanel
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__ShowEditProfilePanel_299a428
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar10;
  
  puVar1 = PTR_DAT_06070fe8;
  if ((bRam000000000646dd75 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06076bc8);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06076bd0);
    bRam000000000646dd75 = 1;
  }
  lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar5 = PTR_DAT_06076bd0;
  puVar4 = PTR_DAT_06072c60;
  puVar3 = PTR_DAT_060713f0;
  puVar2 = PTR_DAT_060713e8;
  puVar1 = PTR_DAT_060713e0;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar8 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar7,*(undefined8 *)PTR_DAT_06076bc8);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar9,uVar8,0,1);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__PushCommandInSubFlow_2985c20(uVar9,0,0);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Func_UniTask____ctor_4a5557c(uVar8,param_1,*(undefined8 *)puVar5,0);
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar7,0);
  *(undefined8 *)(lVar7 + 0x18) = uVar8;
  thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x18),uVar8);
  *(undefined1 *)(lVar7 + 0x30) = 0;
  _GameCore_Scripts_Commands_CommandManager__PushCommandInSubFlow_2985c20(lVar7,0,0);
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dc95 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar7 = *(long *)puVar1;
    plVar10 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
    if (plVar10 != (long *)0x0) {
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar1;
        plVar10 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
        if (plVar10 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar10[2] == '\0') {
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          plVar10 = *(long **)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
          if (plVar10 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x178);
        uVar8 = *(undefined8 *)(*plVar10 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar1;
    }
    puVar1 = PTR_DAT_06070fe0;
    if (*(long *)(*(long *)(lVar7 + 0xb8) + 0x10) == 0) {
      lVar7 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar1;
      }
      lVar7 = **(long **)(lVar7 + 0xb8);
      if (lVar7 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar7 + 0x18);
        plVar10 = *(long **)(lVar7 + 0x40);
        uVar8 = *(undefined8 *)(lVar7 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar10,uVar8);
        return;
      }
    }
  }
  return;
}

