/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$AddInfinityTime
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddInfinityTime (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, float seconds, int32_t source, bool silent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$AddInfinityTime
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddInfinityTime
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, float seconds, int32_t source,
   bool silent, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddInfinityTime_2ba6f64
               (float param_1,double param_2,undefined8 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 *puVar13;
  int *piVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined1 auVar19 [16];
  double dStack_e8;
  undefined8 uStack_e0;
  long *plStack_d8;
  undefined1 auStack_d0 [16];
  double dStack_c0;
  undefined8 uStack_b8;
  long *plStack_b0;
  
  puVar5 = PTR_DAT_06072490;
                    /* try { // try from 02ca6f6c to 02da6f73 has its CatchHandler @ 02ca7304 */
                    /* try { // try from 02ca6f84 to 02da6f87 has its CatchHandler @ 02ca72e4 */
                    /* try { // try from 02ca6f8c to 02da6f93 has its CatchHandler @ 02ca72f8 */
                    /* try { // try from 02ca6f98 to 02da6f9f has its CatchHandler @ 02ca72f4 */
  if ((bRam000000000646ef1f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060724b0);
    FUN_028c25b8(PTR_DAT_06072470);
    FUN_028c25b8(PTR_DAT_06072478);
                    /* try { // try from 02ca6fe0 to 02da6feb has its CatchHandler @ 02ca72f0 */
    FUN_028c25b8(PTR_DAT_06080dd0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06075d30);
                    /* try { // try from 02ca7008 to 02da7013 has its CatchHandler @ 02ca7324 */
    FUN_028c25b8(PTR_DAT_06072498);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
                    /* try { // try from 02ca7028 to 02da70af has its CatchHandler @ 02ca743c */
    bRam000000000646ef1f = 1;
  }
  dStack_c0 = 0.0;
  uStack_b8 = 0;
  plStack_b0 = (long *)0x0;
  auStack_d0._0_8_ = 0;
  auStack_d0._8_8_ = 0;
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                    (param_2,param_3);
  if ((uVar9 & 1) != 0) {
    if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d87e == '\0') {
      FUN_028c25b8(PTR_DAT_06072490);
      cRam000000000646d87e = '\x01';
    }
    lVar10 = *(long *)puVar5;
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
      lVar10 = *(long *)puVar5;
    }
    lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x20);
    if ((lVar10 == 0) || (lVar10 = *(long *)(lVar10 + 0x18), lVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02ca70b4 to 02da70bb has its CatchHandler @ 02ca7570 */
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&dStack_e8,lVar10,*(undefined8 *)PTR_DAT_06072498);
    puVar7 = PTR_DAT_06080dd0;
    puVar6 = PTR_DAT_06075d30;
    puVar4 = PTR_DAT_06072470;
                    /* try { // try from 02ca70d0 to 02da70d7 has its CatchHandler @ 02ca744c */
                    /* try { // try from 02ca70d8 to 02da71a7 has its CatchHandler @ 02ca68c4 */
    dVar18 = (double)param_1;
    uStack_b8 = uStack_e0;
    dStack_c0 = dStack_e8;
    iVar1 = -0x80000000;
    if ((float)(int)param_1 != INFINITY) {
      iVar1 = (int)param_1;
    }
    plStack_b0 = plStack_d8;
    while( true ) {
      uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&dStack_c0,*(undefined8 *)puVar4);
      plVar8 = plStack_b0;
      if ((uVar9 & 1) == 0) break;
      if (plStack_b0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      auVar19 = (**(code **)(*plStack_b0 + 0x188))(plStack_b0,*(undefined8 *)(*plStack_b0 + 400));
      dStack_e8 = param_2;
      uStack_e0 = param_3;
      auStack_d0 = auVar19;
      uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar6,&dStack_e8);
      uVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID__Equals_2bb3090
                        (auStack_d0,uVar11,0);
      if ((uVar9 & 1) != 0) {
        plVar12 = (long *)thunk_FUN_0287a254(plVar8,*(undefined8 *)puVar7);
        if (plVar12 != (long *)0x0) {
          lVar10 = *plVar12;
          uVar9 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar9 != 0) {
                    /* try { // try from 02ca71a8 to 02da71af has its CatchHandler @ 02ca72d0 */
            piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == *(long *)puVar7) {
                puVar13 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
                goto LAB_02ca71e4;
              }
              uVar9 = uVar9 - 1;
                    /* try { // try from 02ca71c0 to 02da71cb has its CatchHandler @ 02ca72cc */
              piVar14 = piVar14 + 4;
            } while (uVar9 != 0);
          }
          puVar13 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar7,0);
