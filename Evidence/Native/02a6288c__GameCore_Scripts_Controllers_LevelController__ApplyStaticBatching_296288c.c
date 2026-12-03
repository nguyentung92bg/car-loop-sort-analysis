/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$ApplyStaticBatching
void _GameCore_Scripts_Controllers_LevelController__ApplyStaticBatching (_GameCore_Scripts_Controllers_LevelController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a62c44) */
/* WARNING: Removing unreachable block (ram,0x02a62d04) */
/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$ApplyStaticBatching
   void _GameCore_Scripts_Controllers_LevelController__ApplyStaticBatching
   (_GameCore_Scripts_Controllers_LevelController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LevelController__ApplyStaticBatching_296288c(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  int *piVar16;
  long lVar17;
  uint uVar18;
  undefined8 uStack_68;
  
  puVar3 = PTR_DAT_06070e58;
  puVar2 = PTR_DAT_06070e50;
  if ((bRam000000000646db70 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075908);
    FUN_028c25b8(PTR_DAT_06075910);
    FUN_028c25b8(PTR_DAT_0606d8f0);
    FUN_028c25b8(PTR_DAT_06075918);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06075920);
    FUN_028c25b8(PTR_DAT_06075928);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06070e48);
    FUN_028c25b8(PTR_DAT_06075930);
    FUN_028c25b8(PTR_DAT_06070e50);
    FUN_028c25b8(PTR_DAT_06070e00);
    FUN_028c25b8(PTR_DAT_06070e58);
    FUN_028c25b8(PTR_DAT_06075938);
    FUN_028c25b8(PTR_DAT_06075940);
    bRam000000000646db70 = 1;
  }
  uStack_68 = 0;
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar8,*(undefined8 *)puVar2);
  if ((*(long *)(param_1 + 0x30) != 0) &&
     (plVar9 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                 (*(long *)(param_1 + 0x30),0,*(undefined8 *)PTR_DAT_06075918),
     plVar9 != (long *)0x0)) {
    lVar13 = *plVar9;
    uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar14 != 0) {
      piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06075920) {
          puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
          goto LAB_02a62a14;
        }
        uVar14 = uVar14 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar14 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06075920,0);
LAB_02a62a14:
    puVar2 = PTR_DAT_0606da20;
                    /* try { // try from 02a62a20 to 02b62a27 has its CatchHandler @ 02a62ac8 */
    plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
    puVar7 = PTR_DAT_06075928;
    puVar6 = PTR_DAT_06075910;
    puVar5 = PTR_DAT_06075908;
    puVar4 = PTR_DAT_06070e48;
    puVar3 = PTR_DAT_0606e130;
    if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      lVar13 = *plVar9;
      uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar14 != 0) {
                    /* try { // try from 02a62a6c to 02b62abf has its CatchHandler @ 02a627ac */
        piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
            puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02a62aa4;
          }
          uVar14 = uVar14 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar14 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar3,0);
