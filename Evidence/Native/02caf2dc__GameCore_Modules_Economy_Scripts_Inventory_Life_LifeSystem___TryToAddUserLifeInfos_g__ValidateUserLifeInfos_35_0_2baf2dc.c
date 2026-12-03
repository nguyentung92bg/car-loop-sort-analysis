/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$<TryToAddUserLifeInfos>g__ValidateUserLifeInfos|35_0
void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___TryToAddUserLifeInfos_g__ValidateUserLifeInfos_35_0 (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, System_Collections_Generic_List_InboxItem__o* items, _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___c__DisplayClass35_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$<TryToAddUserLifeInfos>g__ValidateUserLifeInfos|35_0
   void 
   _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___TryToAddUserLifeInfos_g__ValidateUserLifeInfos_35_0
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this,
   System_Collections_Generic_List_InboxItem__o* items,
   _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___c__DisplayClass35_0_o* , const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___TryToAddUserLifeInfos_g__ValidateUserLifeInfos_35_0_2baf2dc
               (undefined8 param_1,long param_2,long param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  long *plVar13;
  
  puVar2 = PTR_DAT_06081470;
  if ((bRam000000000646ef99 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081440);
    FUN_028c25b8(PTR_DAT_06081478);
    FUN_028c25b8(PTR_DAT_06081480);
    FUN_028c25b8(PTR_DAT_06080f68);
    FUN_028c25b8(PTR_DAT_06081488);
    FUN_028c25b8(PTR_DAT_06081490);
    FUN_028c25b8(PTR_DAT_06081458);
    FUN_028c25b8(PTR_DAT_06081498);
    FUN_028c25b8(PTR_DAT_06081470);
    FUN_028c25b8(PTR_DAT_060814a0);
    FUN_028c25b8(PTR_DAT_060814a8);
    bRam000000000646ef99 = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___c__DisplayClass35_2___ctor_2bb1258
            (lVar8,0);
  if (lVar8 != 0) {
    plVar13 = (long *)(lVar8 + 0x10);
    *plVar13 = param_2;
    thunk_FUN_028d9024(plVar13,param_2);
    lVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                      (param_1);
    puVar6 = PTR_DAT_060814a8;
    puVar5 = PTR_DAT_060814a0;
    puVar4 = PTR_DAT_06081488;
    puVar3 = PTR_DAT_06081458;
    puVar2 = PTR_DAT_06081440;
    if ((lVar9 != 0) && (*(long *)(lVar9 + 0x48) != 0)) {
      iVar7 = *(int *)(*(long *)(lVar9 + 0x48) + 0x18);
      while (iVar7 = iVar7 + -1, -1 < iVar7) {
        lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
        _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___c__DisplayClass35_3___ctor_2bb134c
                  (lVar9,0);
        lVar10 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                           (param_1);
        if (((lVar10 == 0) || (*(long *)(lVar10 + 0x48) == 0)) ||
           (uVar11 = System_Collections_Generic_List_object___get_Item_35b3520
                               (*(long *)(lVar10 + 0x48),iVar7,*(undefined8 *)puVar4), lVar9 == 0))
        goto LAB_02caf56c;
        *(undefined8 *)(lVar9 + 0x10) = uVar11;
        thunk_FUN_028d9024();
        lVar10 = *plVar13;
        uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        System_Predicate_object____ctor_3873ed0(uVar11,lVar9,*(undefined8 *)puVar5,0);
        if (lVar10 == 0) goto LAB_02caf56c;
        uVar12 = System_Collections_Generic_List_object___Exists_35b3e1c
                           (lVar10,uVar11,*(undefined8 *)puVar2);
        if ((uVar12 & 1) == 0) {
          lVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                            (param_1);
          if ((lVar9 == 0) || (*(long *)(lVar9 + 0x48) == 0)) goto LAB_02caf56c;
          System_Collections_Generic_List_object___RemoveAt_35b5154
                    (*(long *)(lVar9 + 0x48),iVar7,*(undefined8 *)PTR_DAT_06081480);
          *(undefined1 *)(param_3 + 8) = 1;
        }
      }
      bVar1 = *(byte *)(param_3 + 8);
      lVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                        (param_1);
      puVar2 = PTR_DAT_06081498;
      if (lVar9 != 0) {
        lVar9 = *(long *)(lVar9 + 0x50);
        uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081490);
        System_Predicate_int____ctor_38733c0(uVar11,lVar8,*(undefined8 *)puVar2,0);
        if (lVar9 != 0) {
          iVar7 = System_Collections_Generic_List_int___RemoveAll_358ccf4
                            (lVar9,uVar11,*(undefined8 *)PTR_DAT_06081478);
          *(byte *)(param_3 + 8) = bVar1 | 0 < iVar7;
          return;
        }
      }
    }
  }
LAB_02caf56c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

