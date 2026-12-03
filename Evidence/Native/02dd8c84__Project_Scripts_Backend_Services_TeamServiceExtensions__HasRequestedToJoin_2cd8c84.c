/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$HasRequestedToJoin
bool _Project_Scripts_Backend_Services_TeamServiceExtensions__HasRequestedToJoin (ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$HasRequestedToJoin
   bool _Project_Scripts_Backend_Services_TeamServiceExtensions__HasRequestedToJoin
   (ElephantSocial_Team_Team_o* team, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_TeamServiceExtensions__HasRequestedToJoin_2cd8c84(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  int *piVar13;
  long *plVar14;
  uint uVar15;
  int iVar16;
  
  if ((bRam000000000646f98d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f98d = 1;
  }
  puVar2 = PTR_DAT_060727c8;
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar5 = *(long *)puVar2;
                    /* try { // try from 02dd8cfc to 02ed8d0b has its CatchHandler @ 02dd8d0c */
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
                    /* catch() { ... } // from try @ 02dd8c18 with catch @ 02dd8d0c
                       catch() { ... } // from try @ 02dd8cfc with catch @ 02dd8d0c */
                    /* try { // try from 02dd8d10 to 02ed8d13 has its CatchHandler @ 02dd8d1c */
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x20);
                    /* try { // try from 02dd8d14 to 02ed8d1f has its CatchHandler @ 02dd7f58 */
                    /* catch() { ... } // from try @ 02dd8d10 with catch @ 02dd8d1c */
  if ((lVar5 == 0) ||
     (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_06078700),
     lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar7 = *(undefined8 *)(param_1 + 0x10);
  if ((bRam000000000646f933 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072fc0);
    bRam000000000646f933 = 1;
  }
  uVar4 = System_String__IsNullOrEmpty_4d38190(uVar7,0);
  if ((uVar4 & 1) != 0) {
    return 0;
  }
  lVar5 = *(long *)(lVar5 + 0x58);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *(long *)PTR_DAT_06072fc0;
  if (*(long *)(lVar5 + 0x10) != 0) {
    iVar3 = System_Collections_Generic_HashSet_object___InternalGetHashCode_4ad663c
                      (lVar5,uVar7,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0xb0)
                      );
    lVar10 = *(long *)(lVar5 + 0x10);
    if (lVar10 == 0) {
LAB_04bd42a8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar15 = *(uint *)(lVar10 + 0x18);
    iVar16 = 0;
    if (uVar15 != 0) {
      iVar16 = iVar3 / (int)uVar15;
    }
    uVar1 = iVar3 - iVar16 * uVar15;
    if (uVar15 <= uVar1) {
LAB_04bd4268:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    uVar15 = *(int *)(lVar10 + (long)(int)uVar1 * 4 + 0x20) - 1;
    if (-1 < (int)uVar15) {
      lVar10 = *(long *)(lVar5 + 0x18);
      if (lVar10 == 0) goto LAB_04bd42a8;
      uVar11 = *(undefined8 *)(lVar10 + 0x18);
      iVar16 = 0;
      do {
        if ((uint)uVar11 <= uVar15) goto LAB_04bd4268;
        if (*(int *)(lVar10 + (ulong)uVar15 * 0x10 + 0x20) == iVar3) {
          plVar14 = *(long **)(lVar5 + 0x30);
          if (plVar14 == (long *)0x0) goto LAB_04bd42a8;
          lVar8 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x20);
          uVar11 = *(undefined8 *)(lVar10 + (ulong)uVar15 * 0x10 + 0x28);
          if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = FUN_028afd50(lVar8);
          }
          lVar12 = *plVar14;
          uVar4 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar4 != 0) {
            piVar13 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == lVar8) {
                puVar6 = (undefined8 *)(lVar12 + (long)*piVar13 * 0x10 + 0x138);
                goto LAB_04bd4204;
              }
              uVar4 = uVar4 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar4 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(plVar14,lVar8,0);
LAB_04bd4204:
          uVar4 = (*(code *)*puVar6)(plVar14,uVar11,uVar7,puVar6[1]);
          if ((uVar4 & 1) != 0) {
            return 1;
          }
          uVar11 = *(undefined8 *)(lVar10 + 0x18);
        }
        if ((int)(uint)uVar11 <= iVar16) {
          thunk_FUN_0284d920(PTR_DAT_060857b0);
          uVar7 = thunk_FUN_0287a350();
          uVar11 = thunk_FUN_0284d920(PTR_DAT_0609a148);
          System_InvalidOperationException___ctor_4eb2a5c(uVar7,uVar11,0);
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar7,lVar9);
        }
        if ((uint)uVar11 <= uVar15) goto LAB_04bd4268;
        uVar15 = *(uint *)(lVar10 + (ulong)uVar15 * 0x10 + 0x24);
        iVar16 = iVar16 + 1;
      } while (-1 < (int)uVar15);
    }
  }
  return 0;
}

