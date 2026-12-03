/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$ViewProfile
void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__ViewProfile (_GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a85ce4) */
/* WARNING: Removing unreachable block (ram,0x02a85d14) */
/* WARNING: Removing unreachable block (ram,0x02a85d20) */
/* WARNING: Removing unreachable block (ram,0x02a85d24) */
/* WARNING: Removing unreachable block (ram,0x02a85d2c) */
/* WARNING: Removing unreachable block (ram,0x02a85d38) */
/* WARNING: Removing unreachable block (ram,0x02a85d40) */
/* WARNING: Removing unreachable block (ram,0x02a85d4c) */
/* WARNING: Removing unreachable block (ram,0x02a85d64) */
/* WARNING: Removing unreachable block (ram,0x02a85d70) */
/* WARNING: Removing unreachable block (ram,0x02a85754) */
/* WARNING: Removing unreachable block (ram,0x02a85770) */
/* WARNING: Removing unreachable block (ram,0x02a85790) */
/* WARNING: Removing unreachable block (ram,0x02a8579c) */
/* WARNING: Removing unreachable block (ram,0x02a857a0) */
/* WARNING: Removing unreachable block (ram,0x02a8582c) */
/* WARNING: Removing unreachable block (ram,0x02a857a8) */
/* WARNING: Removing unreachable block (ram,0x02a857b4) */
/* WARNING: Removing unreachable block (ram,0x02a857bc) */
/* WARNING: Removing unreachable block (ram,0x02a857c8) */
/* WARNING: Removing unreachable block (ram,0x02a857e8) */
/* WARNING: Removing unreachable block (ram,0x02a85838) */
/* WARNING: Removing unreachable block (ram,0x02a85840) */
/* WARNING: Removing unreachable block (ram,0x02a857fc) */
/* WARNING: Removing unreachable block (ram,0x02a85804) */
/* WARNING: Removing unreachable block (ram,0x02a85810) */
/* WARNING: Removing unreachable block (ram,0x02a85818) */
/* WARNING: Removing unreachable block (ram,0x02a8585c) */
/* WARNING: Removing unreachable block (ram,0x02a85d94) */
/* WARNING: Removing unreachable block (ram,0x02a85da0) */
/* WARNING: Removing unreachable block (ram,0x02a85aec) */
/* WARNING: Removing unreachable block (ram,0x02a85b08) */
/* WARNING: Removing unreachable block (ram,0x02a85b28) */
/* WARNING: Removing unreachable block (ram,0x02a85b34) */
/* WARNING: Removing unreachable block (ram,0x02a85b38) */
/* WARNING: Removing unreachable block (ram,0x02a85b40) */
/* WARNING: Removing unreachable block (ram,0x02a85b4c) */
/* WARNING: Removing unreachable block (ram,0x02a85b50) */
/* WARNING: Removing unreachable block (ram,0x02a85b64) */
/* WARNING: Removing unreachable block (ram,0x02a85b6c) */
/* WARNING: Removing unreachable block (ram,0x02a85b80) */
/* WARNING: Removing unreachable block (ram,0x02a85be8) */
/* WARNING: Removing unreachable block (ram,0x02a85bf0) */
/* WARNING: Removing unreachable block (ram,0x02a85c1c) */
/* WARNING: Removing unreachable block (ram,0x02a85c04) */
/* WARNING: Removing unreachable block (ram,0x02a85b88) */
/* WARNING: Removing unreachable block (ram,0x02a85b90) */
/* WARNING: Removing unreachable block (ram,0x02a85b98) */
/* WARNING: Removing unreachable block (ram,0x02a85bb0) */
/* WARNING: Removing unreachable block (ram,0x02a85bc4) */
/* WARNING: Removing unreachable block (ram,0x02a85bcc) */
/* WARNING: Removing unreachable block (ram,0x02a85bd8) */
/* WARNING: Removing unreachable block (ram,0x02a85c10) */
/* WARNING: Removing unreachable block (ram,0x02a85ba4) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$ViewProfile
   void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__ViewProfile
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__ViewProfile_29e0b18
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  byte bVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar1 = PTR_DAT_06078860;
  if (*(long *)(param_1 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar8 = *(undefined8 *)(param_1 + 0x68);
  uVar11 = *(undefined8 *)(*(long *)(param_1 + 0x70) + 0x10);
  if ((bRam000000000646e002 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06078868);
    FUN_028c25b8(PTR_DAT_060771f8);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06078870);
    FUN_028c25b8(PTR_DAT_06078878);
    FUN_028c25b8(PTR_DAT_06078860);
    bRam000000000646e002 = 1;
  }
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar9,0);
  puVar1 = PTR_DAT_06070fe8;
  if (lVar9 != 0) {
    *(undefined8 *)(lVar9 + 0x18) = uVar11;
    thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x18),uVar11);
    *(undefined8 *)(lVar9 + 0x30) = uVar8;
    thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x30),uVar8);
    lVar10 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                       (*(undefined8 *)puVar1);
    if (lVar10 != 0) {
      uVar8 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                        (lVar10,*(undefined8 *)PTR_DAT_060771f8);
      *(undefined8 *)(lVar9 + 0x10) = uVar8;
      thunk_FUN_028d9024();
      lVar10 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                         (*(undefined8 *)puVar1);
      puVar4 = PTR_DAT_06078870;
      puVar3 = PTR_DAT_06072c60;
      puVar2 = PTR_DAT_060713f0;
      puVar1 = PTR_DAT_060713e8;
      if (lVar10 != 0) {
        uVar8 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                          (lVar10,*(undefined8 *)PTR_DAT_06078868);
        *(undefined8 *)(lVar9 + 0x28) = uVar8;
        thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x28),uVar8);
        uVar11 = *(undefined8 *)(lVar9 + 0x30);
        lVar10 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
        uVar8 = 0;
        if (lVar10 != 0) {
          uVar8 = _Project_Scripts_Backend_Models_TeamInfo__get_ID_2ce42cc(lVar10,0);
        }
        puVar5 = PTR_DAT_06078878;
        bVar6 = System_String__op_Equality_4d37bc0(uVar11,uVar8,0);
        *(byte *)(lVar9 + 0x20) = bVar6 & 1;
        uVar12 = *(undefined8 *)(lVar9 + 0x10);
        uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        System_Func_UniTask____ctor_4a5557c(uVar8,lVar9,*(undefined8 *)puVar4,0);
        uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar11,uVar12,uVar8,1,0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Commands_CommandManager__PushCommandInSubFlow_2985c20(uVar11,1,1,0);
        uVar11 = *(undefined8 *)(lVar9 + 0x28);
        uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        System_Func_UniTask____ctor_4a5557c(uVar8,lVar9,*(undefined8 *)puVar5,0);
        lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar9,uVar11,uVar8,1,0);
        puVar1 = PTR_DAT_060713e8;
        if ((bRam000000000646dc8c & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060713e8,0,1,0);
          FUN_028c25b8(PTR_DAT_060762a0);
          FUN_028c25b8(PTR_DAT_060762a8);
          FUN_028c25b8(PTR_DAT_060762f8);
          bRam000000000646dc8c = 1;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
        if ((uVar7 & 1) == 0) {
          return;
        }
        if (lVar9 != 0) {
          *(undefined4 *)(lVar9 + 0x20) = 2;
          lVar10 = *(long *)puVar1;
          if (*(int *)(lVar10 + 0xe0) == 0) {
            FUN_028c272c();
            lVar10 = *(long *)puVar1;
          }
          lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 8);
          if (lVar10 != 0) {
            System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
                      (lVar10,lVar9,*(undefined8 *)PTR_DAT_060762a0);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar9);
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

