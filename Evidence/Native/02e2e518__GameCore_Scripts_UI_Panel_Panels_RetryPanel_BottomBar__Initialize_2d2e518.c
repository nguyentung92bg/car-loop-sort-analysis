/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.BottomBar$$Initialize
void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_BottomBar__Initialize (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_BottomBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e2eaa8) */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.BottomBar$$Initialize
   void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_BottomBar__Initialize
   (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_BottomBar_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_BottomBar__Initialize_2d2e518(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long *plVar14;
  ulong uVar15;
  int *piVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 uStack_80;
  int iStack_78;
  undefined8 uStack_70;
  int iStack_68;
  undefined8 uStack_58;
  
  puVar5 = PTR_DAT_0608a408;
  puVar2 = PTR_DAT_06080b18;
  puVar1 = PTR_DAT_06072460;
                    /* try { // try from 02e2e53c to 02f2e53f has its CatchHandler @ 02e2e560 */
                    /* try { // try from 02e2e540 to 02f2e543 has its CatchHandler @ 02e2e558 */
                    /* catch() { ... } // from try @ 02e2e364 with catch @ 02e2e544
                       try { // try from 02e2e544 to 02f2e58b has its CatchHandler @ 02e2e1f4 */
                    /* catch() { ... } // from try @ 02e2e34c with catch @ 02e2e548 */
                    /* catch() { ... } // from try @ 02e2e29c with catch @ 02e2e54c
                       catch() { ... } // from try @ 02e2e46c with catch @ 02e2e54c */
                    /* catch() { ... } // from try @ 02e2e328 with catch @ 02e2e550 */
                    /* catch() { ... } // from try @ 02e2e2b0 with catch @ 02e2e554 */
                    /* catch() { ... } // from try @ 02e2e540 with catch @ 02e2e558 */
  if ((bRam000000000646fc65 & 1) == 0) {
                    /* catch() { ... } // from try @ 02e2e2a0 with catch @ 02e2e55c */
                    /* catch() { ... } // from try @ 02e2e53c with catch @ 02e2e560 */
                    /* catch() { ... } // from try @ 02e2e2ec with catch @ 02e2e564 */
    FUN_028c25b8(PTR_DAT_0608a520);
                    /* catch() { ... } // from try @ 02e2e3b8 with catch @ 02e2e568 */
    FUN_028c25b8(PTR_DAT_06080b18);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0607d4d8);
                    /* try { // try from 02e2e58c to 02f2e5a3 has its CatchHandler @ 02e2e7b4 */
    FUN_028c25b8(PTR_DAT_0607d4e0);
    FUN_028c25b8(PTR_DAT_0606e130);
                    /* try { // try from 02e2e5a4 to 02f2e64b has its CatchHandler @ 02e2e1f4 */
    FUN_028c25b8(PTR_DAT_0608a528);
    FUN_028c25b8(PTR_DAT_0607d6d8);
    FUN_028c25b8(PTR_DAT_0607fd58);
    FUN_028c25b8(PTR_DAT_06089dd8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_0608a408);
    bRam000000000646fc65 = 1;
  }
  iStack_68 = 0;
  uStack_70 = 0;
  puVar17 = (undefined8 *)(param_1 + 0x60);
  *puVar17 = 0;
  thunk_FUN_028d9024(puVar17,0);
  System_ValueTuple_Nullable_Int32Enum___int____ctor_3d5b9d4
            (&uStack_70,0,0x80000000,*(undefined8 *)puVar5);
  lVar18 = **(long **)(*(long *)puVar1 + 0xb8);
  lVar10 = FUN_028c269c(*(undefined8 *)puVar2,1);
  if (lVar10 != 0) {
                    /* try { // try from 02e2e64c to 02f2e663 has its CatchHandler @ 02e2e7a0 */
    if (*(int *)(lVar10 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(undefined4 *)(lVar10 + 0x20) = 2;
                    /* try { // try from 02e2e66c to 02f2e66f has its CatchHandler @ 02e2e798 */
    if ((lVar18 != 0) &&
       (plVar11 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvents_2ae81dc
                                    (lVar18,lVar10,0), plVar11 != (long *)0x0)) {
                    /* try { // try from 02e2e674 to 02f2e677 has its CatchHandler @ 02e2e794 */
                    /* try { // try from 02e2e678 to 02f2e687 has its CatchHandler @ 02e2e1f4 */
      lVar10 = *plVar11;
      uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
                    /* try { // try from 02e2e688 to 02f2e697 has its CatchHandler @ 02e2e7b4 */
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
                    /* try { // try from 02e2e698 to 02f2e6ab has its CatchHandler @ 02e2e1f4 */
          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0607d4d8) {
                    /* try { // try from 02e2e6c8 to 02f2e6cf has its CatchHandler @ 02e2e790 */
            puVar12 = (undefined8 *)(lVar10 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02e2e6cc;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
                    /* try { // try from 02e2e6ac to 02f2e6bb has its CatchHandler @ 02e2e7a0 */
        } while (uVar15 != 0);
      }
      puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_0607d4d8,0);
LAB_02e2e6cc:
      puVar1 = PTR_DAT_0606da20;
                    /* try { // try from 02e2e6d4 to 02f2e727 has its CatchHandler @ 02e2e788 */
      plVar11 = (long *)(*(code *)*puVar12)(plVar11,puVar12[1]);
      puVar6 = PTR_DAT_0608a528;
      puVar4 = PTR_DAT_0607d6d8;
      puVar3 = PTR_DAT_0607d4e0;
      puVar2 = PTR_DAT_0606e130;
      if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
LAB_02e2e708:
      lVar10 = *plVar11;
      uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
                    /* try { // try from 02e2e748 to 02f2e77f has its CatchHandler @ 02e2e780 */
            puVar12 = (undefined8 *)(lVar10 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02e2e754;
          }
                    /* try { // try from 02e2e72c to 02f2e743 has its CatchHandler @ 02e2e784 */
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar2,0);
LAB_02e2e754:
      uVar15 = (*(code *)*puVar12)(plVar11,puVar12[1]);
      if ((uVar15 & 1) != 0) {
        lVar10 = *plVar11;
        uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar15 != 0) {
          piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
                    /* catch() { ... } // from try @ 02e2e748 with catch @ 02e2e780 */
                    /* catch() { ... } // from try @ 02e2e72c with catch @ 02e2e784 */
            if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
                    /* try { // try from 02e2e7a8 to 02f2e7bb has its CatchHandler @ 02e2e7c4 */
              puVar12 = (undefined8 *)(lVar10 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02e2e7b0;
            }
                    /* catch() { ... } // from try @ 02e2e6d4 with catch @ 02e2e788 */
            uVar15 = uVar15 - 1;
            piVar16 = piVar16 + 4;
                    /* catch() { ... } // from try @ 02e2e6c8 with catch @ 02e2e790 */
          } while (uVar15 != 0);
        }
                    /* catch() { ... } // from try @ 02e2e674 with catch @ 02e2e794 */
                    /* catch() { ... } // from try @ 02e2e66c with catch @ 02e2e798 */
        puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar3,0);
                    /* catch() { ... } // from try @ 02e2e64c with catch @ 02e2e7a0
                       catch() { ... } // from try @ 02e2e6ac with catch @ 02e2e7a0 */
