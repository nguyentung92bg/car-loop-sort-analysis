/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.BottomBar$$Initialize
void _GameCore_Scripts_UI_Panel_Panels_WinPanel_BottomBar__Initialize (_GameCore_Scripts_UI_Panel_Panels_WinPanel_BottomBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e2a108) */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.BottomBar$$Initialize
   void _GameCore_Scripts_UI_Panel_Panels_WinPanel_BottomBar__Initialize
   (_GameCore_Scripts_UI_Panel_Panels_WinPanel_BottomBar_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_WinPanel_BottomBar__Initialize_2d29b60(long param_1)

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
  undefined1 auVar19 [16];
  undefined8 uStack_80;
  int iStack_78;
  undefined8 uStack_70;
  int iStack_68;
  undefined8 uStack_58;
  
  puVar5 = PTR_DAT_0608a408;
  puVar2 = PTR_DAT_06080b18;
  puVar1 = PTR_DAT_06072460;
                    /* try { // try from 02e29b98 to 02f29b9f has its CatchHandler @ 02e29ea8 */
  if ((bRam000000000646fc3c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a410);
    FUN_028c25b8(PTR_DAT_06080b18);
                    /* try { // try from 02e29bbc to 02f29bc3 has its CatchHandler @ 02e29ea4 */
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0607d4d8);
                    /* try { // try from 02e29bd4 to 02f29bdf has its CatchHandler @ 02e29ea0 */
    FUN_028c25b8(PTR_DAT_0607d4e0);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0608a418);
    FUN_028c25b8(PTR_DAT_0607d6d8);
    FUN_028c25b8(PTR_DAT_0607fd58);
    FUN_028c25b8(PTR_DAT_06089dd8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02e29c28 to 02f29ca7 has its CatchHandler @ 02e29ebc */
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_0608a408);
    bRam000000000646fc3c = 1;
  }
  iStack_68 = 0;
  uStack_70 = 0;
  puVar17 = (undefined8 *)(param_1 + 0x60);
  *puVar17 = 0;
  thunk_FUN_028d9024(puVar17,0);
  System_ValueTuple_Nullable_Int32Enum___int____ctor_3d5b9d4
            (&uStack_70,0,0x80000000,*(undefined8 *)puVar5);
  lVar18 = **(long **)(*(long *)puVar1 + 0xb8);
  lVar10 = FUN_028c269c(*(undefined8 *)puVar2,2);
  if (lVar10 != 0) {
    if ((*(int *)(lVar10 + 0x18) == 0) ||
       (*(undefined4 *)(lVar10 + 0x20) = 2, *(int *)(lVar10 + 0x18) == 1)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(undefined4 *)(lVar10 + 0x24) = 3;
                    /* try { // try from 02e29cb8 to 02f29ccf has its CatchHandler @ 02e29ec4 */
    if ((lVar18 != 0) &&
       (plVar11 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvents_2ae81dc
                                    (lVar18,lVar10,0), plVar11 != (long *)0x0)) {
      lVar10 = *plVar11;
      uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
                    /* try { // try from 02e29ce0 to 02f29ceb has its CatchHandler @ 02e29eb0 */
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0607d4d8) {
            puVar12 = (undefined8 *)(lVar10 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02e29d24;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
                    /* try { // try from 02e29d10 to 02f29d17 has its CatchHandler @ 02e29ed8 */
      puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_0607d4d8,0);
LAB_02e29d24:
      puVar1 = PTR_DAT_0606da20;
      plVar11 = (long *)(*(code *)*puVar12)(plVar11,puVar12[1]);
      puVar6 = PTR_DAT_0608a418;
      puVar4 = PTR_DAT_0607d6d8;
      puVar3 = PTR_DAT_0607d4e0;
      puVar2 = PTR_DAT_0606e130;
      if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
LAB_02e29d60:
      lVar10 = *plVar11;
                    /* try { // try from 02e29d64 to 02f29d7f has its CatchHandler @ 02e29ed4 */
      uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
                    /* try { // try from 02e29da4 to 02f29e7f has its CatchHandler @ 02e29a18 */
            puVar12 = (undefined8 *)(lVar10 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02e29dac;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar2,0);
                    /* try { // try from 02e29d9c to 02f29da3 has its CatchHandler @ 02e29eb8 */
LAB_02e29dac:
      uVar15 = (*(code *)*puVar12)(plVar11,puVar12[1]);
      if ((uVar15 & 1) != 0) {
        lVar10 = *plVar11;
        uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar15 != 0) {
          piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
              puVar12 = (undefined8 *)(lVar10 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02e29e08;
            }
            uVar15 = uVar15 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar15 != 0);
        }
        puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar3,0);
LAB_02e29e08:
        uVar13 = (*(code *)*puVar12)(plVar11,puVar12[1]);
        plVar14 = (long *)thunk_FUN_0287a254(uVar13,*(undefined8 *)puVar6);
        if (plVar14 != (long *)0x0) {
          lVar10 = *plVar14;
          uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar15 != 0) {
            piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == *(long *)puVar6) {
                puVar12 = (undefined8 *)(lVar10 + (long)(*piVar16 + 1) * 0x10 + 0x138);
                goto LAB_02e29e74;
              }
              uVar15 = uVar15 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar15 != 0);
          }
          puVar12 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar6,1);
