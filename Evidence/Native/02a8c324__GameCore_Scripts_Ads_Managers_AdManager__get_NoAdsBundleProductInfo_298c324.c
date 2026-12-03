/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_NoAdsBundleProductInfo
_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsBundleProductInfo (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_NoAdsBundleProductInfo
   _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o*
   _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsBundleProductInfo
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsBundleProductInfo_298c324(long param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  puVar2 = PTR_DAT_060740c0;
  if ((bRam000000000646dd0d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646dd0d = 1;
  }
  plVar3 = *(long **)(param_1 + 0x88);
  lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
  if (plVar3 == (long *)0x0) {
    uVar5 = 0;
    puVar1 = (undefined8 *)PTR_DAT_06077860;
  }
  else {
    lVar4 = (**(code **)(*plVar3 + 0x238))(plVar3,*(undefined8 *)(*plVar3 + 0x240));
    if (lVar4 == 0) goto LAB_02a8c3ac;
    uVar5 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_UniversalID_29bb26c
                      (lVar4,0);
    puVar1 = (undefined8 *)PTR_DAT_06077860;
  }
  PTR_DAT_06077860 = (undefined *)puVar1;
  if (lVar7 != 0) {
    if ((bRam000000000646df64 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06077868,uVar5,0);
      FUN_028c25b8(PTR_DAT_06077748);
      FUN_028c25b8(PTR_DAT_06077870);
      FUN_028c25b8(PTR_DAT_06077860);
      bRam000000000646df64 = 1;
    }
    lVar4 = thunk_FUN_0287a350(*puVar1);
    _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___c__DisplayClass63_0___ctor_29d8044
              (lVar4,0);
    if (lVar4 != 0) {
      *(undefined8 *)(lVar4 + 0x10) = uVar5;
      thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),uVar5);
      puVar2 = PTR_DAT_06077870;
      lVar7 = *(long *)(lVar7 + 0x28);
      if (lVar7 != 0) {
        lVar8 = *(long *)(lVar7 + 0x20);
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077748);
        System_Predicate_object____ctor_3873ed0(lVar7,lVar4,*(undefined8 *)puVar2,0);
        if (lVar8 != 0) {
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentNullException_4ec48fc
                      (8,0,*(undefined8 *)PTR_DAT_06077868);
          }
          if (0 < *(int *)(lVar8 + 0x18)) {
            uVar9 = 0;
            do {
              lVar4 = *(long *)(lVar8 + 0x10);
              if (lVar4 == 0) goto LAB_036b3ef8;
              if (*(uint *)(lVar4 + 0x18) <= uVar9) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              if (lVar7 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar6 = (**(code **)(lVar7 + 0x18))
                                (*(undefined8 *)(lVar7 + 0x40),
                                 *(undefined8 *)(lVar4 + uVar9 * 8 + 0x20),
                                 *(undefined8 *)(lVar7 + 0x28));
              if ((uVar6 & 1) != 0) {
                lVar7 = *(long *)(lVar8 + 0x10);
                if (lVar7 != 0) {
                  if ((uint)uVar9 < *(uint *)(lVar7 + 0x18)) {
                    return *(undefined8 *)(lVar7 + uVar9 * 8 + 0x20);
                  }
                  goto LAB_036b3efc;
                }
                goto LAB_036b3ef8;
              }
              uVar9 = uVar9 + 1;
            } while ((long)uVar9 < (long)*(int *)(lVar8 + 0x18));
          }
          return 0;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02a8c3ac:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

