/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$GetSortedPendingRequests
System_Collections_Generic_List_TeamMemberInfo__o* _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__GetSortedPendingRequests (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$GetSortedPendingRequests
   System_Collections_Generic_List_TeamMemberInfo__o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__GetSortedPendingRequests
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__GetSortedPendingRequests_29e2d4c
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  if ((bRam000000000646e011 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078938);
    FUN_028c25b8(PTR_DAT_06078940);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_06078948);
    FUN_028c25b8(PTR_DAT_06078950);
    FUN_028c25b8(PTR_DAT_06078958);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e011 = 1;
  }
  puVar2 = PTR_DAT_060727c8;
  lVar10 = *(long *)(param_1 + 0xa8);
  if (lVar10 != 0) {
    iVar5 = *(int *)(lVar10 + 0x18);
    *(undefined4 *)(lVar10 + 0x18) = 0;
    *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
    if (0 < iVar5) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar10 + 0x10),0,iVar5,0);
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar10 = *(long *)puVar2;
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
      lVar10 = *(long *)puVar2;
    }
    puVar3 = PTR_DAT_06078700;
    lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x20);
    if ((lVar10 != 0) &&
       (lVar10 = System_Lazy_object___get_Value_34b5d60(lVar10,*(undefined8 *)PTR_DAT_06078700),
       lVar10 != 0)) {
      iVar5 = _Project_Scripts_Backend_Services_TeamService__get_PendingMembersCount_2cc95c4
                        (lVar10,0);
      if (iVar5 < 1) goto LAB_02ae2f70;
      lVar10 = *(long *)(param_1 + 0xa8);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646e0a3 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a3 = '\x01';
      }
      lVar6 = *(long *)puVar2;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x20);
      if (((lVar6 != 0) &&
          (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)puVar3), lVar6 != 0))
         && (uVar7 = _Project_Scripts_Backend_Services_TeamService__get_AvailablePendingMembers_2cc9520
                               (lVar6,0), lVar10 != 0)) {
        System_Collections_Generic_List_object___AddRange_35b39fc
                  (lVar10,uVar7,*(undefined8 *)PTR_DAT_06078948);
        lVar10 = *(long *)(param_1 + 0xa8);
        if (*(int *)(param_1 + 0xa0) == 0) {
          if (lVar10 != 0) {
            System_Collections_Generic_List_object___Reverse_35b52ac
                      (lVar10,*(undefined8 *)PTR_DAT_06078958);
            goto LAB_02ae2f70;
          }
        }
        else if (*(long *)(param_1 + 0xb0) != 0) {
          uVar7 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item_46f79a4
                            (*(long *)(param_1 + 0xb0),*(int *)(param_1 + 0xa0),
                             *(undefined8 *)PTR_DAT_06078938);
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_060711c8);
          }
          _GameCore_Scripts_Utilities_Extensions_Extensions__SortBy_object__31511bc
                    (lVar10,uVar7,*(undefined8 *)PTR_DAT_06078940);
LAB_02ae2f70:
          lVar10 = *(long *)(param_1 + 0xa8);
          if ((bRam000000000646f98f & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06088d00,0);
            FUN_028c25b8(PTR_DAT_06088d08);
            FUN_028c25b8(PTR_DAT_06078b08);
            FUN_028c25b8(PTR_DAT_06078b10);
            FUN_028c25b8(PTR_DAT_06088d10);
            FUN_028c25b8(PTR_DAT_06088d18);
            bRam000000000646f98f = 1;
          }
          puVar2 = PTR_DAT_06088d08;
          if (lVar10 == 0) {
            lVar6 = 0;
          }
          else {
            lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06088d10);
            System_Collections_Generic_List_object____ctor_35b2fbc(lVar6,*(undefined8 *)puVar2);
            puVar4 = PTR_DAT_06088d18;
            puVar3 = PTR_DAT_06088d00;
            puVar2 = PTR_DAT_06078b10;
            if (0 < *(int *)(lVar10 + 0x18)) {
              iVar5 = 0;
              do {
                uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (lVar10,iVar5,*(undefined8 *)puVar2);
                uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                _Project_Scripts_Backend_Models_TeamMemberInfo___ctor_2ce4728(uVar8,uVar7,0);
                if (lVar6 == 0) {
LAB_02dd9100:
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                lVar11 = *(long *)(lVar6 + 0x10);
                lVar12 = *(long *)puVar3;
                *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                if (lVar11 == 0) goto LAB_02dd9100;
                uVar1 = *(uint *)(lVar6 + 0x18);
                if (uVar1 < *(uint *)(lVar11 + 0x18)) {
                  *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                  puVar9 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar9 = uVar8;
                  thunk_FUN_028d9024(puVar9,uVar8);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar6,uVar8,
                             *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 < *(int *)(lVar10 + 0x18));
            }
          }
          return lVar6;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

