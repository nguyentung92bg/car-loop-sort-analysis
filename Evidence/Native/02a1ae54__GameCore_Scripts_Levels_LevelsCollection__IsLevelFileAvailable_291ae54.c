/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$IsLevelFileAvailable
bool _GameCore_Scripts_Levels_LevelsCollection__IsLevelFileAvailable (_GameCore_Scripts_Levels_LevelsCollection_o* __this, System_String_o* levelId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$IsLevelFileAvailable
   bool _GameCore_Scripts_Levels_LevelsCollection__IsLevelFileAvailable
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, System_String_o* levelId, const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_Levels_LevelsCollection__IsLevelFileAvailable_291ae54
          (long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long *plVar13;
  uint uVar14;
  int iVar15;
  
                    /* try { // try from 02a1ae58 to 02b1ae6b has its CatchHandler @ 02a1ae98 */
                    /* try { // try from 02a1ae6c to 02b1aeaf has its CatchHandler @ 02a1ae10 */
  if ((bRam000000000646d8d5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072fc0);
    bRam000000000646d8d5 = 1;
  }
  if (*(long *)(param_1 + 0x38) == 0) {
    _GameCore_Scripts_Levels_LevelsCollection__LoadLevelManifest_2919e3c(param_1);
  }
                    /* catch() { ... } // from try @ 02a1ae58 with catch @ 02a1ae98 */
  if (*(char *)(param_1 + 0x48) != '\0') {
    return 1;
  }
  lVar3 = *(long *)(param_1 + 0x38);
                    /* try { // try from 02a1aeb0 to 02b1af87 has its CatchHandler @ 02a1aeb0
                       catch() { ... } // from try @ 02a1aeb0 with catch @ 02a1aeb0
                       catch() { ... } // from try @ 02a1afbc with catch @ 02a1aeb0 */
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *(long *)PTR_DAT_06072fc0;
  if (*(long *)(lVar3 + 0x10) != 0) {
    iVar2 = System_Collections_Generic_HashSet_object___InternalGetHashCode_4ad663c
                      (lVar3,param_2,
                       *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0xb0));
    lVar8 = *(long *)(lVar3 + 0x10);
    if (lVar8 == 0) {
LAB_04bd42a8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar14 = *(uint *)(lVar8 + 0x18);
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
    uVar14 = *(int *)(lVar8 + (long)(int)uVar1 * 4 + 0x20) - 1;
    if (-1 < (int)uVar14) {
      lVar8 = *(long *)(lVar3 + 0x18);
      if (lVar8 == 0) goto LAB_04bd42a8;
      uVar9 = *(undefined8 *)(lVar8 + 0x18);
      iVar15 = 0;
      do {
        if ((uint)uVar9 <= uVar14) goto LAB_04bd4268;
        if (*(int *)(lVar8 + (ulong)uVar14 * 0x10 + 0x20) == iVar2) {
          plVar13 = *(long **)(lVar3 + 0x30);
          if (plVar13 == (long *)0x0) goto LAB_04bd42a8;
          lVar6 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x20);
          uVar9 = *(undefined8 *)(lVar8 + (ulong)uVar14 * 0x10 + 0x28);
          if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
            lVar6 = FUN_028afd50(lVar6);
          }
          lVar10 = *plVar13;
          uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar6) {
                puVar4 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
                goto LAB_04bd4204;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar4 = (undefined8 *)FUN_028afe54(plVar13,lVar6,0);
LAB_04bd4204:
          uVar11 = (*(code *)*puVar4)(plVar13,uVar9,param_2,puVar4[1]);
          if ((uVar11 & 1) != 0) {
            return 1;
          }
          uVar9 = *(undefined8 *)(lVar8 + 0x18);
        }
        if ((int)(uint)uVar9 <= iVar15) {
          thunk_FUN_0284d920(PTR_DAT_060857b0);
          uVar9 = thunk_FUN_0287a350();
          uVar5 = thunk_FUN_0284d920(PTR_DAT_0609a148);
          System_InvalidOperationException___ctor_4eb2a5c(uVar9,uVar5,0);
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar9,lVar7);
        }
        if ((uint)uVar9 <= uVar14) goto LAB_04bd4268;
        uVar14 = *(uint *)(lVar8 + (ulong)uVar14 * 0x10 + 0x24);
        iVar15 = iVar15 + 1;
      } while (-1 < (int)uVar14);
    }
  }
  return 0;
}

