/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifePanel$$GetActiveLifeInfoList
System_Collections_Generic_List_InboxItemInfo__o* _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__GetActiveLifeInfoList (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifePanel$$GetActiveLifeInfoList
   System_Collections_Generic_List_InboxItemInfo__o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__GetActiveLifeInfoList
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__GetActiveLifeInfoList_29f83d8
               (void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar4 = PTR_DAT_06079048;
  puVar3 = PTR_DAT_06079040;
  puVar2 = PTR_DAT_06072490;
  if ((bRam000000000646e0bf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079050);
    FUN_028c25b8(PTR_DAT_06079058);
    FUN_028c25b8(PTR_DAT_06079060);
    FUN_028c25b8(PTR_DAT_06079068);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06079070);
    FUN_028c25b8(PTR_DAT_06079078);
    FUN_028c25b8(PTR_DAT_06079048);
    FUN_028c25b8(PTR_DAT_06079040);
    bRam000000000646e0bf = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar7,*(undefined8 *)puVar4);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  if (((lVar8 != 0) &&
      (lVar8 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                         (lVar8,0), puVar5 = PTR_DAT_06079070, puVar4 = PTR_DAT_06079068,
      puVar3 = PTR_DAT_06079058, puVar2 = PTR_DAT_06079050, lVar8 != 0)) &&
     (*(long *)(lVar8 + 0x48) != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_58,*(long *)(lVar8 + 0x48),*(undefined8 *)PTR_DAT_06079078);
    while( true ) {
      uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_58,*(undefined8 *)puVar3);
      uVar6 = uStack_48;
      if ((uVar9 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_58,*(undefined8 *)puVar2);
        return lVar7;
      }
      uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
      _Project_Scripts_Backend_Models_InboxItemInfo___ctor_2ce3c10(uVar10,uVar6,0);
      if (lVar7 == 0) break;
      lVar8 = *(long *)(lVar7 + 0x10);
      lVar12 = *(long *)puVar5;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar1 = *(uint *)(lVar7 + 0x18);
      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
        puVar11 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
        *puVar11 = uVar10;
        thunk_FUN_028d9024(puVar11,uVar10);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar7,uVar10,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