LAB_02ca71e4:
                    /* try { // try from 02ca71ec to 02da71f3 has its CatchHandler @ 02ca72f0 */
          fVar15 = (float)(*(code *)*puVar13)(plVar12,puVar13[1]);
          lVar10 = *plVar12;
          uVar9 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar9 != 0) {
            piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == *(long *)puVar7) {
                puVar13 = (undefined8 *)(lVar10 + (long)(*piVar14 + 1) * 0x10 + 0x138);
                goto LAB_02ca7244;
              }
              uVar9 = uVar9 - 1;
                    /* try { // try from 02ca721c to 02da7227 has its CatchHandler @ 02ca730c */
              piVar14 = piVar14 + 4;
            } while (uVar9 != 0);
          }
          puVar13 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar7,1);
LAB_02ca7244:
                    /* try { // try from 02ca7244 to 02da724b has its CatchHandler @ 02ca72bc */
          fVar3 = fVar15 + param_1;
          if (fVar15 + param_1 <= 1.0) {
            fVar3 = 1.0;
          }
          (*(code *)*puVar13)(fVar3,plVar12,puVar13[1]);
          if ((param_5 & 1) == 0) {
                    /* catch() { ... } // from try @ 02ca6eac with catch @ 02ca72c8 */
            lVar10 = *(long *)PTR_DAT_06070fe0;
                    /* catch() { ... } // from try @ 02ca71c0 with catch @ 02ca72cc */
                    /* catch() { ... } // from try @ 02ca71a8 with catch @ 02ca72d0 */
            if (*(int *)(lVar10 + 0xe0) == 0) {
              FUN_028c272c();
                    /* catch() { ... } // from try @ 02ca6d70 with catch @ 02ca72dc */
                    /* catch() { ... } // from try @ 02ca6eb4 with catch @ 02ca72e0 */
              lVar10 = *(long *)PTR_DAT_06070fe0;
            }
                    /* catch() { ... } // from try @ 02ca6f84 with catch @ 02ca72e4 */
                    /* catch() { ... } // from try @ 02ca6e80 with catch @ 02ca72e8 */
            lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x58);
                    /* catch() { ... } // from try @ 02ca6c3c with catch @ 02ca72ec */
                    /* catch() { ... } // from try @ 02ca6fe0 with catch @ 02ca72f0
                       catch() { ... } // from try @ 02ca71ec with catch @ 02ca72f0 */
            if (lVar10 != 0) {
                    /* catch() { ... } // from try @ 02ca6f8c with catch @ 02ca72f8
                       catch() { ... } // from try @ 02ca72b0 with catch @ 02ca72f8 */
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
                    /* catch() { ... } // from try @ 02ca6d78 with catch @ 02ca72fc */
                    /* catch() { ... } // from try @ 02ca6d40 with catch @ 02ca7300 */
                    /* catch() { ... } // from try @ 02ca6f6c with catch @ 02ca7304
                       catch() { ... } // from try @ 02ca72ac with catch @ 02ca7304 */
                    /* catch() { ... } // from try @ 02ca72a8 with catch @ 02ca7308 */
                    /* catch() { ... } // from try @ 02ca6ed4 with catch @ 02ca730c
                       catch() { ... } // from try @ 02ca721c with catch @ 02ca730c */
                    /* catch() { ... } // from try @ 02ca6ca0 with catch @ 02ca7310 */
                    /* catch() { ... } // from try @ 02ca6c7c with catch @ 02ca7314 */
              (**(code **)(lVar10 + 0x18))
                        (0,*(undefined8 *)(lVar10 + 0x40),param_2,param_3,
                         *(undefined8 *)(lVar10 + 0x28));
                    /* catch() { ... } // from try @ 02ca6c40 with catch @ 02ca7318 */
            }
          }
          else {
                    /* try { // try from 02ca725c to 02da7267 has its CatchHandler @ 02ca72b8 */
            if (cRam000000000646d32c == '\0') {
                    /* try { // try from 02ca726c to 02da7273 has its CatchHandler @ 02ca744c */
              FUN_028c25b8(PTR_DAT_0606f378);
                    /* try { // try from 02ca7274 to 02da7277 has its CatchHandler @ 02ca7570 */
                    /* try { // try from 02ca7278 to 02da727b has its CatchHandler @ 02ca7344 */
                    /* try { // try from 02ca727c to 02da727f has its CatchHandler @ 02ca744c */
              cRam000000000646d32c = '\x01';
            }
                    /* try { // try from 02ca7280 to 02da7283 has its CatchHandler @ 02ca7354 */
                    /* try { // try from 02ca7284 to 02da7287 has its CatchHandler @ 02ca7340 */
                    /* try { // try from 02ca7288 to 02da728b has its CatchHandler @ 02ca7358 */
                    /* try { // try from 02ca728c to 02da728f has its CatchHandler @ 02ca733c */
                    /* try { // try from 02ca7290 to 02da7293 has its CatchHandler @ 02ca7338 */
            if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
                    /* try { // try from 02ca7294 to 02da7297 has its CatchHandler @ 02ca7348 */
              FUN_028c272c();
            }
                    /* try { // try from 02ca7298 to 02da729b has its CatchHandler @ 02ca7334 */
                    /* try { // try from 02ca729c to 02da729f has its CatchHandler @ 02ca7330 */
                    /* try { // try from 02ca72a0 to 02da72a3 has its CatchHandler @ 02ca7350 */
            if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                    /* try { // try from 02ca72a4 to 02da72a7 has its CatchHandler @ 02ca734c */
              FUN_028c272c();
            }
                    /* try { // try from 02ca72a8 to 02da72ab has its CatchHandler @ 02ca7308 */
                    /* try { // try from 02ca72ac to 02da72af has its CatchHandler @ 02ca7304 */
                    /* try { // try from 02ca72b0 to 02da72b3 has its CatchHandler @ 02ca72f8 */
                    /* try { // try from 02ca72b4 to 02da72b7 has its CatchHandler @ 02ca72f4 */
                    /* catch() { ... } // from try @ 02ca725c with catch @ 02ca72b8
                       try { // try from 02ca72b8 to 02da7373 has its CatchHandler @ 02ca68c4 */
            _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddSilentItem_2ba7534
                      (param_2,param_3,1,iVar1);
                    /* catch() { ... } // from try @ 02ca7244 with catch @ 02ca72bc */
          }
                    /* catch() { ... } // from try @ 02ca6b1c with catch @ 02ca731c */
                    /* catch() { ... } // from try @ 02ca6a54 with catch @ 02ca7320 */
                    /* catch() { ... } // from try @ 02ca6d98 with catch @ 02ca7324
                       catch() { ... } // from try @ 02ca7008 with catch @ 02ca7324 */
          if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02ca6988 with catch @ 02ca7328 */
            FUN_028c272c();
          }
                    /* catch() { ... } // from try @ 02ca6bf4 with catch @ 02ca732c */
                    /* catch() { ... } // from try @ 02ca6c88 with catch @ 02ca7330
                       catch() { ... } // from try @ 02ca729c with catch @ 02ca7330 */
                    /* catch() { ... } // from try @ 02ca6bb4 with catch @ 02ca7334
                       catch() { ... } // from try @ 02ca7298 with catch @ 02ca7334 */
                    /* catch() { ... } // from try @ 02ca6b34 with catch @ 02ca7338
                       catch() { ... } // from try @ 02ca7290 with catch @ 02ca7338 */
          _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmountType_2ba78e8
                    (plVar8,1,param_5 & 1);
                    /* catch() { ... } // from try @ 02ca6b28 with catch @ 02ca733c
                       catch() { ... } // from try @ 02ca728c with catch @ 02ca733c */
                    /* catch() { ... } // from try @ 02ca6a60 with catch @ 02ca7340
                       catch() { ... } // from try @ 02ca7284 with catch @ 02ca7340 */
                    /* catch() { ... } // from try @ 02ca7278 with catch @ 02ca7344 */
          if (cRam000000000646d650 == '\0') {
                    /* catch() { ... } // from try @ 02ca6b80 with catch @ 02ca7348
                       catch() { ... } // from try @ 02ca7294 with catch @ 02ca7348 */
                    /* catch() { ... } // from try @ 02ca6cdc with catch @ 02ca734c
                       catch() { ... } // from try @ 02ca72a4 with catch @ 02ca734c */
                    /* catch() { ... } // from try @ 02ca6cb8 with catch @ 02ca7350
                       catch() { ... } // from try @ 02ca72a0 with catch @ 02ca7350 */
            FUN_028c25b8(PTR_DAT_0606f378);
                    /* catch() { ... } // from try @ 02ca6a40 with catch @ 02ca7354
                       catch() { ... } // from try @ 02ca7280 with catch @ 02ca7354 */
                    /* catch() { ... } // from try @ 02ca6a74 with catch @ 02ca7358
                       catch() { ... } // from try @ 02ca6b10 with catch @ 02ca7358
                       catch() { ... } // from try @ 02ca7288 with catch @ 02ca7358 */
            cRam000000000646d650 = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
                    /* try { // try from 02ca7374 to 02da738b has its CatchHandler @ 02ca73cc */
            FUN_028c272c();
          }
          dVar16 = (double)FUN_05c86cb0(dVar18,&dStack_e8);
          if (0.0 <= param_1) {
            dVar17 = (double)(long)(dVar18 + 0.5);
                    /* try { // try from 02ca73ac to 02da73bb has its CatchHandler @ 02ca73cc */
            if (dVar16 == 0.5) {
              dVar16 = 1.0;
              goto LAB_02ca73b8;
            }
          }
          else {
            dVar17 = (double)(long)(dVar18 + -0.5);
                    /* try { // try from 02ca7390 to 02da7393 has its CatchHandler @ 02ca73c0 */
                    /* try { // try from 02ca7394 to 02da73ab has its CatchHandler @ 02ca68c4 */
            if (dVar16 == -0.5) {
              dVar16 = -1.0;
LAB_02ca73b8:
                    /* catch() { ... } // from try @ 02ca7390 with catch @ 02ca73c0 */
              dVar17 = dStack_e8;
              if (((long)dStack_e8 & 1U) != 0) {
                dVar17 = dStack_e8 + dVar16;
              }
            }
          }
                    /* catch() { ... } // from try @ 02ca7374 with catch @ 02ca73cc
                       catch() { ... } // from try @ 02ca73ac with catch @ 02ca73cc */
                    /* try { // try from 02ca73d4 to 02da73d7 has its CatchHandler @ 02ca756c */
          iVar2 = -0x80000000;
                    /* try { // try from 02ca73d8 to 02da73ef has its CatchHandler @ 02ca68c4 */
          if (dVar17 != INFINITY) {
            iVar2 = (int)dVar17;
          }
                    /* try { // try from 02ca73f0 to 02da73f3 has its CatchHandler @ 02ca7424 */
          _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__UpdateInventoryItemChangeData_2b9db80
                    (param_2,param_3,1,iVar2,param_4);
          if (SUB84(param_2,0) == 1) {
                    /* try { // try from 02ca740c to 02da7423 has its CatchHandler @ 02ca756c */
            if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* catch() { ... } // from try @ 02ca73f0 with catch @ 02ca7424
                       try { // try from 02ca7424 to 02da7467 has its CatchHandler @ 02ca68c4 */
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLifeChanged_2932bb0
                      (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),0,(int)plVar8[4],param_4,0);
          }
        }
      }
    }
                    /* catch() { ... } // from try @ 02ca6990 with catch @ 02ca7434 */
                    /* catch() { ... } // from try @ 02ca69a0 with catch @ 02ca7438
                       catch() { ... } // from try @ 02ca6acc with catch @ 02ca7438 */
                    /* catch() { ... } // from try @ 02ca69c8 with catch @ 02ca743c
                       catch() { ... } // from try @ 02ca6aec with catch @ 02ca743c
                       catch() { ... } // from try @ 02ca6d0c with catch @ 02ca743c
                       catch() { ... } // from try @ 02ca6e48 with catch @ 02ca743c
                       catch() { ... } // from try @ 02ca7028 with catch @ 02ca743c */
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&dStack_c0,*(undefined8 *)PTR_DAT_060724b0);
  }
                    /* catch() { ... } // from try @ 02ca70d0 with catch @ 02ca744c
                       catch() { ... } // from try @ 02ca726c with catch @ 02ca744c
                       catch() { ... } // from try @ 02ca727c with catch @ 02ca744c */
                    /* try { // try from 02ca7468 to 02da747f has its CatchHandler @ 02ca755c */
  return;
}

