/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetMembers
System_Collections_Generic_List_Member__o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetMembers (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetMembers
   System_Collections_Generic_List_Member__o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetMembers
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetMembers_2a56778(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  
  if ((bRam000000000646e3dd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607afe0);
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_0607afe8);
    FUN_028c25b8(PTR_DAT_0607aff0);
    FUN_028c25b8(PTR_DAT_0607aff8);
    FUN_028c25b8(PTR_DAT_0607b000);
    FUN_028c25b8(PTR_DAT_0607b008);
    FUN_028c25b8(PTR_DAT_0607b010);
    FUN_028c25b8(PTR_DAT_0607b018);
    FUN_028c25b8(PTR_DAT_0607b020);
    FUN_028c25b8(PTR_DAT_0607b028);
    FUN_028c25b8(PTR_DAT_0607b030);
    FUN_028c25b8(PTR_DAT_0607af78);
    FUN_028c25b8(PTR_DAT_0607b038);
    FUN_028c25b8(PTR_DAT_0607af70);
    bRam000000000646e3dd = 1;
  }
  plVar12 = (long *)(param_1 + 0x38);
  lVar8 = *plVar12;
  if (lVar8 == 0) {
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b020);
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar8,*(undefined8 *)PTR_DAT_0607b008);
    *plVar12 = lVar8;
    thunk_FUN_028d9024(plVar12,lVar8);
    lVar8 = *plVar12;
    if (lVar8 == 0) goto LAB_02b56b2c;
  }
  iVar13 = *(int *)(lVar8 + 0x18);
  *(undefined4 *)(lVar8 + 0x18) = 0;
  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
  if (0 < iVar13) {
    System_Array__Clear_4ed59b0(*(undefined8 *)(lVar8 + 0x10),0,iVar13,0);
  }
  lVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
  if ((lVar8 != 0) &&
     (lVar8 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_Members_2cc31bc(lVar8,0),
     puVar3 = PTR_DAT_0607afe8, puVar2 = PTR_DAT_0607af78, lVar8 != 0)) {
    if (0 < (int)*(ulong *)(lVar8 + 0x18)) {
      uVar16 = 0;
      uVar9 = *(ulong *)(lVar8 + 0x18) & 0xffffffff;
      do {
        if (uVar9 <= uVar16) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uVar15 = *(undefined8 *)(lVar8 + 0x20 + uVar16 * 8);
        lVar14 = *plVar12;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar15 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ToMember_2a56b4c(uVar15);
        if (lVar14 == 0) goto LAB_02b56b2c;
        lVar10 = *(long *)(lVar14 + 0x10);
        lVar11 = *(long *)puVar3;
        *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
        if (lVar10 == 0) goto LAB_02b56b2c;
        uVar1 = *(uint *)(lVar14 + 0x18);
        if (uVar1 < *(uint *)(lVar10 + 0x18)) {
          *(uint *)(lVar14 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20) = uVar15;
          thunk_FUN_028d9024();
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar14,uVar15,
                     *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
        }
        uVar9 = (ulong)*(uint *)(lVar8 + 0x18);
        uVar16 = uVar16 + 1;
      } while ((long)uVar16 < (long)(int)*(uint *)(lVar8 + 0x18));
    }
    puVar2 = PTR_DAT_0607af70;
    lVar14 = *plVar12;
    lVar8 = *(long *)PTR_DAT_0607af70;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar2;
    }
    lVar10 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
    if (lVar10 == 0) {
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar2;
      }
      uVar15 = **(undefined8 **)(lVar8 + 0xb8);
      lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b028);
      System_Predicate_object____ctor_3873ed0(lVar10,uVar15,*(undefined8 *)PTR_DAT_0607b038,0);
      plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
      *plVar7 = lVar10;
      thunk_FUN_028d9024(plVar7,lVar10);
    }
    if (lVar14 != 0) {
      lVar8 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar14,lVar10,*(undefined8 *)PTR_DAT_0607aff8);
      if (lVar8 != 0) {
        if (*(long *)(param_1 + 0x20) == 0) goto LAB_02b56b2c;
        *(int *)(lVar8 + 0x38) = *(int *)(*(long *)(param_1 + 0x20) + 0x5c) + *(int *)(lVar8 + 0x38)
        ;
        uVar6 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetLocalContribution_2a54998
                          (param_1,*(undefined4 *)(lVar8 + 0x68));
        *(undefined4 *)(lVar8 + 0x68) = uVar6;
      }
      puVar5 = PTR_DAT_0607b030;
      puVar4 = PTR_DAT_0607b018;
      puVar3 = PTR_DAT_0607b000;
      puVar2 = PTR_DAT_0607afe0;
      lVar8 = *plVar12;
      if (lVar8 != 0) {
        iVar13 = 0;
        do {
          if (*(int *)(lVar8 + 0x18) <= iVar13) {
            uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            System_Comparison_object____ctor_459da58(uVar15,param_1,*(undefined8 *)puVar5,0);
            System_Collections_Generic_List_object___Sort_35b5444
                      (lVar8,uVar15,*(undefined8 *)puVar3);
            lVar8 = *(long *)(param_1 + 0x38);
            if (lVar8 != 0) {
              iVar13 = 0;
              goto LAB_02b56b00;
            }
            break;
          }
          lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar8,iVar13,*(undefined8 *)puVar4);
          if (lVar8 == 0) break;
          *(int *)(lVar8 + 0x48) = iVar13;
          lVar8 = *plVar12;
          iVar13 = iVar13 + 1;
        } while (lVar8 != 0);
      }
    }
  }
  goto LAB_02b56b2c;
  while( true ) {
    *(int *)(lVar8 + 0x48) = iVar13;
    lVar8 = *plVar12;
    iVar13 = iVar13 + 1;
    if (lVar8 == 0) break;
LAB_02b56b00:
    if (*(int *)(lVar8 + 0x18) <= iVar13) {
      return;
    }
    lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                      (lVar8,iVar13,*(undefined8 *)puVar4);
    if (lVar8 == 0) break;
  }
LAB_02b56b2c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

