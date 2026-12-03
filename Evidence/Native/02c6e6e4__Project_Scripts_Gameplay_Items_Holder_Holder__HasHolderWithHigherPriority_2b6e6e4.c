/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$HasHolderWithHigherPriority
bool _Project_Scripts_Gameplay_Items_Holder_Holder__HasHolderWithHigherPriority (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* gameUnitID, int32_t priority, System_Nullable_TransferPriority__o ignoredPriorities, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c6ebe4) */
/* WARNING: Removing unreachable block (ram,0x02c6ebd4) */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$HasHolderWithHigherPriority
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__HasHolderWithHigherPriority
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* gameUnitID, int32_t priority,
   System_Nullable_TransferPriority__o ignoredPriorities, const MethodInfo* method); */

byte _Project_Scripts_Gameplay_Items_Holder_Holder__HasHolderWithHigherPriority_2b6e6e4
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,ulong param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  int *piVar15;
  byte bVar16;
  int iVar17;
  ulong uStack_98;
  undefined8 uStack_90;
  ulong uStack_88;
  ulong uStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  
  puVar1 = PTR_DAT_0607ff18;
  if ((bRam000000000646ed35 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ff20);
    FUN_028c25b8(PTR_DAT_0607ff28);
    FUN_028c25b8(PTR_DAT_0607ff30);
    FUN_028c25b8(PTR_DAT_0607ff38);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02c6e760 to 02d6e807 has its CatchHandler @ 02c6e388 */
    FUN_028c25b8(PTR_DAT_0607ff40);
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0607ff48);
    FUN_028c25b8(PTR_DAT_0607ff50);
    FUN_028c25b8(PTR_DAT_06071610);
    FUN_028c25b8(PTR_DAT_0607ff58);
    FUN_028c25b8(PTR_DAT_0607ff18);
    bRam000000000646ed35 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar8,0);
                    /* try { // try from 02c6e808 to 02d6e80f has its CatchHandler @ 02c6e874 */
  if (lVar8 != 0) {
    *(undefined8 *)(lVar8 + 0x10) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x10),param_1);
                    /* try { // try from 02c6e820 to 02d6e82b has its CatchHandler @ 02c6e870 */
    *(undefined8 *)(lVar8 + 0x18) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x18),param_2);
    *(undefined4 *)(lVar8 + 0x20) = param_3;
    lVar9 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_GameplayController_2b6c8f8();
    puVar1 = PTR_DAT_0607ff58;
    if ((lVar9 != 0) && (*(long *)(lVar9 + 0x40) != 0)) {
                    /* try { // try from 02c6e850 to 02d6e853 has its CatchHandler @ 02c6e8b8 */
      lVar9 = *(long *)(*(long *)(lVar9 + 0x40) + 0x30);
                    /* try { // try from 02c6e854 to 02d6e857 has its CatchHandler @ 02c6e8c4 */
                    /* try { // try from 02c6e858 to 02d6e85b has its CatchHandler @ 02c6e8b0 */
                    /* try { // try from 02c6e85c to 02d6e85f has its CatchHandler @ 02c6e8a8 */
      uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071610);
                    /* try { // try from 02c6e860 to 02d6e863 has its CatchHandler @ 02c6e8c4 */
                    /* try { // try from 02c6e864 to 02d6e867 has its CatchHandler @ 02c6e8a4 */
                    /* try { // try from 02c6e868 to 02d6e86b has its CatchHandler @ 02c6e894 */
                    /* try { // try from 02c6e86c to 02d6e86f has its CatchHandler @ 02c6e888 */
                    /* catch() { ... } // from try @ 02c6e820 with catch @ 02c6e870
                       try { // try from 02c6e870 to 02d6e8df has its CatchHandler @ 02c6e388 */
      System_Predicate_object____ctor_3873ed0(uVar10,lVar8,*(undefined8 *)puVar1,0);
                    /* catch() { ... } // from try @ 02c6e808 with catch @ 02c6e874 */
                    /* catch() { ... } // from try @ 02c6e5c8 with catch @ 02c6e878 */
                    /* catch() { ... } // from try @ 02c6e5dc with catch @ 02c6e87c */
                    /* catch() { ... } // from try @ 02c6e5cc with catch @ 02c6e880 */
                    /* catch() { ... } // from try @ 02c6e48c with catch @ 02c6e884 */
                    /* catch() { ... } // from try @ 02c6e86c with catch @ 02c6e888 */
                    /* catch() { ... } // from try @ 02c6e464 with catch @ 02c6e88c */
                    /* catch() { ... } // from try @ 02c6e6d8 with catch @ 02c6e890 */
      if ((lVar9 != 0) &&
         (plVar11 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                      (lVar9,uVar10,*(undefined8 *)PTR_DAT_060715f0),
         plVar11 != (long *)0x0)) {
                    /* catch() { ... } // from try @ 02c6e450 with catch @ 02c6e894
                       catch() { ... } // from try @ 02c6e868 with catch @ 02c6e894 */
                    /* catch() { ... } // from try @ 02c6e430 with catch @ 02c6e898 */
        lVar8 = *plVar11;
                    /* catch() { ... } // from try @ 02c6e5fc with catch @ 02c6e89c */
                    /* catch() { ... } // from try @ 02c6e4d0 with catch @ 02c6e8a0 */
                    /* catch() { ... } // from try @ 02c6e864 with catch @ 02c6e8a4 */
        uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    /* catch() { ... } // from try @ 02c6e85c with catch @ 02c6e8a8 */
                    /* catch() { ... } // from try @ 02c6e594 with catch @ 02c6e8ac */
        if (uVar14 != 0) {
                    /* catch() { ... } // from try @ 02c6e858 with catch @ 02c6e8b0 */
                    /* catch() { ... } // from try @ 02c6e564 with catch @ 02c6e8b4 */
          piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
                    /* catch() { ... } // from try @ 02c6e850 with catch @ 02c6e8b8 */
                    /* catch() { ... } // from try @ 02c6e4d4 with catch @ 02c6e8bc */
                    /* catch() { ... } // from try @ 02c6e5b0 with catch @ 02c6e8c0 */
            if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_06071600) {
                    /* try { // try from 02c6e8e0 to 02d6e8f7 has its CatchHandler @ 02c6e9d4 */
              puVar12 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
              goto LAB_02c6e8ec;
            }
                    /* catch() { ... } // from try @ 02c6e854 with catch @ 02c6e8c4
                       catch() { ... } // from try @ 02c6e860 with catch @ 02c6e8c4 */
            uVar14 = uVar14 - 1;
                    /* catch() { ... } // from try @ 02c6e534 with catch @ 02c6e8c8 */
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06071600,0);
LAB_02c6e8ec:
        puVar7 = PTR_DAT_0607ff50;
        puVar6 = PTR_DAT_0607ff40;
        puVar5 = PTR_DAT_0607ff38;
        puVar4 = PTR_DAT_0607ff28;
        puVar3 = PTR_DAT_06071608;
        puVar2 = PTR_DAT_060711c8;
        puVar1 = PTR_DAT_0606e130;
                    /* try { // try from 02c6e8f8 to 02d6e9c3 has its CatchHandler @ 02c6e388 */
        plVar11 = (long *)(*(code *)*puVar12)(plVar11,puVar12[1]);
        bVar16 = 0;
        do {
          if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar8 = *plVar11;
          uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar14 != 0) {
            piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar15 + -2) == *(long *)puVar1) {
                puVar12 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
                goto LAB_02c6e988;
              }
              uVar14 = uVar14 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar14 != 0);
          }
          puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar1,0);