LAB_02e29e74:
          uVar15 = (*(code *)*puVar12)(plVar14,puVar12[1]);
                    /* try { // try from 02e29e80 to 02f29e83 has its CatchHandler @ 02e29edc */
          if ((uVar15 & 1) != 0) {
                    /* try { // try from 02e29e84 to 02f29e87 has its CatchHandler @ 02e29ed0 */
            lVar10 = *plVar14;
                    /* try { // try from 02e29e88 to 02f29e8b has its CatchHandler @ 02e29edc */
                    /* try { // try from 02e29e8c to 02f29e8f has its CatchHandler @ 02e29ec4 */
            uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
                    /* try { // try from 02e29e90 to 02f29e97 has its CatchHandler @ 02e29eb8 */
            if (uVar15 != 0) {
                    /* try { // try from 02e29e98 to 02f29e9b has its CatchHandler @ 02e29ec0 */
              piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                    /* catch() { ... } // from try @ 02e29b10 with catch @ 02e29e9c
                       try { // try from 02e29e9c to 02f29ef3 has its CatchHandler @ 02e29a18 */
                    /* catch() { ... } // from try @ 02e29bd4 with catch @ 02e29ea0 */
                    /* catch() { ... } // from try @ 02e29bbc with catch @ 02e29ea4 */
                if (*(long *)(piVar16 + -2) == *(long *)puVar6) {
                    /* catch() { ... } // from try @ 02e29cb8 with catch @ 02e29ec4
                       catch() { ... } // from try @ 02e29e8c with catch @ 02e29ec4 */
                    /* catch() { ... } // from try @ 02e29e84 with catch @ 02e29ed0 */
                  puVar12 = (undefined8 *)(lVar10 + (long)(*piVar16 + 2) * 0x10 + 0x138);
                  goto LAB_02e29ed4;
                }
                    /* catch() { ... } // from try @ 02e29b98 with catch @ 02e29ea8 */
                uVar15 = uVar15 - 1;
                    /* catch() { ... } // from try @ 02e29b20 with catch @ 02e29eac */
                piVar16 = piVar16 + 4;
                    /* catch() { ... } // from try @ 02e29ce0 with catch @ 02e29eb0 */
              } while (uVar15 != 0);
            }
                    /* catch() { ... } // from try @ 02e29b5c with catch @ 02e29eb4 */
                    /* catch() { ... } // from try @ 02e29d9c with catch @ 02e29eb8
                       catch() { ... } // from try @ 02e29e90 with catch @ 02e29eb8 */
                    /* catch() { ... } // from try @ 02e29c28 with catch @ 02e29ebc */
            puVar12 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar6,2);
                    /* catch() { ... } // from try @ 02e29b14 with catch @ 02e29ec0
                       catch() { ... } // from try @ 02e29e98 with catch @ 02e29ec0 */
LAB_02e29ed4:
                    /* catch() { ... } // from try @ 02e29d64 with catch @ 02e29ed4 */
                    /* catch() { ... } // from try @ 02e29d10 with catch @ 02e29ed8 */
                    /* catch() { ... } // from try @ 02e29e80 with catch @ 02e29edc
                       catch() { ... } // from try @ 02e29e88 with catch @ 02e29edc */
            iVar7 = (*(code *)*puVar12)(plVar14,puVar12[1]);
            if (iStack_68 < iVar7) {
              lVar10 = *plVar14;
                    /* try { // try from 02e29ef4 to 02f29ef7 has its CatchHandler @ 02e2a138 */
              uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar15 != 0) {
                piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar16 + -2) == *(long *)puVar6) {
                    puVar12 = (undefined8 *)(lVar10 + (long)*piVar16 * 0x10 + 0x138);
                    goto LAB_02e29f38;
                  }
                  uVar15 = uVar15 - 1;
                  piVar16 = piVar16 + 4;
                } while (uVar15 != 0);
              }
                    /* try { // try from 02e29f1c to 02f29f23 has its CatchHandler @ 02e2a160 */
                    /* try { // try from 02e29f24 to 02f29f47 has its CatchHandler @ 02e29a18 */
              puVar12 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar6,0);
