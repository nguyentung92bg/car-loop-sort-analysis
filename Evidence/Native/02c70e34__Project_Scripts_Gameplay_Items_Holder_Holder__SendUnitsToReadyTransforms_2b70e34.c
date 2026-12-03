/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$SendUnitsToReadyTransforms
void _Project_Scripts_Gameplay_Items_Holder_Holder__SendUnitsToReadyTransforms (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$SendUnitsToReadyTransforms
   void _Project_Scripts_Gameplay_Items_Holder_Holder__SendUnitsToReadyTransforms
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__SendUnitsToReadyTransforms_2b70e34
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  int iVar19;
  undefined8 uVar20;
  long *plVar21;
  undefined8 uStack_108;
  undefined8 uStack_100;
  long *plStack_f8;
  long lStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long *plStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long *plStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  long lStack_88;
  
                    /* catch() { ... } // from try @ 02c70dcc with catch @ 02c70e40
                       catch() { ... } // from try @ 02c70e30 with catch @ 02c70e40 */
                    /* try { // try from 02c70e44 to 02d70e47 has its CatchHandler @ 02c70e50 */
                    /* try { // try from 02c70e48 to 02d70e53 has its CatchHandler @ 02c6f254 */
                    /* catch() { ... } // from try @ 02c70e44 with catch @ 02c70e50 */
  if ((bRam000000000646ed16 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079f78);
    FUN_028c25b8(PTR_DAT_0607ffe0);
    FUN_028c25b8(PTR_DAT_06079f88);
    FUN_028c25b8(PTR_DAT_06079f90);
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06073490);
    FUN_028c25b8(PTR_DAT_06079f98);
    FUN_028c25b8(PTR_DAT_06079fa0);
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_06079b78);
    FUN_028c25b8(PTR_DAT_06079fa8);
    FUN_028c25b8(PTR_DAT_060722c0);
    FUN_028c25b8(PTR_DAT_06073400);
    FUN_028c25b8(PTR_DAT_060734a0);
    FUN_028c25b8(PTR_DAT_060736e8);
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_060722d0);
    bRam000000000646ed16 = 1;
  }
  uStack_a0 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  plStack_d0 = (long *)0x0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  lStack_a8 = 0;
  plStack_b0 = (long *)0x0;
  lStack_88 = 0;
  if ((param_4[0x14] == 0) || (*(int *)(param_4[0x14] + 0x18) == 0)) {
    return;
  }
  if (param_4[0x17] != 0) {
    System_Collections_Generic_Dictionary_int__object___GetEnumerator_46ca0ec
              (&uStack_108,param_4[0x17],*(undefined8 *)PTR_DAT_06079f78);
    puVar5 = PTR_DAT_06079f98;
    uStack_b8 = uStack_100;
    uStack_c0 = uStack_108;
    lStack_a8 = lStack_f0;
    plStack_b0 = plStack_f8;
    uStack_a0 = uStack_e8;
    plVar21 = plStack_f8;
    while (uVar12 = System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext_489f22c
                              (&uStack_c0,*(undefined8 *)puVar5), (uVar12 & 1) != 0) {
      if (lStack_a8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar19 = *(int *)(lStack_a8 + 0x18);
      *(undefined4 *)(lStack_a8 + 0x18) = 0;
      *(int *)(lStack_a8 + 0x1c) = *(int *)(lStack_a8 + 0x1c) + 1;
      if (0 < iVar19) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lStack_a8 + 0x10),0,iVar19,0);
      }
    }
    System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose_489f350
              (&uStack_c0,*(undefined8 *)PTR_DAT_06079f90);
    if (param_4[0x14] != 0) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_108,param_4[0x14],*(undefined8 *)PTR_DAT_060734a0);
      puVar10 = PTR_DAT_0607ffe0;
      puVar9 = PTR_DAT_06079f88;
      puVar8 = PTR_DAT_060736e8;
      puVar7 = PTR_DAT_06073490;
      puVar6 = PTR_DAT_060722c0;
      puVar5 = PTR_DAT_060721a8;
      uStack_d8 = uStack_100;
      uStack_e0 = uStack_108;
      plStack_d0 = plStack_f8;
                    /* try { // try from 02c71054 to 02d710bb has its CatchHandler @ 02c71054
                       catch() { ... } // from try @ 02c71054 with catch @ 02c71054
                       catch() { ... } // from try @ 02c712c8 with catch @ 02c71054
                       catch() { ... } // from try @ 02c713c0 with catch @ 02c71054
                       catch() { ... } // from try @ 02c71424 with catch @ 02c71054
                       catch() { ... } // from try @ 02c71508 with catch @ 02c71054 */
      while (uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                (&uStack_e0,*(undefined8 *)puVar7), plVar11 = plStack_d0,
            (uVar12 & 1) != 0) {
        if (plStack_d0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (plStack_d0[0xb] == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar13 = System_Collections_Generic_List_object___get_Item_35b3520
                           (plStack_d0[0xb],0,*(undefined8 *)puVar5);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (param_4[0x17] == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar19 = (int)param_4[4];
        iVar2 = 0;
        if (iVar19 != 0) {
          iVar2 = *(int *)(lVar13 + 0x10) / iVar19;
        }
        iVar19 = *(int *)(lVar13 + 0x10) - iVar2 * iVar19;
        uVar12 = System_Collections_Generic_Dictionary_int__object___TryGetValue_46cb764
                           (param_4[0x17],iVar19,&lStack_88,*(undefined8 *)puVar10);
        if ((uVar12 & 1) == 0) {
          lVar16 = param_4[0x17];
                    /* try { // try from 02c7111c to 02d7111f has its CatchHandler @ 02c713d0 */
          lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060722d0);
          System_Collections_Generic_List_object____ctor_35b2fbc(lVar13,*(undefined8 *)puVar8);
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar15 = *(long *)(lVar13 + 0x10);
          lVar17 = *(long *)puVar6;
                    /* try { // try from 02c7113c to 02d7113f has its CatchHandler @ 02c713c8 */
          *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                    /* try { // try from 02c71144 to 02d7114f has its CatchHandler @ 02c713cc */
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar1 = *(uint *)(lVar13 + 0x18);
          if (uVar1 < *(uint *)(lVar15 + 0x18)) {
            *(uint *)(lVar13 + 0x18) = uVar1 + 1;
                    /* try { // try from 02c71164 to 02d7122f has its CatchHandler @ 02c713f4 */
            puVar14 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
            *puVar14 = plVar11;
            thunk_FUN_028d9024(puVar14,plVar11);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar13,plVar11,
                       *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
          }
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          System_Collections_Generic_Dictionary_int__object___set_Item_46c9ca0
                    (lVar16,iVar19,lVar13,*(undefined8 *)puVar9);
        }
        else {
                    /* try { // try from 02c710bc to 02d710bf has its CatchHandler @ 02c713e4 */
          if (lStack_88 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar13 = *(long *)(lStack_88 + 0x10);
          lVar16 = *(long *)puVar6;
          *(int *)(lStack_88 + 0x1c) = *(int *)(lStack_88 + 0x1c) + 1;
                    /* try { // try from 02c710d8 to 02d710df has its CatchHandler @ 02c713f0 */
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar1 = *(uint *)(lStack_88 + 0x18);
                    /* try { // try from 02c710e4 to 02d710eb has its CatchHandler @ 02c713d8 */
          if (uVar1 < *(uint *)(lVar13 + 0x18)) {
            *(uint *)(lStack_88 + 0x18) = uVar1 + 1;
            puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
            *puVar14 = plVar11;
            thunk_FUN_028d9024(puVar14,plVar11);
                    /* try { // try from 02c71108 to 02d7110f has its CatchHandler @ 02c713d4 */
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lStack_88,plVar11,
                       *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_e0,*(undefined8 *)PTR_DAT_06073488);
      if (param_4[0x14] != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_108,param_4[0x14],*(undefined8 *)PTR_DAT_060734a0);
        puVar5 = PTR_DAT_06079b78;
        uVar4 = _UNK_012b5f58;
        fVar3 = _UNK_012b5cf4;
        uStack_d8 = uStack_100;
        uStack_e0 = uStack_108;
        plStack_d0 = plStack_f8;
        iVar19 = 0;
        do {
          uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_e0,*(undefined8 *)puVar7);
          plVar11 = plStack_d0;
          if ((uVar12 & 1) == 0) {
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&uStack_e0,*(undefined8 *)PTR_DAT_06073488);
            return;
          }
          if (plStack_d0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
                    /* try { // try from 02c71240 to 02d712c7 has its CatchHandler @ 02c713ec */
          uVar20 = (**(code **)(*param_4 + 0x348))
                             (param_4,plStack_d0,*(undefined8 *)(*param_4 + 0x350));
          lVar13 = *plVar11;
          uVar12 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar12 != 0) {
            piVar18 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == *(long *)puVar5) {
                puVar14 = (undefined8 *)(lVar13 + (long)(*piVar18 + 5) * 0x10 + 0x138);
                goto LAB_02c712a8;
              }
              uVar12 = uVar12 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar12 != 0);
          }
          puVar14 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar5,5);
LAB_02c712a8:
                    /* try { // try from 02c712c8 to 02d7136f has its CatchHandler @ 02c71054 */
          (*(code *)*puVar14)(uVar20,plVar21,param_3,uVar4,(float)iVar19 * fVar3,plVar11,puVar14[1])
          ;
          iVar19 = iVar19 + 1;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

