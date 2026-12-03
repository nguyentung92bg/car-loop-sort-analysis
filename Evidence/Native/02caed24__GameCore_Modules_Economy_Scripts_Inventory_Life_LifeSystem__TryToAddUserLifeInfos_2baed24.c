/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$TryToAddUserLifeInfos
void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__TryToAddUserLifeInfos (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, System_Collections_Generic_List_InboxItem__o* consumableLives, bool validateLives, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$TryToAddUserLifeInfos
   void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__TryToAddUserLifeInfos
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this,
   System_Collections_Generic_List_InboxItem__o* consumableLives, bool validateLives, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__TryToAddUserLifeInfos_2baed24
               (undefined8 param_1,long param_2,ulong param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  undefined8 uStack_70;
  ulong uStack_68;
  
  if ((bRam000000000646ef91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079050);
    FUN_028c25b8(PTR_DAT_06079058);
    FUN_028c25b8(PTR_DAT_06079060);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060787c0);
    FUN_028c25b8(PTR_DAT_06081438);
    FUN_028c25b8(PTR_DAT_06071ca8);
    FUN_028c25b8(PTR_DAT_06081440);
    FUN_028c25b8(PTR_DAT_06079078);
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_06081448);
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_06081450);
    FUN_028c25b8(PTR_DAT_06081458);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06081460);
    FUN_028c25b8(PTR_DAT_06081468);
    bRam000000000646ef91 = 1;
  }
  uStack_90 = 0;
  uStack_88 = 0;
  lStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = param_1;
  thunk_FUN_028d9024(&uStack_70,param_1);
  uStack_68 = uStack_68 & 0xffffffffffffff00;
  lVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874(param_1)
  ;
  if (lVar9 != 0) {
    plVar15 = (long *)(lVar9 + 0x48);
    if (*plVar15 == 0) {
      lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081450);
      System_Collections_Generic_List_object____ctor_35b2fbc(lVar9,*(undefined8 *)PTR_DAT_06081448);
      *plVar15 = lVar9;
      thunk_FUN_028d9024(plVar15,lVar9);
    }
    lVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                      (param_1);
    if (lVar9 != 0) {
      plVar15 = (long *)(lVar9 + 0x50);
      if (*plVar15 == 0) {
        lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f970);
        System_Collections_Generic_List_int____ctor_358ace8(lVar9,*(undefined8 *)PTR_DAT_0606f978);
        *plVar15 = lVar9;
        thunk_FUN_028d9024(plVar15,lVar9);
      }
      if ((param_3 & 1) != 0) {
        if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
        if ((uVar10 & 1) != 0) {
          _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___TryToAddUserLifeInfos_g__ValidateUserLifeInfos_35_0_2baf2dc
                    (param_1,param_2,&uStack_70);
        }
      }
      puVar7 = PTR_DAT_06081468;
      puVar6 = PTR_DAT_06081460;
      puVar5 = PTR_DAT_06081458;
      puVar4 = PTR_DAT_06081440;
      puVar3 = PTR_DAT_06079058;
      puVar2 = PTR_DAT_06071ca8;
      if (param_2 != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_a8,param_2,*(undefined8 *)PTR_DAT_06079078);
        uStack_88 = uStack_a0;
        uStack_90 = uStack_a8;
        lStack_80 = lStack_98;
        while (uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                  (&uStack_90,*(undefined8 *)puVar3), (uVar10 & 1) != 0) {
          lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
          _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___c__DisplayClass35_1___ctor_2bb1224
                    (lVar9,0);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          plVar15 = (long *)(lVar9 + 0x10);
          *plVar15 = lStack_80;
          thunk_FUN_028d9024(plVar15);
          lVar11 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                             (param_1);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar11 = *(long *)(lVar11 + 0x48);
          uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
          System_Predicate_object____ctor_3873ed0(uVar12,lVar9,*(undefined8 *)puVar6,0);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar10 = System_Collections_Generic_List_object___Exists_35b3e1c
                             (lVar11,uVar12,*(undefined8 *)puVar4);
          if ((uVar10 & 1) == 0) {
            lVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                              (param_1);
            if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (*plVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (*(long *)(lVar9 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar10 = System_Collections_Generic_List_int___Contains_358b8b4
                               (*(long *)(lVar9 + 0x50),*(undefined4 *)(*plVar15 + 0x10),
                                *(undefined8 *)puVar2);
            if ((uVar10 & 1) == 0) {
              lVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                                (param_1);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar9 = *(long *)(lVar9 + 0x48);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar11 = *plVar15;
              lVar13 = *(long *)(lVar9 + 0x10);
              lVar14 = *(long *)PTR_DAT_06081438;
              *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
              if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar1 = *(uint *)(lVar9 + 0x18);
              if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                plVar15 = (long *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
                *plVar15 = lVar11;
                thunk_FUN_028d9024(plVar15);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar9,lVar11,
                           *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
              }
              uStack_68 = CONCAT71(uStack_68._1_7_,1);
            }
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_90,*(undefined8 *)PTR_DAT_06079050);
        puVar3 = PTR_DAT_060787c0;
        puVar2 = PTR_DAT_060727c8;
        if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646e0a4 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646e0a4 = '\x01';
        }
        lVar9 = *(long *)puVar2;
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar2;
        }
        lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x38);
        if ((lVar9 != 0) &&
           (lVar9 = System_Lazy_object___get_Value_34b5d60(lVar9,*(undefined8 *)puVar3), lVar9 != 0)
           ) {
          lVar9 = *(long *)(lVar9 + 0x30);
          if (lVar9 != 0) {
            uVar8 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
                              (param_1);
            (**(code **)(lVar9 + 0x18))
                      (*(undefined8 *)(lVar9 + 0x40),uVar8,*(undefined8 *)(lVar9 + 0x28));
          }
          if ((uStack_68 & 1) != 0) {
            if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
              FUN_028c272c();
            }
            _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SaveInventoryItems_2ba6258
                      ();
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (cRam000000000646e0a4 == '\0') {
              FUN_028c25b8(PTR_DAT_060727c8);
              cRam000000000646e0a4 = '\x01';
            }
            lVar9 = *(long *)puVar2;
            if (*(int *)(lVar9 + 0xe0) == 0) {
              FUN_028c272c();
              lVar9 = *(long *)puVar2;
            }
            lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x38);
            if ((lVar9 == 0) ||
               (lVar9 = System_Lazy_object___get_Value_34b5d60(lVar9,*(undefined8 *)puVar3),
               lVar9 == 0)) goto LAB_02caf210;
            _Project_Scripts_Backend_Services_UserLifeService__CheckLifeRequestAbility_2ce1ce0
                      (lVar9,0);
          }
          return;
        }
      }
    }
  }
LAB_02caf210:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

