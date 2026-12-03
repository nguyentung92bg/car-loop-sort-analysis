/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$ConsumeUserLife
bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ConsumeUserLife (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, int32_t lifeRequestMessageId, int32_t source, bool saveInventoryItems, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$ConsumeUserLife
   bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ConsumeUserLife
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, int32_t
   lifeRequestMessageId, int32_t source, bool saveInventoryItems, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ConsumeUserLife_2baf758
          (undefined8 param_1,undefined4 param_2,undefined4 param_3,ulong param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  
  puVar2 = PTR_DAT_060814b8;
  if ((bRam000000000646ef96 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060787c0);
    FUN_028c25b8(PTR_DAT_0606f920);
    FUN_028c25b8(PTR_DAT_06071ca8);
    FUN_028c25b8(PTR_DAT_060814c0);
    FUN_028c25b8(PTR_DAT_060814c8);
    FUN_028c25b8(PTR_DAT_06081458);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060814d0);
    FUN_028c25b8(PTR_DAT_060814b8);
    bRam000000000646ef96 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___c__DisplayClass41_0___ctor_2bb13a4
            (lVar5,0);
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 0x10) = param_2;
    uVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_CanBeIncreased_2b9ef24
                      (param_1);
    if ((uVar6 & 1) == 0) {
      return 0;
    }
    lVar7 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                      (param_1);
    if (lVar7 != 0) {
      lVar7 = *(long *)(lVar7 + 0x48);
      if (lVar7 == 0) {
        return 0;
      }
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081458);
      System_Predicate_object____ctor_3873ed0(uVar8,lVar5,*(undefined8 *)PTR_DAT_060814d0,0);
      lVar5 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar7,uVar8,*(undefined8 *)PTR_DAT_060814c0);
      if (lVar5 == 0) {
        return 0;
      }
      lVar7 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                        (param_1);
      if ((lVar7 != 0) && (*(long *)(lVar7 + 0x50) != 0)) {
        uVar6 = System_Collections_Generic_List_int___Contains_358b8b4
                          (*(long *)(lVar7 + 0x50),*(undefined4 *)(lVar5 + 0x10),
                           *(undefined8 *)PTR_DAT_06071ca8);
        if ((uVar6 & 1) != 0) {
          return 0;
        }
        lVar7 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                          (param_1);
        if ((lVar7 != 0) && (lVar7 = *(long *)(lVar7 + 0x50), lVar7 != 0)) {
          uVar4 = *(undefined4 *)(lVar5 + 0x10);
          lVar9 = *(long *)(lVar7 + 0x10);
          lVar10 = *(long *)PTR_DAT_0606f920;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (lVar9 != 0) {
            uVar1 = *(uint *)(lVar7 + 0x18);
            if (uVar1 < *(uint *)(lVar9 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar1 + 1;
              *(undefined4 *)(lVar9 + (long)(int)uVar1 * 4 + 0x20) = uVar4;
            }
            else {
              System_Collections_Generic_List_int___AddWithResize_358b53c
                        (lVar7,uVar4,
                         *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
            }
            lVar7 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                              (param_1);
            if ((lVar7 != 0) && (*(long *)(lVar7 + 0x48) != 0)) {
              System_Collections_Generic_List_object___Remove_35b4ea8
                        (*(long *)(lVar7 + 0x48),lVar5,*(undefined8 *)PTR_DAT_060814c8);
              lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060723e0);
              System_Object___ctor_4ef61b4(lVar5,0);
              *(undefined8 *)(lVar5 + 0x10) = _UNK_0127e920;
              *(undefined4 *)(lVar5 + 0x18) = 1;
              _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItem_2b9d978(lVar5,param_3,0,0);
              puVar2 = PTR_DAT_060727c8;
              if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              if (cRam000000000646e0a4 == '\0') {
                FUN_028c25b8(PTR_DAT_060727c8);
                cRam000000000646e0a4 = '\x01';
              }
              lVar5 = *(long *)puVar2;
              if (*(int *)(lVar5 + 0xe0) == 0) {
                FUN_028c272c();
                lVar5 = *(long *)puVar2;
              }
              puVar3 = PTR_DAT_060787c0;
              lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x38);
              if ((lVar5 != 0) &&
                 (lVar5 = System_Lazy_object___get_Value_34b5d60
                                    (lVar5,*(undefined8 *)PTR_DAT_060787c0), lVar5 != 0)) {
                lVar5 = *(long *)(lVar5 + 0x30);
                if (lVar5 != 0) {
                  uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
                                    (param_1);
                  (**(code **)(lVar5 + 0x18))
                            (*(undefined8 *)(lVar5 + 0x40),uVar4,*(undefined8 *)(lVar5 + 0x28));
                }
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                if (cRam000000000646e0a4 == '\0') {
                  FUN_028c25b8(PTR_DAT_060727c8);
                  cRam000000000646e0a4 = '\x01';
                }
                lVar5 = *(long *)puVar2;
                if (*(int *)(lVar5 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar5 = *(long *)puVar2;
                }
                lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x38);
                if ((lVar5 != 0) &&
                   (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)puVar3),
                   lVar5 != 0)) {
                  _Project_Scripts_Backend_Services_UserLifeService__CheckLifeRequestAbility_2ce1ce0
                            (lVar5,0);
                  if ((param_4 & 1) != 0) {
                    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SaveInventoryItems_2ba6258
                              ();
                  }
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

