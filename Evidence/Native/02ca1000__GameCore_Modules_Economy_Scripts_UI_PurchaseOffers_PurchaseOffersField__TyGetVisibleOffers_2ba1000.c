/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.PurchaseOffers.PurchaseOffersField$$TyGetVisibleOffers
bool _GameCore_Modules_Economy_Scripts_UI_PurchaseOffers_PurchaseOffersField__TyGetVisibleOffers (_GameCore_Modules_Economy_Scripts_UI_PurchaseOffers_PurchaseOffersField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02ca1408) */
/* WARNING: Removing unreachable block (ram,0x02ca1450) */
/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.UI.PurchaseOffers.PurchaseOffersField$$TyGetVisibleOffers
   bool _GameCore_Modules_Economy_Scripts_UI_PurchaseOffers_PurchaseOffersField__TyGetVisibleOffers
   (_GameCore_Modules_Economy_Scripts_UI_PurchaseOffers_PurchaseOffersField_o* __this, const
   MethodInfo* method); */

bool _GameCore_Modules_Economy_Scripts_UI_PurchaseOffers_PurchaseOffersField__TyGetVisibleOffers_2ba1000
               (long param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  int *piVar16;
  long *plVar17;
  long lVar18;
  
                    /* try { // try from 02ca1004 to 02da100f has its CatchHandler @ 02ca1374 */
  if ((bRam000000000646eedc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080b18);
    FUN_028c25b8(PTR_DAT_0606da20);
                    /* try { // try from 02ca1044 to 02da1047 has its CatchHandler @ 02ca1358 */
    FUN_028c25b8(PTR_DAT_0607d4d8);
                    /* try { // try from 02ca1048 to 02da1053 has its CatchHandler @ 02ca136c */
    FUN_028c25b8(PTR_DAT_0607d4e0);
                    /* try { // try from 02ca105c to 02da1067 has its CatchHandler @ 02ca135c */
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06080f98);
    FUN_028c25b8(PTR_DAT_06080fa0);
    FUN_028c25b8(PTR_DAT_06080fa8);
    FUN_028c25b8(PTR_DAT_06080fb0);
                    /* try { // try from 02ca1090 to 02da10c7 has its CatchHandler @ 02ca1368 */
    FUN_028c25b8(PTR_DAT_06080fb8);
    FUN_028c25b8(PTR_DAT_06080fc0);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646eedc = 1;
  }
  plVar17 = (long *)(param_1 + 0x48);
  lVar12 = *plVar17;
  if (lVar12 == 0) {
    lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06080fc0);
                    /* try { // try from 02ca10e4 to 02da10e7 has its CatchHandler @ 02ca1354 */
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar12,*(undefined8 *)PTR_DAT_06080fb0);
                    /* try { // try from 02ca10ec to 02da10f7 has its CatchHandler @ 02ca1364 */
    *plVar17 = lVar12;
    thunk_FUN_028d9024(plVar17,lVar12);
    lVar12 = *plVar17;
    if (lVar12 == 0) goto LAB_02ca1444;
  }
  puVar4 = PTR_DAT_06080b18;
  puVar3 = PTR_DAT_06072460;
  iVar1 = *(int *)(lVar12 + 0x18);
                    /* try { // try from 02ca110c to 02da11bf has its CatchHandler @ 02ca1388 */
  *(undefined4 *)(lVar12 + 0x18) = 0;
  *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
  if (0 < iVar1) {
    System_Array__Clear_4ed59b0(*(undefined8 *)(lVar12 + 0x10),0,iVar1,0);
  }
  lVar18 = **(long **)(*(long *)puVar3 + 0xb8);
  lVar12 = FUN_028c269c(*(undefined8 *)puVar4,1);
  if (lVar12 != 0) {
    if (*(int *)(lVar12 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(undefined4 *)(lVar12 + 0x20) = 2;
    if ((lVar18 != 0) &&
       (plVar8 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvents_2ae81dc
                                   (lVar18,lVar12,0), plVar8 != (long *)0x0)) {
      lVar12 = *plVar8;
      uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar14 != 0) {
        piVar16 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0607d4d8) {
            puVar9 = (undefined8 *)(lVar12 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02ca11d0;
          }
          uVar14 = uVar14 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar14 != 0);
      }
      puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_0607d4d8,0);
LAB_02ca11d0:
      puVar3 = PTR_DAT_0606da20;
                    /* try { // try from 02ca11d0 to 02da1257 has its CatchHandler @ 02ca138c */
      plVar8 = (long *)(*(code *)*puVar9)(plVar8,puVar9[1]);
      puVar7 = PTR_DAT_06080fa0;
      puVar6 = PTR_DAT_06080f98;
      puVar5 = PTR_DAT_0607d4e0;
      puVar4 = PTR_DAT_0606e130;
      if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar12 = *plVar8;
        uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar14 != 0) {
          piVar16 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == *(long *)puVar4) {
              puVar9 = (undefined8 *)(lVar12 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02ca1258;
            }
            uVar14 = uVar14 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar14 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar4,0);
