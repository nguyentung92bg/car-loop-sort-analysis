/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetTeamMemberInfos
System_Collections_Generic_List_TeamMemberInfo__o* _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMemberInfos (System_Collections_Generic_List_TeamMember__o* teamMembers, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetTeamMemberInfos
   System_Collections_Generic_List_TeamMemberInfo__o*
   _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMemberInfos
   (System_Collections_Generic_List_TeamMember__o* teamMembers, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMemberInfos_2cd8f78
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  
  if ((bRam000000000646f98f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088d00);
    FUN_028c25b8(PTR_DAT_06088d08);
    FUN_028c25b8(PTR_DAT_06078b08);
    FUN_028c25b8(PTR_DAT_06078b10);
    FUN_028c25b8(PTR_DAT_06088d10);
    FUN_028c25b8(PTR_DAT_06088d18);
    bRam000000000646f98f = 1;
  }
  puVar2 = PTR_DAT_06088d08;
  if (param_1 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06088d10);
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar5,*(undefined8 *)puVar2);
    puVar4 = PTR_DAT_06088d18;
    puVar3 = PTR_DAT_06088d00;
    puVar2 = PTR_DAT_06078b10;
    if (0 < *(int *)(param_1 + 0x18)) {
      iVar11 = 0;
      do {
        uVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                          (param_1,iVar11,*(undefined8 *)puVar2);
        uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
        _Project_Scripts_Backend_Models_TeamMemberInfo___ctor_2ce4728(uVar7,uVar6,0);
        if (lVar5 == 0) {
LAB_02dd9100:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar9 = *(long *)(lVar5 + 0x10);
        lVar10 = *(long *)puVar3;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        if (lVar9 == 0) goto LAB_02dd9100;
        uVar1 = *(uint *)(lVar5 + 0x18);
        if (uVar1 < *(uint *)(lVar9 + 0x18)) {
          *(uint *)(lVar5 + 0x18) = uVar1 + 1;
          puVar8 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
          *puVar8 = uVar7;
          thunk_FUN_028d9024(puVar8,uVar7);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar5,uVar7,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70))
          ;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(param_1 + 0x18));
    }
  }
                    /* try { // try from 02dd90fc to 02ed9297 has its CatchHandler @ 02dd90fc
                       catch() { ... } // from try @ 02dd90fc with catch @ 02dd90fc
                       catch() { ... } // from try @ 02dda118 with catch @ 02dd90fc
                       catch() { ... } // from try @ 02dda300 with catch @ 02dd90fc
                       catch() { ... } // from try @ 02dda430 with catch @ 02dd90fc
                       catch() { ... } // from try @ 02dda554 with catch @ 02dd90fc */
  return lVar5;
}

