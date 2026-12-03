/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetTeamMembers
System_Collections_Generic_List_TeamMember__o* _Project_Scripts_Backend_Services_TeamService__GetTeamMembers (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetTeamMembers
   System_Collections_Generic_List_TeamMember__o*
   _Project_Scripts_Backend_Services_TeamService__GetTeamMembers
   (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Team_Team_o* team, const
   MethodInfo* method); */

long _Project_Scripts_Backend_Services_TeamService__GetTeamMembers_2cc80a0
               (undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  
  if ((param_2 == 0) ||
     (uVar5 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_2 + 0x10),0),
     puVar2 = PTR_DAT_06083650, (uVar5 & 1) != 0)) {
    return 0;
  }
  if ((bRam000000000646f31e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06083658,0);
    FUN_028c25b8(PTR_DAT_06083660);
    FUN_028c25b8(PTR_DAT_06083668);
    FUN_028c25b8(PTR_DAT_06083650);
    bRam000000000646f31e = 1;
  }
  lVar3 = *(long *)puVar2;
  lVar9 = *(long *)(param_2 + 0x40);
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  lVar10 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
  if (lVar10 == 0) {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    uVar11 = **(undefined8 **)(lVar3 + 0xb8);
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06083660);
    System_Predicate_object____ctor_3873ed0(lVar10,uVar11,*(undefined8 *)PTR_DAT_06083668,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar4 = lVar10;
    thunk_FUN_028d9024(plVar4,lVar10);
  }
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = *(long *)PTR_DAT_06083658;
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8);
  }
  if ((*(byte *)(**(long **)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  lVar6 = thunk_FUN_0287a350();
  System_Collections_Generic_List_object____ctor_35b2fbc
            (lVar6,*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x110));
  if (0 < *(int *)(lVar9 + 0x18)) {
    lVar12 = 4;
    do {
      lVar7 = *(long *)(lVar9 + 0x10);
      if (lVar7 == 0) goto LAB_036b4040;
      if ((ulong)*(uint *)(lVar7 + 0x18) <= lVar12 - 4U) {
LAB_036b4044:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (lVar10 == 0) goto LAB_036b4040;
      uVar5 = (**(code **)(lVar10 + 0x18))
                        (*(undefined8 *)(lVar10 + 0x40),*(undefined8 *)(lVar7 + lVar12 * 8),
                         *(undefined8 *)(lVar10 + 0x28));
      if ((uVar5 & 1) != 0) {
        lVar7 = *(long *)(lVar9 + 0x10);
        if (lVar7 == 0) goto LAB_036b4040;
        if ((ulong)*(uint *)(lVar7 + 0x18) <= lVar12 - 4U) goto LAB_036b4044;
        if (lVar6 == 0) {
LAB_036b4040:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar11 = *(undefined8 *)(lVar7 + lVar12 * 8);
        lVar7 = *(long *)(lVar6 + 0x10);
        lVar8 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x80);
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar7 == 0) goto LAB_036b4040;
        uVar1 = *(uint *)(lVar6 + 0x18);
        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
          *(uint *)(lVar6 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar11;
          thunk_FUN_028d9024();
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar6,uVar11,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70))
          ;
        }
      }
      lVar7 = lVar12 + -3;
      lVar12 = lVar12 + 1;
    } while (lVar7 < *(int *)(lVar9 + 0x18));
  }
  return lVar6;
}

