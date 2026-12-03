/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Config.InventoryConfig$$ParseItemsConfig
void _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig__ParseItemsConfig (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Config.InventoryConfig$$ParseItemsConfig
   void _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig__ParseItemsConfig
   (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig__ParseItemsConfig_2bb5150
               (void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  puVar3 = PTR_DAT_06071038;
  if ((bRam000000000646efc9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081700);
    FUN_028c25b8(PTR_DAT_06081708);
    FUN_028c25b8(PTR_DAT_06081710);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06081718);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06070ef0);
    FUN_028c25b8(PTR_DAT_06081720);
    FUN_028c25b8(PTR_DAT_06081728);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06081730);
    FUN_028c25b8(PTR_DAT_06081738);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_06075a00);
    FUN_028c25b8(PTR_DAT_06075ad0);
    bRam000000000646efc9 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
    uVar5 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                      (**(long **)(*(long *)puVar3 + 0xb8),*(undefined8 *)PTR_DAT_06075a00,0,
                       *(undefined8 *)PTR_DAT_06073050);
    uVar6 = System_String__IsNullOrEmpty_4d38190(uVar5,0);
    if ((uVar6 & 1) == 0) {
      plVar7 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06070ef0,1);
      lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081738);
      _GameCore_Scripts_Utilities_Serialization_SOConverter_object____ctor_3990434
                (lVar8,*(undefined8 *)PTR_DAT_06081730);
      if (plVar7 == (long *)0x0) goto LAB_02cb54e4;
      if ((lVar8 != 0) &&
         (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0)) {
        uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar5,0);
      }
      if ((int)plVar7[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      plVar7[4] = lVar8;
      thunk_FUN_028d9024(plVar7 + 4,lVar8);
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar8 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                        (uVar5,plVar7,*(undefined8 *)PTR_DAT_06081718);
      if ((lVar8 != 0) && (*(long *)(lVar8 + 0x18) != 0)) {
        uStack_78 = 0;
        System_Nullable_int____ctor_37d569c
                  (&uStack_78,*(undefined4 *)(*(long *)(lVar8 + 0x18) + 0x18),
                   *(undefined8 *)PTR_DAT_0606d978);
        puVar3 = PTR_DAT_06072490;
        if (((char)uStack_78 != '\0') && (0 < uStack_78._4_4_)) {
          if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646f075 == '\0') {
            FUN_028c25b8(PTR_DAT_06072490);
            cRam000000000646f075 = '\x01';
          }
          lVar9 = *(long *)puVar3;
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c();
            lVar9 = *(long *)puVar3;
          }
          **(long **)(lVar9 + 0xb8) = lVar8;
          thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar3 + 0xb8),lVar8);
          uVar6 = UnityEngine_PlayerPrefs__HasKey_5862aa0(*(undefined8 *)PTR_DAT_06075ad0,0);
          if (((uVar6 & 1) == 0) &&
             (uVar6 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8
                                (1,0), (uVar6 & 1) != 0)) {
            if (*(long *)(lVar8 + 0x18) == 0) goto LAB_02cb54e4;
            System_Collections_Generic_List_object___GetEnumerator_35b4388
                      (&uStack_78,*(long *)(lVar8 + 0x18),*(undefined8 *)PTR_DAT_06081720);
            puVar4 = PTR_DAT_06081708;
            uStack_58 = uStack_70;
            uStack_60 = uStack_78;
            lStack_50 = lStack_68;
            while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                     (&uStack_60,*(undefined8 *)puVar4), lVar8 = lStack_50,
                  (uVar6 & 1) != 0) {
              if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (*(long *)(lStack_50 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              auVar10 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                                  (*(long *)(lStack_50 + 0x10),0);
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar1 = *(undefined4 *)(lVar8 + 0x14);
              uVar2 = *(undefined4 *)(lVar8 + 0x18);
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmount_2b9cfa0
                        (auVar10._0_8_,auVar10._8_8_,uVar1,uVar2,0,0);
            }
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&uStack_60,*(undefined8 *)PTR_DAT_06081700);
            _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__TryToFixBrokenMaxLifeCount_2ba5e08
                      (0);
          }
        }
      }
    }
    return;
  }
LAB_02cb54e4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

