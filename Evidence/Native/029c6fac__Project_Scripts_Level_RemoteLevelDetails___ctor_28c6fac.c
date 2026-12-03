/* IL2CPP: _Project.Scripts.Level.RemoteLevelDetails$$.ctor
void _Project_Scripts_Level_RemoteLevelDetails___ctor (_Project_Scripts_Level_RemoteLevelDetails_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Level.RemoteLevelDetails$$.ctor
   void _Project_Scripts_Level_RemoteLevelDetails___ctor
   (_Project_Scripts_Level_RemoteLevelDetails_o* __this, const MethodInfo* method); */

void _Project_Scripts_Level_RemoteLevelDetails___ctor_28c6fac(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  int iVar16;
  int iVar17;
  long *plVar18;
  
  puVar8 = PTR_DAT_060710c0;
  puVar7 = PTR_DAT_060710b8;
  puVar6 = PTR_DAT_060710b0;
  puVar5 = PTR_DAT_060710a8;
  puVar4 = PTR_DAT_0606f978;
                    /* catch() { ... } // from try @ 029c6e90 with catch @ 029c6fac */
  puVar3 = PTR_DAT_0606f970;
  if ((bRam000000000646d584 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f920);
    FUN_028c25b8(PTR_DAT_060710c8);
    FUN_028c25b8(PTR_DAT_060710c0);
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_060710b0);
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_060710b8);
    FUN_028c25b8(PTR_DAT_060710a8);
    bRam000000000646d584 = 1;
  }
  puVar9 = PTR_DAT_060710c8;
  puVar2 = PTR_DAT_0606f920;
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_int____ctor_358ace8(lVar10,*(undefined8 *)puVar4);
  plVar18 = (long *)(param_1 + 0x18);
  *plVar18 = lVar10;
  thunk_FUN_028d9024(plVar18,lVar10);
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar10,*(undefined8 *)puVar6);
  plVar15 = (long *)(param_1 + 0x20);
  *plVar15 = lVar10;
  thunk_FUN_028d9024(plVar15,lVar10);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar11,*(undefined8 *)puVar8);
  *(undefined8 *)(param_1 + 0x28) = uVar11;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x28),uVar11);
  System_Object___ctor_4ef61b4(param_1,0);
  iVar16 = 0;
  do {
    lVar10 = *plVar18;
    if (lVar10 == 0) goto LAB_029c7270;
    lVar12 = *(long *)(lVar10 + 0x10);
    lVar13 = *(long *)puVar2;
    *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_029c7270;
    uVar1 = *(uint *)(lVar10 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar10 + 0x18) = uVar1 + 1;
      *(int *)(lVar12 + (long)(int)uVar1 * 4 + 0x20) = iVar16;
    }
    else {
      System_Collections_Generic_List_int___AddWithResize_358b53c
                (lVar10,iVar16,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
    }
    iVar16 = iVar16 + 1;
  } while (iVar16 != 6);
  iVar16 = 0;
  while( true ) {
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    System_Collections_Generic_List_int____ctor_358ace8(lVar10,*(undefined8 *)puVar4);
    if (lVar10 == 0) break;
    iVar17 = 0;
    do {
      lVar12 = *(long *)(lVar10 + 0x10);
      lVar13 = *(long *)puVar2;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar12 == 0) goto LAB_029c7270;
      uVar1 = *(uint *)(lVar10 + 0x18);
      if (uVar1 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
        *(int *)(lVar12 + (long)(int)uVar1 * 4 + 0x20) = iVar17;
      }
      else {
        System_Collections_Generic_List_int___AddWithResize_358b53c
                  (lVar10,iVar17,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70))
        ;
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 != 6);
    lVar12 = *plVar15;
    if (lVar12 == 0) break;
    lVar13 = *(long *)(lVar12 + 0x10);
    lVar14 = *(long *)puVar9;
    *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
    if (lVar13 == 0) break;
    uVar1 = *(uint *)(lVar12 + 0x18);
    if (uVar1 < *(uint *)(lVar13 + 0x18)) {
      *(uint *)(lVar12 + 0x18) = uVar1 + 1;
      plVar18 = (long *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
      *plVar18 = lVar10;
      thunk_FUN_028d9024(plVar18,lVar10);
    }
    else {
      System_Collections_Generic_List_object___AddWithResize_35b37f0
                (lVar12,lVar10,*(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    iVar16 = iVar16 + 1;
    if (iVar16 == 6) {
      return;
    }
  }
LAB_029c7270:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

