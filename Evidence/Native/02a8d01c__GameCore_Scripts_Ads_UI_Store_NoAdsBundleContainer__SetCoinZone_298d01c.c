/* IL2CPP: _GameCore.Scripts.Ads.UI.Store.NoAdsBundleContainer$$SetCoinZone
void _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__SetCoinZone (_GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.Store.NoAdsBundleContainer$$SetCoinZone
   void _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__SetCoinZone
   (_GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__SetCoinZone_298d01c(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uStack_34;
  
  if ((bRam000000000646dce6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076620);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_06076628);
    FUN_028c25b8(PTR_DAT_06076618);
    bRam000000000646dce6 = 1;
  }
  lVar4 = (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0));
  puVar1 = PTR_DAT_06076618;
  if (lVar4 != 0) {
    lVar7 = *(long *)(lVar4 + 0x40);
    lVar4 = *(long *)PTR_DAT_06076618;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    lVar8 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
    if (lVar8 == 0) {
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      uVar9 = **(undefined8 **)(lVar4 + 0xb8);
      lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076608);
      System_Predicate_object____ctor_3873ed0(lVar8,uVar9,*(undefined8 *)PTR_DAT_06076628,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
      *plVar5 = lVar8;
      thunk_FUN_028d9024(plVar5,lVar8);
    }
    if (lVar7 != 0) {
      lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar7,lVar8,*(undefined8 *)PTR_DAT_06076620);
      if (lVar4 == 0) {
        return;
      }
      lVar7 = param_1[0xe];
      if (lVar7 != 0) {
        if ((bRam000000000646df28 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606e2e8,lVar4,0);
          FUN_028c25b8(PTR_DAT_060711c8);
          FUN_028c25b8(PTR_DAT_06070720);
          FUN_028c25b8(PTR_DAT_06077e28);
          bRam000000000646df28 = 1;
        }
        puVar3 = PTR_DAT_06077e28;
        puVar2 = PTR_DAT_060711c8;
        puVar1 = PTR_DAT_06070720;
        if (lVar4 != 0) {
          uStack_34 = *(undefined4 *)(lVar4 + 0x18);
          uVar6 = *(undefined8 *)(lVar7 + 0x20);
          uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e2e8);
          System_Globalization_CultureInfo___ctor_4e75dbc(uVar9,*(undefined8 *)puVar3,0);
          uVar9 = System_Int32__ToString_4eb03c4(&uStack_34,*(undefined8 *)puVar1,uVar9,0);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar6,uVar9,0,0);
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

