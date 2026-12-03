/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$RemovePendingMember
void _Project_Scripts_Backend_Services_TeamService__RemovePendingMember (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* socialID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$RemovePendingMember
   void _Project_Scripts_Backend_Services_TeamService__RemovePendingMember
   (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* socialID, const
   MethodInfo* method); */

int _Project_Scripts_Backend_Services_TeamService__RemovePendingMember_2cc96ac
              (long param_1,undefined8 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  
  puVar2 = PTR_DAT_06088890;
  if ((bRam000000000646f93a & 1) == 0) {
                    /* try { // try from 02dc96d8 to 02ec96e7 has its CatchHandler @ 02dc96e8 */
    FUN_028c25b8(PTR_DAT_06088898);
                    /* catch() { ... } // from try @ 02dc9688 with catch @ 02dc96e8
                       catch() { ... } // from try @ 02dc96d8 with catch @ 02dc96e8 */
    FUN_028c25b8(PTR_DAT_06083660);
                    /* try { // try from 02dc96ec to 02ec96ef has its CatchHandler @ 02dc96f8 */
                    /* try { // try from 02dc96f0 to 02ec96fb has its CatchHandler @ 02dc90e8 */
    FUN_028c25b8(PTR_DAT_060888a0);
                    /* catch() { ... } // from try @ 02dc96ec with catch @ 02dc96f8 */
    FUN_028c25b8(PTR_DAT_06088890);
    bRam000000000646f93a = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar3 = PTR_DAT_060888a0;
  puVar2 = PTR_DAT_06083660;
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_2);
    lVar7 = *(long *)(param_1 + 0x60);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Predicate_object____ctor_3873ed0(lVar5,lVar4,*(undefined8 *)puVar3,0);
    if (lVar7 != 0) {
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_06088898);
      }
      uVar6 = (ulong)*(uint *)(lVar7 + 0x18);
      if ((int)*(uint *)(lVar7 + 0x18) < 1) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
        do {
          lVar4 = *(long *)(lVar7 + 0x10);
          if (lVar4 == 0) goto LAB_036b514c;
          if (*(uint *)(lVar4 + 0x18) <= uVar11) goto LAB_036b5150;
          if (lVar5 == 0) goto LAB_036b514c;
          uVar6 = (**(code **)(lVar5 + 0x18))
                            (*(undefined8 *)(lVar5 + 0x40),
                             *(undefined8 *)(lVar4 + uVar11 * 8 + 0x20),
                             *(undefined8 *)(lVar5 + 0x28));
          if ((uVar6 & 1) != 0) {
            uVar6 = (ulong)*(uint *)(lVar7 + 0x18);
            break;
          }
          uVar6 = (ulong)*(int *)(lVar7 + 0x18);
          uVar11 = uVar11 + 1;
        } while ((long)uVar11 < (long)uVar6);
      }
      if ((int)uVar6 <= (int)uVar11) {
        return 0;
      }
      uVar9 = uVar11 & 0xffffffff;
      do {
        uVar11 = (ulong)((int)uVar11 + 1);
        do {
          uVar8 = (uint)uVar9;
          if ((int)uVar6 <= (int)uVar11) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar7 + 0x10),uVar9,(int)uVar6 - uVar8,0);
            iVar1 = *(int *)(lVar7 + 0x18);
            *(uint *)(lVar7 + 0x18) = uVar8;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            return iVar1 - uVar8;
          }
          uVar11 = (ulong)(int)uVar11;
          do {
            lVar4 = *(long *)(lVar7 + 0x10);
            if (lVar4 == 0) goto LAB_036b514c;
            if (*(uint *)(lVar4 + 0x18) <= (uint)uVar11) goto LAB_036b5150;
            if (lVar5 == 0) goto LAB_036b514c;
            uVar6 = (**(code **)(lVar5 + 0x18))
                              (*(undefined8 *)(lVar5 + 0x40),
                               *(undefined8 *)(lVar4 + uVar11 * 8 + 0x20),
                               *(undefined8 *)(lVar5 + 0x28));
            if ((uVar6 & 1) == 0) {
              uVar6 = (ulong)*(uint *)(lVar7 + 0x18);
              break;
            }
            uVar6 = (ulong)*(int *)(lVar7 + 0x18);
            uVar11 = uVar11 + 1;
          } while ((long)uVar11 < (long)uVar6);
          uVar10 = (uint)uVar11;
        } while ((int)uVar6 <= (int)uVar10);
        lVar4 = *(long *)(lVar7 + 0x10);
        if (lVar4 == 0) {
LAB_036b514c:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if ((*(uint *)(lVar4 + 0x18) <= uVar10) || (*(uint *)(lVar4 + 0x18) <= uVar8)) {
LAB_036b5150:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(undefined8 *)(lVar4 + (long)(int)uVar8 * 8 + 0x20) =
             *(undefined8 *)(lVar4 + (long)(int)uVar10 * 8 + 0x20);
        thunk_FUN_028d9024();
        uVar6 = (ulong)*(uint *)(lVar7 + 0x18);
        uVar9 = (ulong)(uVar8 + 1);
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