LAB_02e29f38:
              uVar8 = (*(code *)*puVar12)(plVar14,puVar12[1]);
                    /* try { // try from 02e29f48 to 02f29f5f has its CatchHandler @ 02e2a150 */
              uStack_58 = 0;
              System_Nullable_Int32Enum____ctor_37d5a58(&uStack_58,uVar8,*(undefined8 *)puVar4);
              lVar10 = *plVar14;
                    /* try { // try from 02e29f60 to 02f2a007 has its CatchHandler @ 02e29a18 */
              uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar15 != 0) {
                piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar16 + -2) == *(long *)puVar6) {
                    puVar12 = (undefined8 *)(lVar10 + (long)(*piVar16 + 2) * 0x10 + 0x138);
                    goto LAB_02e29fa8;
                  }
                  uVar15 = uVar15 - 1;
                  piVar16 = piVar16 + 4;
                } while (uVar15 != 0);
              }
              puVar12 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar6,2);
LAB_02e29fa8:
              uVar8 = (*(code *)*puVar12)(plVar14,puVar12[1]);
              iStack_78 = 0;
              uStack_80 = 0;
              System_ValueTuple_Nullable_Int32Enum___int____ctor_3d5b9d4
                        (&uStack_80,uStack_58,uVar8,*(undefined8 *)puVar5);
              uStack_70 = uStack_80;
              iStack_68 = iStack_78;
            }
          }
        }
        goto LAB_02e29d60;
      }
      if (plVar11 != (long *)0x0) {
        lVar10 = *plVar11;
        uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar15 != 0) {
          piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
                    /* try { // try from 02e2a008 to 02f2a01f has its CatchHandler @ 02e2a140 */
            if (*(long *)(piVar16 + -2) == *(long *)puVar1) {
                    /* try { // try from 02e2a030 to 02f2a033 has its CatchHandler @ 02e2a128 */
                    /* try { // try from 02e2a034 to 02f2a043 has its CatchHandler @ 02e29a18 */
              puVar12 = (undefined8 *)(lVar10 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02e2a038;
            }
            uVar15 = uVar15 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar15 != 0);
        }
        puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar1,0);
                    /* try { // try from 02e2a028 to 02f2a02b has its CatchHandler @ 02e2a12c */
LAB_02e2a038:
        (*(code *)*puVar12)(plVar11,puVar12[1]);
      }
                    /* try { // try from 02e2a044 to 02f2a053 has its CatchHandler @ 02e2a150 */
      puVar2 = PTR_DAT_0608a410;
      puVar1 = PTR_DAT_0606d8f8;
      if ((char)uStack_70 != '\0') {
                    /* try { // try from 02e2a058 to 02f2a05f has its CatchHandler @ 02e2a160 */
                    /* try { // try from 02e2a060 to 02f2a06f has its CatchHandler @ 02e29a18 */
                    /* try { // try from 02e2a070 to 02f2a07f has its CatchHandler @ 02e2a140 */
        uVar8 = System_Nullable_Int32Enum___get_Value_37d5a70
                          (&uStack_70,*(undefined8 *)PTR_DAT_06089dd8);
        uVar13 = _GameCore_Scripts_UI_Panel_Panels_WinPanel_BottomBar__CreateCustomContentArea_object__30fbb64
                           (param_1,uVar8,*(undefined8 *)puVar2);
                    /* try { // try from 02e2a088 to 02f2a08f has its CatchHandler @ 02e2a124 */
        *(undefined8 *)(param_1 + 0x60) = uVar13;
        thunk_FUN_028d9024(puVar17,uVar13);
      }
                    /* try { // try from 02e2a094 to 02f2a0cb has its CatchHandler @ 02e2a118 */
      uVar13 = *puVar17;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
                    /* try { // try from 02e2a0cc to 02f2a113 has its CatchHandler @ 02e2a114 */
      auVar19 = _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__Initialize_2d2a1d8
                          (0x3f800000,param_1,uVar9 & 1,0,0,0,0);
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar19._0_8_,auVar19._8_8_,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