LAB_02e2e7b0:
                    /* catch() { ... } // from try @ 02e2e58c with catch @ 02e2e7b4
                       catch() { ... } // from try @ 02e2e688 with catch @ 02e2e7b4 */
        uVar13 = (*(code *)*puVar12)(plVar11,puVar12[1]);
                    /* try { // try from 02e2e7bc to 02f2e7c7 has its CatchHandler @ 02e2e1f4 */
        plVar14 = (long *)thunk_FUN_0287a254(uVar13,*(undefined8 *)puVar6);
                    /* catch() { ... } // from try @ 02e2e7a8 with catch @ 02e2e7c4 */
        if (plVar14 != (long *)0x0) {
          lVar10 = *plVar14;
          uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar15 != 0) {
            piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == *(long *)puVar6) {
                puVar12 = (undefined8 *)(lVar10 + (long)(*piVar16 + 1) * 0x10 + 0x138);
                goto LAB_02e2e81c;
              }
              uVar15 = uVar15 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar15 != 0);
          }
          puVar12 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar6,1);
LAB_02e2e81c:
                    /* try { // try from 02e2e820 to 02f2e8a3 has its CatchHandler @ 02e2e820
                       catch() { ... } // from try @ 02e2e820 with catch @ 02e2e820
                       catch() { ... } // from try @ 02e2ea38 with catch @ 02e2e820
                       catch() { ... } // from try @ 02e2eae0 with catch @ 02e2e820
                       catch() { ... } // from try @ 02e2eb40 with catch @ 02e2e820
                       catch() { ... } // from try @ 02e2ec34 with catch @ 02e2e820
                       catch() { ... } // from try @ 02e2ec54 with catch @ 02e2e820
                       catch() { ... } // from try @ 02e2ed40 with catch @ 02e2e820 */
          uVar15 = (*(code *)*puVar12)(plVar14,puVar12[1]);
          if ((uVar15 & 1) != 0) {
            lVar10 = *plVar14;
            uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar15 != 0) {
              piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar16 + -2) == *(long *)puVar6) {
                  puVar12 = (undefined8 *)(lVar10 + (long)(*piVar16 + 2) * 0x10 + 0x138);
                  goto LAB_02e2e87c;
                }
                uVar15 = uVar15 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar15 != 0);
            }
            puVar12 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar6,2);
