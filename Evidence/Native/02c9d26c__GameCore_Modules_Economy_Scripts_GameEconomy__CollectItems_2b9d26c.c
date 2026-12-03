/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$CollectItems
void _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems (System_Collections_Generic_IEnumerable_ValueTuple_ItemID__InventoryItemConsumeType__int___o* items, int32_t source, bool silent, bool forceIncrease, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c9d628) */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$CollectItems
   void _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems
   (System_Collections_Generic_IEnumerable_ValueTuple_ItemID__InventoryItemConsumeType__int___o*
   items, int32_t source, bool silent, bool forceIncrease, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_2b9d26c
               (long *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulong uStack_b0;
  undefined1 auStack_a8 [8];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulong uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  puVar3 = PTR_DAT_06080de8;
  puVar2 = PTR_DAT_06080de0;
                    /* catch() { ... } // from try @ 02c9d008 with catch @ 02c9d26c */
                    /* catch() { ... } // from try @ 02c9cf60 with catch @ 02c9d270
                       catch() { ... } // from try @ 02c9d1ec with catch @ 02c9d270 */
                    /* catch() { ... } // from try @ 02c9ce64 with catch @ 02c9d274
                       catch() { ... } // from try @ 02c9d1e8 with catch @ 02c9d274 */
                    /* catch() { ... } // from try @ 02c9cec8 with catch @ 02c9d278 */
                    /* catch() { ... } // from try @ 02c9d0d4 with catch @ 02c9d27c
                       catch() { ... } // from try @ 02c9d1fc with catch @ 02c9d27c */
                    /* catch() { ... } // from try @ 02c9cf74 with catch @ 02c9d280
                       catch() { ... } // from try @ 02c9d1f0 with catch @ 02c9d280 */
                    /* catch() { ... } // from try @ 02c9d028 with catch @ 02c9d284
                       catch() { ... } // from try @ 02c9d208 with catch @ 02c9d284 */
                    /* try { // try from 02c9d29c to 02d9d2b3 has its CatchHandler @ 02c9d3a0 */
  if ((bRam000000000646eebf & 1) == 0) {
                    /* try { // try from 02c9d2b4 to 02d9d38f has its CatchHandler @ 02c9cb80 */
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06080df0);
    FUN_028c25b8(PTR_DAT_06080df8);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06080e00);
    FUN_028c25b8(PTR_DAT_06080de8);
    FUN_028c25b8(PTR_DAT_06080e08);
    FUN_028c25b8(PTR_DAT_06080de0);
    FUN_028c25b8(PTR_DAT_06080e10);
    bRam000000000646eebf = 1;
  }
  auStack_a8[0] = 0;
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_ValueTuple_ItemID__Int32Enum_____ctor_3506164
            (lVar7,*(undefined8 *)puVar3);
  if (param_1 != (long *)0x0) {
    lVar10 = *param_1;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06080df0) {
                    /* try { // try from 02c9d390 to 02d9d39f has its CatchHandler @ 02c9d3a0 */
          puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02c9d398;
        }
        uVar11 = uVar11 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06080df0,0);
LAB_02c9d398:
                    /* catch() { ... } // from try @ 02c9d29c with catch @ 02c9d3a0
                       catch() { ... } // from try @ 02c9d390 with catch @ 02c9d3a0 */
    plVar9 = (long *)(*(code *)*puVar8)(param_1,puVar8[1]);
    puVar4 = PTR_DAT_06080e10;
    puVar3 = PTR_DAT_06080e00;
    puVar2 = PTR_DAT_0606e130;
                    /* try { // try from 02c9d3a4 to 02d9d3a7 has its CatchHandler @ 02c9d3b0 */
                    /* try { // try from 02c9d3a8 to 02d9d3b3 has its CatchHandler @ 02c9cb80 */
    if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 02c9d3a4 with catch @ 02c9d3b0 */
    do {
      lVar10 = *plVar9;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
            puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_02c9d418;
          }
          uVar11 = uVar11 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar11 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar2,0);
