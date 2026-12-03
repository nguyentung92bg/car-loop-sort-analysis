/* IL2CPP: _GameCore.Scripts.UnitColor.Catalog.SO_ColorCatalog$$GetColorData
_GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_ColorData_o* _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData (_GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_o* __this, int32_t colorType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0324ca0c) */
/* IL2CPP: _GameCore.Scripts.UnitColor.Catalog.SO_ColorCatalog$$GetColorData
   _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_ColorData_o*
   _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData
   (_GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_o* __this, int32_t colorType, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
          (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long *plVar13;
  int iVar14;
  int iVar15;
  
  puVar1 = PTR_DAT_06089e48;
                    /* try { // try from 02e18ad0 to 02f18ad7 has its CatchHandler @ 02e18b30 */
                    /* try { // try from 02e18ae0 to 02f18aef has its CatchHandler @ 02e18b28 */
  if ((bRam000000000646fb92 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089e50);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06089e58);
    FUN_028c25b8(PTR_DAT_06089e60);
                    /* try { // try from 02e18b20 to 02f18b23 has its CatchHandler @ 02e18b34 */
                    /* try { // try from 02e18b24 to 02f18b27 has its CatchHandler @ 02e18b2c */
    FUN_028c25b8(PTR_DAT_06089e48);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e18ae0 with catch @ 02e18b28
                       try { // try from 02e18b28 to 02f18b4f has its CatchHandler @ 02e18a54 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e18b24 with catch @ 02e18b2c
                        */
    bRam000000000646fb92 = 1;
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e18ad0 with catch @ 02e18b30
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e18ac0 with catch @ 02e18b34
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02e18b20 with catch @ 02e18b34
                        */
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e18aa4 with catch @ 02e18b38
                        */
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar1 = PTR_DAT_06089e58;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02e18b50 to 02f18b67 has its CatchHandler @ 02e18c0c */
  *(undefined4 *)(lVar5 + 0x10) = param_2;
  puVar4 = PTR_DAT_06089e60;
  puVar3 = PTR_DAT_06089e50;
  puVar2 = PTR_DAT_060711c8;
  plVar13 = *(long **)(param_1 + 0x18);
                    /* try { // try from 02e18b68 to 02f18bfb has its CatchHandler @ 02e18a54 */
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Predicate_object____ctor_3873ed0(lVar6,lVar5,*(undefined8 *)puVar4,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = *(long *)puVar3;
  if (*(long *)(lVar5 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e130);
    if (*(long *)(lVar5 + 0x38) == 0) {
      FUN_028afdac(lVar5);
    }
  }
  if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = **(long **)(lVar5 + 0x38);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_028afd50(lVar9);
  }
  lVar10 = *plVar13;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == lVar9) {
        puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_0324c850;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar13,lVar9,0);
LAB_0324c850:
  plVar13 = (long *)(*(code *)*puVar7)(plVar13,puVar7[1]);
  puVar1 = PTR_DAT_0606e130;
  if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar9 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
          puVar7 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_0324c8b8;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar1,0);
LAB_0324c8b8:
    uVar11 = (*(code *)*puVar7)(plVar13,puVar7[1]);
    if ((uVar11 & 1) == 0) {
      uVar8 = 0;
      iVar15 = 5;
      iVar14 = 5;
      goto joined_r0x0324c974;
    }
    lVar9 = *(long *)(*(long *)(lVar5 + 0x38) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_028afd50(lVar9);
    }
    lVar10 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == lVar9) {
          puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_0324c92c;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar13,lVar9,0);
LAB_0324c92c:
    uVar8 = (*(code *)*puVar7)(plVar13,puVar7[1]);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar11 = (**(code **)(lVar6 + 0x18))
                       (*(undefined8 *)(lVar6 + 0x40),uVar8,*(undefined8 *)(lVar6 + 0x28));
  } while ((uVar11 & 1) == 0);
  iVar15 = 4;
  iVar14 = 4;
joined_r0x0324c974:
  if (plVar13 != (long *)0x0) {
    lVar5 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_0606da20) {
          puVar7 = (undefined8 *)(lVar5 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_0324c9cc;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar13,*(long *)PTR_DAT_0606da20,0);
LAB_0324c9cc:
    (*(code *)*puVar7)(plVar13,puVar7[1]);
    iVar14 = iVar15;
  }
  if ((iVar14 == 5) || (iVar14 == 0)) {
    uVar8 = 0;
  }
  return uVar8;
}