LAB_02e2e87c:
            iVar7 = (*(code *)*puVar12)(plVar14,puVar12[1]);
            if (iStack_68 < iVar7) {
              lVar10 = *plVar14;
              uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar15 != 0) {
                    /* try { // try from 02e2e8a4 to 02f2e8a7 has its CatchHandler @ 02e2eae0 */
                    /* try { // try from 02e2e8a8 to 02f2e8af has its CatchHandler @ 02e2eaf8 */
                piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar16 + -2) == *(long *)puVar6) {
                    puVar12 = (undefined8 *)(lVar10 + (long)*piVar16 * 0x10 + 0x138);
                    goto LAB_02e2e8e0;
                  }
                    /* try { // try from 02e2e8b8 to 02f2e8c3 has its CatchHandler @ 02e2eaf0 */
                  uVar15 = uVar15 - 1;
                  piVar16 = piVar16 + 4;
                } while (uVar15 != 0);
              }
              puVar12 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar6,0);
LAB_02e2e8e0:
              uVar8 = (*(code *)*puVar12)(plVar14,puVar12[1]);
                    /* try { // try from 02e2e8f4 to 02f2e913 has its CatchHandler @ 02e2eafc */
              uStack_58 = 0;
              System_Nullable_Int32Enum____ctor_37d5a58(&uStack_58,uVar8,*(undefined8 *)puVar4);
              lVar10 = *plVar14;
              uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar15 != 0) {
                piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar16 + -2) == *(long *)puVar6) {
                    puVar12 = (undefined8 *)(lVar10 + (long)(*piVar16 + 2) * 0x10 + 0x138);
                    goto LAB_02e2e950;
                  }
                  uVar15 = uVar15 - 1;
                  piVar16 = piVar16 + 4;
                } while (uVar15 != 0);
              }
                    /* try { // try from 02e2e930 to 02f2e937 has its CatchHandler @ 02e2eaec */
              puVar12 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar6,2);
LAB_02e2e950:
                    /* try { // try from 02e2e954 to 02f2e95b has its CatchHandler @ 02e2eae8 */
              uVar8 = (*(code *)*puVar12)(plVar14,puVar12[1]);
              iStack_78 = 0;
                    /* try { // try from 02e2e96c to 02f2e977 has its CatchHandler @ 02e2eae4 */
              uStack_80 = 0;
              System_ValueTuple_Nullable_Int32Enum___int____ctor_3d5b9d4
                        (&uStack_80,uStack_58,uVar8,*(undefined8 *)puVar5);
              uStack_70 = uStack_80;
              iStack_68 = iStack_78;
            }
          }
        }
        goto LAB_02e2e708;
      }
      if (plVar11 != (long *)0x0) {
        lVar10 = *plVar11;
        uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar15 != 0) {
          piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == *(long *)puVar1) {
              puVar12 = (undefined8 *)(lVar10 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02e2e9e0;
            }
            uVar15 = uVar15 - 1;
            piVar16 = piVar16 + 4;
                    /* try { // try from 02e2e9c0 to 02f2ea37 has its CatchHandler @ 02e2eb04 */
          } while (uVar15 != 0);
        }
        puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar1,0);
LAB_02e2e9e0:
        (*(code *)*puVar12)(plVar11,puVar12[1]);
      }
      puVar2 = PTR_DAT_0608a520;
      puVar1 = PTR_DAT_0606d8f8;
      if ((char)uStack_70 != '\0') {
        uVar8 = System_Nullable_Int32Enum___get_Value_37d5a70
                          (&uStack_70,*(undefined8 *)PTR_DAT_06089dd8);
        uVar13 = _GameCore_Scripts_UI_Panel_Panels_RetryPanel_BottomBar__CreateCustomContentArea_object__30fb994
                           (param_1,uVar8,*(undefined8 *)puVar2);
        *(undefined8 *)(param_1 + 0x60) = uVar13;
                    /* try { // try from 02e2ea38 to 02f2eadb has its CatchHandler @ 02e2e820 */
        thunk_FUN_028d9024(puVar17,uVar13);
      }
      uVar13 = *puVar17;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
      _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__Initialize_2d2a1d8
                (0x3f800000,param_1,uVar9 & 1,0,0,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

