/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$HasRequestedToJoin
bool _Project_Scripts_Backend_Services_TeamService__HasRequestedToJoin (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* teamID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$HasRequestedToJoin
   bool _Project_Scripts_Backend_Services_TeamService__HasRequestedToJoin
   (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* teamID, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_TeamService__HasRequestedToJoin_2cc9450
          (long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  int *piVar12;
  long *plVar13;
  uint uVar14;
  int iVar15;
  
  if ((bRam000000000646f933 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072fc0);
    bRam000000000646f933 = 1;
  }
  uVar3 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  if ((uVar3 & 1) != 0) {
    return 0;
  }
  lVar4 = *(long *)(param_1 + 0x58);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02dc94b8 to 02ec953f has its CatchHandler @ 02dc9670 */
  lVar8 = *(long *)PTR_DAT_06072fc0;
  if (*(long *)(lVar4 + 0x10) != 0) {
    iVar2 = System_Collections_Generic_HashSet_object___InternalGetHashCode_4ad663c
                      (lVar4,param_2,
                       *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0xb0));
    lVar9 = *(long *)(lVar4 + 0x10);
    if (lVar9 == 0) {
LAB_04bd42a8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar14 = *(uint *)(lVar9 + 0x18);
    iVar15 = 0;
    if (uVar14 != 0) {
      iVar15 = iVar2 / (int)uVar14;
    }
    uVar1 = iVar2 - iVar15 * uVar14;
    if (uVar14 <= uVar1) {
LAB_04bd4268:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    uVar14 = *(int *)(lVar9 + (long)(int)uVar1 * 4 + 0x20) - 1;
    if (-1 < (int)uVar14) {
      lVar9 = *(long *)(lVar4 + 0x18);
      if (lVar9 == 0) goto LAB_04bd42a8;
      uVar10 = *(undefined8 *)(lVar9 + 0x18);
      iVar15 = 0;
      do {
        if ((uint)uVar10 <= uVar14) goto LAB_04bd4268;
        if (*(int *)(lVar9 + (ulong)uVar14 * 0x10 + 0x20) == iVar2) {
          plVar13 = *(long **)(lVar4 + 0x30);
          if (plVar13 == (long *)0x0) goto LAB_04bd42a8;
          lVar7 = *(long *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x20);
          uVar10 = *(undefined8 *)(lVar9 + (ulong)uVar14 * 0x10 + 0x28);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_028afd50(lVar7);
          }
          lVar11 = *plVar13;
          uVar3 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar3 != 0) {
            piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar7) {
                puVar5 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
                goto LAB_04bd4204;
              }
              uVar3 = uVar3 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar3 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(plVar13,lVar7,0);
LAB_04bd4204:
          uVar3 = (*(code *)*puVar5)(plVar13,uVar10,param_2,puVar5[1]);
          if ((uVar3 & 1) != 0) {
            return 1;
          }
          uVar10 = *(undefined8 *)(lVar9 + 0x18);
        }
        if ((int)(uint)uVar10 <= iVar15) {
          thunk_FUN_0284d920(PTR_DAT_060857b0);
          uVar10 = thunk_FUN_0287a350();
          uVar6 = thunk_FUN_0284d920(PTR_DAT_0609a148);
          System_InvalidOperationException___ctor_4eb2a5c(uVar10,uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar10,lVar8);
        }
        if ((uint)uVar10 <= uVar14) goto LAB_04bd4268;
        uVar14 = *(uint *)(lVar9 + (ulong)uVar14 * 0x10 + 0x24);
        iVar15 = iVar15 + 1;
      } while (-1 < (int)uVar14);
    }
  }
  return 0;
}

