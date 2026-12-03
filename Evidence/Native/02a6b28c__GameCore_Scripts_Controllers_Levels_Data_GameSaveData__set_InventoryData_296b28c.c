/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_InventoryData
void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_InventoryData (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_InventoryData
   void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_InventoryData
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* value, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_InventoryData_296b28c
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000646dbc5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060724b0);
    FUN_028c25b8(PTR_DAT_06072470);
    FUN_028c25b8(PTR_DAT_06072478);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06075ce0);
    FUN_028c25b8(PTR_DAT_06072498);
    FUN_028c25b8(PTR_DAT_06075ce8);
    FUN_028c25b8(PTR_DAT_06075cf0);
    FUN_028c25b8(PTR_DAT_06075cf8);
                    /* try { // try from 02a6b32c to 02b6b32f has its CatchHandler @ 02a6b344 */
    FUN_028c25b8(PTR_DAT_06075d00);
                    /* try { // try from 02a6b330 to 02b6b333 has its CatchHandler @ 02a6b0a4 */
                    /* try { // try from 02a6b334 to 02b6b337 has its CatchHandler @ 02a6b340 */
    bRam000000000646dbc5 = 1;
  }
  puVar6 = PTR_DAT_06075d00;
  puVar5 = PTR_DAT_06075cf8;
  puVar4 = PTR_DAT_06075cf0;
  puVar3 = PTR_DAT_06075ce0;
  puVar2 = PTR_DAT_06072490;
  puVar1 = PTR_DAT_06072470;
                    /* try { // try from 02a6b338 to 02b6b363 has its CatchHandler @ 02a6b0a4 */
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a6b334 with catch @ 02a6b340
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a6b32c with catch @ 02a6b344
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a6b250 with catch @ 02a6b348
                        */
  if ((param_2 != 0) && (*(long *)(param_2 + 0x18) != 0)) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a6b25c with catch @ 02a6b34c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a6b214 with catch @ 02a6b350
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a6b1b8 with catch @ 02a6b354
                        */
                    /* try { // try from 02a6b364 to 02b6b367 has its CatchHandler @ 02a6b37c */
                    /* catch() { ... } // from try @ 02a6b364 with catch @ 02a6b37c */
                    /* try { // try from 02a6b384 to 02b6b3eb has its CatchHandler @ 02a6b400 */
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_98,*(long *)(param_2 + 0x18),*(undefined8 *)PTR_DAT_06072498);
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    uStack_70 = uStack_88;
    while (uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_80,*(undefined8 *)puVar1), (uVar8 & 1) != 0) {
      lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
      System_Object___ctor_4ef61b4(lVar9,0);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      puVar12 = (undefined8 *)(lVar9 + 0x10);
      *puVar12 = uStack_70;
      thunk_FUN_028d9024(puVar12);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02a6b3ec to 02b6b3f7 has its CatchHandler @ 02a6b0a4 */
        FUN_028c272c();
      }
      if (cRam000000000646d87e == '\0') {
                    /* try { // try from 02a6b3f8 to 02b6b3ff has its CatchHandler @ 02a6b400 */
        FUN_028c25b8(puVar2);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a6b384 with catch @ 02a6b400
                       catch(type#2 @ 00000000) { ... } // from try @ 02a6b3f8 with catch @ 02a6b400
                        */
                    /* try { // try from 02a6b404 to 02b6b593 has its CatchHandler @ 02a6b404
                       catch() { ... } // from try @ 02a6b404 with catch @ 02a6b404
                       catch() { ... } // from try @ 02a6b6d4 with catch @ 02a6b404
                       catch() { ... } // from try @ 02a6b7ac with catch @ 02a6b404
                       catch() { ... } // from try @ 02a6b7b4 with catch @ 02a6b404
                       catch() { ... } // from try @ 02a6b878 with catch @ 02a6b404 */
        cRam000000000646d87e = '\x01';
      }
      lVar10 = *(long *)puVar2;
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *(long *)puVar2;
      }
      lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x20);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar10 = *(long *)(lVar10 + 0x18);
      uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
      System_Predicate_object____ctor_3873ed0(uVar11,lVar9,*(undefined8 *)puVar5,0);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar7 = System_Collections_Generic_List_object___FindIndex_35b4048
                        (lVar10,uVar11,*(undefined8 *)puVar3);
      if (iVar7 != -1) {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646d87e == '\0') {
          FUN_028c25b8(puVar2);
          cRam000000000646d87e = '\x01';
        }
        lVar9 = *(long *)puVar2;
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar2;
        }
        lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x20);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar9 = *(long *)(lVar9 + 0x18);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_List_object___set_Item_35b3574
                  (lVar9,iVar7,*puVar12,*(undefined8 *)PTR_DAT_06075ce8);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_80,*(undefined8 *)PTR_DAT_060724b0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d87e == '\0') {
      FUN_028c25b8(PTR_DAT_06072490);
      cRam000000000646d87e = '\x01';
    }
    lVar9 = *(long *)puVar2;
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c();
      lVar9 = *(long *)puVar2;
    }
    lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x20);
    if (lVar9 != 0) {
      _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__ResetDictionary_2bb3ac0
                (lVar9,0);
      _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__TryToFixBrokenMaxLifeCount_2ba5e08
                (0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

