/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_AvailablePendingMembers
System_Collections_Generic_List_TeamMember__o* _Project_Scripts_Backend_Services_TeamService__get_AvailablePendingMembers (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_AvailablePendingMembers
   System_Collections_Generic_List_TeamMember__o*
   _Project_Scripts_Backend_Services_TeamService__get_AvailablePendingMembers
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_TeamService__get_AvailablePendingMembers_2cc9520
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  puVar3 = PTR_DAT_06088880;
  puVar2 = PTR_DAT_06083660;
                    /* try { // try from 02dc9540 to 02ec958b has its CatchHandler @ 02dc90e8 */
  if ((bRam000000000646f938 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06083658);
    FUN_028c25b8(PTR_DAT_06083660);
    FUN_028c25b8(PTR_DAT_06088880);
    bRam000000000646f938 = 1;
  }
  lVar11 = *(long *)(param_1 + 0x60);
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02dc958c to 02ec9593 has its CatchHandler @ 02dc9620 */
  System_Predicate_object____ctor_3873ed0(lVar4,param_1,*(undefined8 *)puVar3,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02dc95a4 to 02ec95af has its CatchHandler @ 02dc961c */
  lVar8 = *(long *)PTR_DAT_06083658;
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8);
  }
  if ((*(byte *)(**(long **)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  lVar5 = thunk_FUN_0287a350();
  System_Collections_Generic_List_object____ctor_35b2fbc
            (lVar5,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x110));
  if (0 < *(int *)(lVar11 + 0x18)) {
    lVar12 = 4;
    do {
      lVar9 = *(long *)(lVar11 + 0x10);
      if (lVar9 == 0) goto LAB_036b4040;
      if ((ulong)*(uint *)(lVar9 + 0x18) <= lVar12 - 4U) {
LAB_036b4044:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (lVar4 == 0) goto LAB_036b4040;
      uVar6 = (**(code **)(lVar4 + 0x18))
                        (*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar9 + lVar12 * 8),
                         *(undefined8 *)(lVar4 + 0x28));
      if ((uVar6 & 1) != 0) {
        lVar9 = *(long *)(lVar11 + 0x10);
        if (lVar9 == 0) goto LAB_036b4040;
        if ((ulong)*(uint *)(lVar9 + 0x18) <= lVar12 - 4U) goto LAB_036b4044;
        if (lVar5 == 0) {
LAB_036b4040:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar7 = *(undefined8 *)(lVar9 + lVar12 * 8);
        lVar9 = *(long *)(lVar5 + 0x10);
        lVar10 = *(long *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x80);
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        if (lVar9 == 0) goto LAB_036b4040;
        uVar1 = *(uint *)(lVar5 + 0x18);
        if (uVar1 < *(uint *)(lVar9 + 0x18)) {
          *(uint *)(lVar5 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20) = uVar7;
          thunk_FUN_028d9024();
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar5,uVar7,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70))
          ;
        }
      }
      lVar9 = lVar12 + -3;
      lVar12 = lVar12 + 1;
    } while (lVar9 < *(int *)(lVar11 + 0x18));
  }
  return lVar5;
}