LAB_02ca1258:
                    /* try { // try from 02ca1258 to 02da130f has its CatchHandler @ 02ca0f74 */
        uVar14 = (*(code *)*puVar9)(plVar8,puVar9[1]);
        if ((uVar14 & 1) == 0) {
          if (plVar8 == (long *)0x0) goto LAB_02ca13fc;
                    /* try { // try from 02ca13a4 to 02da13bb has its CatchHandler @ 02ca1498 */
          lVar12 = *plVar8;
          uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar14 == 0) goto LAB_02ca13d4;
          piVar16 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          goto LAB_02ca13bc;
        }
        lVar12 = *plVar8;
        uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar14 != 0) {
          piVar16 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == *(long *)puVar5) {
              puVar9 = (undefined8 *)(lVar12 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02ca12b4;
            }
            uVar14 = uVar14 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar14 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar5,0);
LAB_02ca12b4:
        uVar10 = (*(code *)*puVar9)(plVar8,puVar9[1]);
        plVar11 = (long *)thunk_FUN_0287a254(uVar10,*(undefined8 *)puVar6);
        if (plVar11 != (long *)0x0) {
          lVar18 = *plVar11;
          lVar12 = *(long *)puVar6;
          uVar14 = (ulong)*(ushort *)(lVar18 + 0x12e);
          if (uVar14 != 0) {
            piVar16 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == lVar12) {
                    /* try { // try from 02ca1310 to 02da1317 has its CatchHandler @ 02ca1350 */
                puVar9 = (undefined8 *)(lVar18 + (long)(*piVar16 + 1) * 0x10 + 0x138);
                goto LAB_02ca1320;
              }
              uVar14 = uVar14 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar14 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar11,lVar12,1);
LAB_02ca1320:
                    /* try { // try from 02ca1328 to 02da1333 has its CatchHandler @ 02ca134c */
          uVar14 = (*(code *)*puVar9)(plVar11,puVar9[1]);
          if ((uVar14 & 1) != 0) {
            lVar12 = *plVar17;
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* try { // try from 02ca1338 to 02da133b has its CatchHandler @ 02ca1384 */
                    /* try { // try from 02ca133c to 02da133f has its CatchHandler @ 02ca137c */
            lVar18 = *(long *)(lVar12 + 0x10);
                    /* try { // try from 02ca1340 to 02da1343 has its CatchHandler @ 02ca1370 */
            lVar15 = *(long *)puVar7;
                    /* try { // try from 02ca1344 to 02da1347 has its CatchHandler @ 02ca138c */
                    /* try { // try from 02ca1348 to 02da134b has its CatchHandler @ 02ca1360 */
            *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
                    /* catch() { ... } // from try @ 02ca1328 with catch @ 02ca134c
                       try { // try from 02ca134c to 02da13a3 has its CatchHandler @ 02ca0f74 */
            if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* catch() { ... } // from try @ 02ca1310 with catch @ 02ca1350 */
            uVar2 = *(uint *)(lVar12 + 0x18);
                    /* catch() { ... } // from try @ 02ca10e4 with catch @ 02ca1354 */
                    /* catch() { ... } // from try @ 02ca1044 with catch @ 02ca1358 */
                    /* catch() { ... } // from try @ 02ca105c with catch @ 02ca135c */
            if (uVar2 < *(uint *)(lVar18 + 0x18)) {
                    /* catch() { ... } // from try @ 02ca1348 with catch @ 02ca1360 */
                    /* catch() { ... } // from try @ 02ca10ec with catch @ 02ca1364 */
                    /* catch() { ... } // from try @ 02ca1090 with catch @ 02ca1368 */
              *(uint *)(lVar12 + 0x18) = uVar2 + 1;
                    /* catch() { ... } // from try @ 02ca1048 with catch @ 02ca136c */
              plVar13 = (long *)(lVar18 + (long)(int)uVar2 * 8 + 0x20);
              *plVar13 = (long)plVar11;
                    /* catch() { ... } // from try @ 02ca1340 with catch @ 02ca1370 */
                    /* catch() { ... } // from try @ 02ca1004 with catch @ 02ca1374 */
                    /* catch() { ... } // from try @ 02ca0ff4 with catch @ 02ca1378 */
              thunk_FUN_028d9024(plVar13,plVar11);
                    /* catch() { ... } // from try @ 02ca133c with catch @ 02ca137c */
            }
            else {
                    /* catch() { ... } // from try @ 02ca0fe4 with catch @ 02ca1380 */
                    /* catch() { ... } // from try @ 02ca1338 with catch @ 02ca1384 */
                    /* catch() { ... } // from try @ 02ca110c with catch @ 02ca1388 */
                    /* catch() { ... } // from try @ 02ca11d0 with catch @ 02ca138c
                       catch() { ... } // from try @ 02ca1344 with catch @ 02ca138c */
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar12,plVar11,
                         *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
      } while( true );
    }
  }
  goto LAB_02ca1444;
  while( true ) {
    uVar14 = uVar14 - 1;
    piVar16 = piVar16 + 4;
    if (uVar14 == 0) break;
LAB_02ca13bc:
                    /* try { // try from 02ca13bc to 02da1487 has its CatchHandler @ 02ca0f74 */
    if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
      puVar9 = (undefined8 *)(lVar12 + (long)*piVar16 * 0x10 + 0x138);
      goto LAB_02ca13f0;
    }
  }
LAB_02ca13d4:
  puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar3,0);
LAB_02ca13f0:
  (*(code *)*puVar9)(plVar8,puVar9[1]);
LAB_02ca13fc:
  if (*plVar17 != 0) {
    return 0 < *(int *)(*plVar17 + 0x18);
  }
LAB_02ca1444:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

