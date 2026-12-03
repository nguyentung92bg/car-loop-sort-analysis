/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$CacheCollectedItemsInCurrentLevel
void _GameCore_Scripts_Levels_LevelSystem__CacheCollectedItemsInCurrentLevel (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$CacheCollectedItemsInCurrentLevel
   void _GameCore_Scripts_Levels_LevelSystem__CacheCollectedItemsInCurrentLevel
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__CacheCollectedItemsInCurrentLevel_2913c60(long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  long *plStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long *plStack_60;
  
  puVar2 = PTR_DAT_06072490;
                    /* try { // try from 02a13c64 to 02b13c9f has its CatchHandler @ 02a13bc0 */
                    /* catch() { ... } // from try @ 02a13c54 with catch @ 02a13c88 */
  if ((bRam000000000646d88d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073020);
    FUN_028c25b8(PTR_DAT_060724b0);
    FUN_028c25b8(PTR_DAT_06072470);
    FUN_028c25b8(PTR_DAT_06072478);
    FUN_028c25b8(PTR_DAT_06072480);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06072498);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646d88d = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  plStack_60 = (long *)0x0;
  _GameCore_Scripts_Levels_LevelSystem__ClearCollectedItemsInCurrentLevel_2913f88(param_1);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d87e == '\0') {
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646d87e = '\x01';
  }
  lVar8 = *(long *)puVar2;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar2;
  }
  puVar6 = PTR_DAT_06073020;
  puVar5 = PTR_DAT_060724b0;
  puVar4 = PTR_DAT_06072480;
  puVar3 = PTR_DAT_06072470;
  puVar2 = PTR_DAT_06072460;
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x20);
  if ((lVar8 == 0) || (lVar8 = *(long *)(lVar8 + 0x18), lVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_88,lVar8,*(undefined8 *)PTR_DAT_06072498);
  uStack_68 = uStack_80;
  uStack_70 = uStack_88;
  plStack_60 = plStack_78;
  while( true ) {
    while( true ) {
      do {
        uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_70,*(undefined8 *)puVar3);
        plVar7 = plStack_60;
        if ((uVar9 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_70,*(undefined8 *)puVar5);
          return;
        }
        if (plStack_60 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      } while ((int)plStack_60[5] < 1);
      lVar8 = *plStack_60;
      bVar1 = *(byte *)(*(long *)puVar4 + 0x130);
      if ((bVar1 <= *(byte *)(lVar8 + 0x130)) &&
         (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar4)) break;
      lVar11 = *(long *)(param_1 + 0x28);
      auVar12 = (**(code **)(lVar8 + 0x188))(plStack_60,*(undefined8 *)(lVar8 + 400));
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_Dictionary_ItemID__int___Add_4705c84
                (lVar11,auVar12._0_8_,auVar12._8_8_,(int)plVar7[5],*(undefined8 *)puVar6);
    }
    if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar10 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890
                                (**(long **)(*(long *)puVar2 + 0xb8),
                                 *(undefined4 *)((long)plStack_60 + 0x2c),0);
    if (plVar10 == (long *)0x0) break;
    uVar9 = (**(code **)(*plVar10 + 0x2b8))(plVar10,*(undefined8 *)(*plVar10 + 0x2c0));
    if ((uVar9 & 1) == 0) {
      _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData__ResetCollectableAmount_2bb3ec0
                (plVar7,0);
    }
    else {
      lVar8 = *(long *)(param_1 + 0x28);
      auVar12 = (**(code **)(*plVar7 + 0x188))(plVar7,*(undefined8 *)(*plVar7 + 400));
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* try { // try from 02a13e8c to 02b13ef7 has its CatchHandler @ 02a13e8c
                       catch() { ... } // from try @ 02a13e8c with catch @ 02a13e8c
                       catch() { ... } // from try @ 02a13f0c with catch @ 02a13e8c */
      System_Collections_Generic_Dictionary_ItemID__int___Add_4705c84
                (lVar8,auVar12._0_8_,auVar12._8_8_,(int)plVar7[5],*(undefined8 *)puVar6);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