LAB_02c6e988:
          uVar14 = (*(code *)*puVar12)(plVar11,puVar12[1]);
          if ((uVar14 & 1) == 0) {
                    /* try { // try from 02c6eaf4 to 02d6eaf7 has its CatchHandler @ 02c6f0cc */
            iVar17 = 8;
            goto joined_r0x02c6eaf8;
          }
          lVar8 = *plVar11;
          uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar14 != 0) {
            piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
                    /* try { // try from 02c6e9d8 to 02d6e9db has its CatchHandler @ 02c6e9e4 */
                    /* try { // try from 02c6e9dc to 02d6e9e7 has its CatchHandler @ 02c6e388 */
                puVar12 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
                goto LAB_02c6e9e4;
              }
              uVar14 = uVar14 - 1;
              piVar15 = piVar15 + 4;
                    /* try { // try from 02c6e9c4 to 02d6e9d3 has its CatchHandler @ 02c6e9d4 */
            } while (uVar14 != 0);
          }
          puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar3,0);
                    /* catch() { ... } // from try @ 02c6e8e0 with catch @ 02c6e9d4
                       catch() { ... } // from try @ 02c6e9c4 with catch @ 02c6e9d4 */
LAB_02c6e9e4:
                    /* catch() { ... } // from try @ 02c6e9d8 with catch @ 02c6e9e4 */
          lVar8 = (*(code *)*puVar12)(plVar11,puVar12[1]);
          if ((param_4 & 0xff) == 0) goto LAB_02c6ead8;
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(long *)(lVar8 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
                    /* try { // try from 02c6ea08 to 02d6eaf3 has its CatchHandler @ 02c6ea08
                       catch() { ... } // from try @ 02c6ea08 with catch @ 02c6ea08
                       catch() { ... } // from try @ 02c6ef60 with catch @ 02c6ea08
                       catch() { ... } // from try @ 02c6f088 with catch @ 02c6ea08
                       catch() { ... } // from try @ 02c6f144 with catch @ 02c6ea08
                       catch() { ... } // from try @ 02c6f22c with catch @ 02c6ea08 */
          System_Collections_Generic_HashSet_Int32Enum___GetEnumerator_4ad18dc
                    (&uStack_98,*(long *)(lVar8 + 0xe8),*(undefined8 *)puVar6);
          uStack_78 = uStack_90;
          uStack_80 = uStack_98;
          uStack_70 = uStack_88;
          do {
            uVar13 = System_Collections_Generic_HashSet_Enumerator_Int32Enum___MoveNext_483a034
                               (&uStack_80,*(undefined8 *)puVar4);
            uVar14 = uStack_70;
            if ((uVar13 & 1) == 0) {
              iVar17 = 2;
              goto LAB_02c6ea88;
            }
            uStack_98 = param_4;
            uVar10 = thunk_FUN_02879f80(*(undefined8 *)puVar7,&uStack_98);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar14 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                               (uVar10,uVar14 & 0xffffffff,*(undefined8 *)puVar5);
          } while ((uVar14 & 1) != 0);
          bVar16 = 1;
          iVar17 = 7;
LAB_02c6ea88:
          System_Collections_Generic_HashSet_Enumerator_Int32Enum___Dispose_483a030
                    (&uStack_80,*(undefined8 *)PTR_DAT_0607ff20);
        } while (iVar17 == 2);
        if (iVar17 == 0) {
LAB_02c6ead8:
          bVar16 = 1;
          iVar17 = 7;
        }
joined_r0x02c6eaf8:
                    /* try { // try from 02c6eaf8 to 02d6eb07 has its CatchHandler @ 02c6f0e8 */
        if (plVar11 != (long *)0x0) {
          lVar8 = *plVar11;
          uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar14 != 0) {
            piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_0606da20) {
                puVar12 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
                goto LAB_02c6eb60;
              }
              uVar14 = uVar14 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar14 != 0);
          }
          puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_0606da20,0);
LAB_02c6eb60:
                    /* try { // try from 02c6eb68 to 02d6eb6b has its CatchHandler @ 02c6f0b8 */
          (*(code *)*puVar12)(plVar11,puVar12[1]);
        }
                    /* try { // try from 02c6eb6c to 02d6eb73 has its CatchHandler @ 02c6f0a4 */
                    /* try { // try from 02c6eb78 to 02d6eb87 has its CatchHandler @ 02c6f0a0 */
                    /* try { // try from 02c6eb94 to 02d6eb9b has its CatchHandler @ 02c6f09c */
        return iVar17 == 7 & bVar16;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