LAB_02a62aa4:
      uVar14 = (*(code *)*puVar10)(plVar9,puVar10[1]);
      if ((uVar14 & 1) == 0) {
        if (plVar9 == (long *)0x0) goto LAB_02a62c38;
        lVar13 = *plVar9;
        uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar14 == 0) goto LAB_02a62c10;
        piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_02a62bf8;
      }
      lVar13 = *plVar9;
      uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
                    /* try { // try from 02a62ac0 to 02b62ac3 has its CatchHandler @ 02a62ac4 */
      if (uVar14 != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a62ac0 with catch @ 02a62ac4
                       try { // try from 02a62ac4 to 02b62ae3 has its CatchHandler @ 02a627ac */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a62a20 with catch @ 02a62ac8
                        */
        piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a62a34 with catch @ 02a62acc
                        */
          if (*(long *)(piVar16 + -2) == *(long *)puVar7) {
            puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02a62b00;
          }
          uVar14 = uVar14 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar14 != 0);
      }
                    /* try { // try from 02a62ae4 to 02b62ae7 has its CatchHandler @ 02a62b10 */
                    /* try { // try from 02a62ae8 to 02b62b1f has its CatchHandler @ 02a627ac */
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar7,0);
LAB_02a62b00:
      lVar13 = (*(code *)*puVar10)(plVar9,puVar10[1]);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* catch() { ... } // from try @ 02a62ae4 with catch @ 02a62b10 */
      lVar13 = UnityEngine_Component__GetComponentsInChildren_object__3104a58
                         (lVar13,*(undefined8 *)puVar5);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* try { // try from 02a62b20 to 02b62b27 has its CatchHandler @ 02a62b3c */
      uVar1 = *(uint *)(lVar13 + 0x18);
                    /* try { // try from 02a62b28 to 02b62b33 has its CatchHandler @ 02a627ac */
      if (0 < (int)uVar1) {
        uVar18 = 0;
        do {
                    /* try { // try from 02a62b34 to 02b62b3b has its CatchHandler @ 02a62b3c */
          if (uVar1 <= uVar18) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a62b20 with catch @ 02a62b3c
                       catch(type#2 @ 00000000) { ... } // from try @ 02a62b34 with catch @ 02a62b3c
                        */
          lVar17 = *(long *)(lVar13 + (long)(int)uVar18 * 8 + 0x20);
                    /* try { // try from 02a62b40 to 02b62e4f has its CatchHandler @ 02a62b40
                       catch() { ... } // from try @ 02a62b40 with catch @ 02a62b40
                       catch() { ... } // from try @ 02a62e9c with catch @ 02a62b40
                       catch() { ... } // from try @ 02a62eec with catch @ 02a62b40
                       catch() { ... } // from try @ 02a62f10 with catch @ 02a62b40
                       catch() { ... } // from try @ 02a62f50 with catch @ 02a62b40 */
          if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar14 = UnityEngine_Component__TryGetComponent_object__3104eac
                             (lVar17,&uStack_68,*(undefined8 *)puVar6);
          if ((uVar14 & 1) == 0) {
            uVar11 = UnityEngine_Component__get_gameObject_58657f8(lVar17,0);
            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar17 = *(long *)(lVar8 + 0x10);
            lVar15 = *(long *)puVar4;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar1 = *(uint *)(lVar8 + 0x18);
            if (uVar1 < *(uint *)(lVar17 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar1 + 1;
              *(undefined8 *)(lVar17 + (long)(int)uVar1 * 8 + 0x20) = uVar11;
              thunk_FUN_028d9024();
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar8,uVar11,
                         *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
            }
          }
          uVar1 = *(uint *)(lVar13 + 0x18);
          uVar18 = uVar18 + 1;
        } while ((int)uVar18 < (int)uVar1);
      }
    } while( true );
  }
  goto LAB_02a62cfc;
  while( true ) {
    uVar14 = uVar14 - 1;
    piVar16 = piVar16 + 4;
    if (uVar14 == 0) break;
LAB_02a62bf8:
    if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
      puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
      goto LAB_02a62c2c;
    }
  }
LAB_02a62c10:
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar2,0);
LAB_02a62c2c:
  (*(code *)*puVar10)(plVar9,puVar10[1]);
LAB_02a62c38:
  if (lVar8 != 0) {
    if (0 < *(int *)(lVar8 + 0x18)) {
      uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606d8f0);
      UnityEngine_GameObject___ctor_5868c70(uVar11,*(undefined8 *)PTR_DAT_06075940,0);
      uVar12 = System_Collections_Generic_List_object___ToArray_35b54d8
                         (lVar8,*(undefined8 *)PTR_DAT_06075930);
      if (*(int *)(*(long *)PTR_DAT_06075938 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06075938);
      }
      UnityEngine_StaticBatchingUtility__Combine_586fa10(uVar12,uVar11,0);
    }
    return;
  }
LAB_02a62cfc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