LAB_02c9d418:
      uVar11 = (*(code *)*puVar8)(plVar9,puVar8[1]);
      if ((uVar11 & 1) == 0) {
        if (plVar9 == (long *)0x0) goto LAB_02c9d5d0;
        lVar10 = *plVar9;
        uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar11 == 0) goto LAB_02c9d5a8;
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        goto LAB_02c9d590;
      }
      lVar10 = *plVar9;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06080df8) {
            puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_02c9d47c;
          }
          uVar11 = uVar11 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar11 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06080df8,0);
LAB_02c9d47c:
      (*(code *)*puVar8)(&uStack_80,plVar9,puVar8[1]);
      uVar11 = uStack_70;
      uVar6 = uStack_78;
      uVar5 = uStack_80;
                    /* try { // try from 02c9d4a0 to 02d9d503 has its CatchHandler @ 02c9d4a0
                       catch() { ... } // from try @ 02c9d4a0 with catch @ 02c9d4a0
                       catch() { ... } // from try @ 02c9d6d4 with catch @ 02c9d4a0
                       catch() { ... } // from try @ 02c9d7bc with catch @ 02c9d4a0
                       catch() { ... } // from try @ 02c9d80c with catch @ 02c9d4a0
                       catch() { ... } // from try @ 02c9d8f0 with catch @ 02c9d4a0 */
      _GameCore_Modules_Economy_Scripts_GameEconomy__Collect_2b9d6ec
                (uStack_80,uStack_78,uStack_70 & 0xffffffff,uStack_70._4_4_,param_2,param_3 & 1,
                 param_4 & 1);
      uStack_c0 = 0;
      uStack_b8 = 0;
      uStack_b0 = 0;
      System_ValueTuple_ItemID__Int32Enum____ctor_3e089a4
                (&uStack_c0,uVar5,uVar6,uVar11 & 0xffffffff,*(undefined8 *)puVar4);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar12 = *(long *)puVar3;
      uStack_98 = uStack_b8;
      uStack_a0 = uStack_c0;
      uStack_90 = uStack_b0;
      lVar10 = *(long *)(lVar7 + 0x10);
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar1 = *(uint *)(lVar7 + 0x18);
                    /* try { // try from 02c9d504 to 02d9d50b has its CatchHandler @ 02c9d7cc */
      if (uVar1 < *(uint *)(lVar10 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
        lVar10 = lVar10 + (long)(int)uVar1 * 0x18;
                    /* try { // try from 02c9d528 to 02d9d52b has its CatchHandler @ 02c9d7c4 */
        *(ulong *)(lVar10 + 0x30) = uStack_b0;
        *(undefined8 *)(lVar10 + 0x28) = uStack_b8;
        *(undefined8 *)(lVar10 + 0x20) = uStack_c0;
                    /* try { // try from 02c9d530 to 02d9d53b has its CatchHandler @ 02c9d7c8 */
        thunk_FUN_028d9024(lVar10 + 0x28,0);
      }
      else {
                    /* try { // try from 02c9d550 to 02d9d61b has its CatchHandler @ 02c9d7d8 */
        uStack_78 = uStack_b8;
        uStack_80 = uStack_c0;
        uStack_70 = uStack_b0;
        System_Collections_Generic_List_ValueTuple_ItemID__Int32Enum____AddWithResize_3506a84
                  (lVar7,&uStack_80,
                   *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
      }
    } while( true );
  }
  goto LAB_02c9d620;
  while( true ) {
    uVar11 = uVar11 - 1;
    piVar13 = piVar13 + 4;
    if (uVar11 == 0) break;
LAB_02c9d590:
    if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
      goto LAB_02c9d5c4;
    }
  }
LAB_02c9d5a8:
  puVar8 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_0606da20,0);
LAB_02c9d5c4:
  (*(code *)*puVar8)(plVar9,puVar8[1]);
LAB_02c9d5d0:
  if (lVar7 != 0) {
    if (0 < *(int *)(lVar7 + 0x18)) {
      auStack_a8[0] =
           _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4
                     ();
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_a8,0);
    }
    return;
  }
LAB_02c9d620:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

