/* IL2CPP: _GameCore.Scripts.Ads.UI.Store.NoAdsBundleContainer$$SetContent
void _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__SetContent (_GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.Store.NoAdsBundleContainer$$SetContent
   void _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__SetContent
   (_GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__SetContent_298ce2c(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uStack_34;
  
  if ((bRam000000000646dce3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076600);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_06076610);
    FUN_028c25b8(PTR_DAT_06076618);
    bRam000000000646dce3 = 1;
  }
  plVar4 = (long *)param_1[0xd];
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x178))(plVar4,*(undefined8 *)(*plVar4 + 0x180));
    _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__SetNameText_298cf8c(param_1);
    lVar5 = (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0));
    puVar1 = PTR_DAT_06076618;
    if (lVar5 != 0) {
      lVar7 = *(long *)(lVar5 + 0x40);
      lVar5 = *(long *)PTR_DAT_06076618;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar1;
      }
      lVar8 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
      if (lVar8 == 0) {
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar1;
        }
        uVar9 = **(undefined8 **)(lVar5 + 0xb8);
        lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076608);
        System_Predicate_object____ctor_3873ed0(lVar8,uVar9,*(undefined8 *)PTR_DAT_06076610,0);
        plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
        *plVar4 = lVar8;
        thunk_FUN_028d9024(plVar4,lVar8);
      }
      if (lVar7 != 0) {
        uVar9 = System_Collections_Generic_List_object___FindAll_35b3f00
                          (lVar7,lVar8,*(undefined8 *)PTR_DAT_06076600);
        plVar4 = (long *)param_1[0xd];
        if (plVar4 != (long *)0x0) {
          (**(code **)(*plVar4 + 0x188))(plVar4,uVar9,*(undefined8 *)(*plVar4 + 400));
          if ((bRam000000000646dce6 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06076620);
            FUN_028c25b8(PTR_DAT_06076608);
            FUN_028c25b8(PTR_DAT_06076628);
            FUN_028c25b8(PTR_DAT_06076618);
            bRam000000000646dce6 = 1;
          }
          lVar5 = (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0));
          puVar1 = PTR_DAT_06076618;
          if (lVar5 != 0) {
            lVar7 = *(long *)(lVar5 + 0x40);
            lVar5 = *(long *)PTR_DAT_06076618;
            if (*(int *)(lVar5 + 0xe0) == 0) {
              FUN_028c272c();
              lVar5 = *(long *)puVar1;
            }
            lVar8 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x10);
            if (lVar8 == 0) {
              if (*(int *)(lVar5 + 0xe0) == 0) {
                FUN_028c272c();
                lVar5 = *(long *)puVar1;
              }
              uVar9 = **(undefined8 **)(lVar5 + 0xb8);
              lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076608);
              System_Predicate_object____ctor_3873ed0(lVar8,uVar9,*(undefined8 *)PTR_DAT_06076628,0)
              ;
              plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
              *plVar4 = lVar8;
              thunk_FUN_028d9024(plVar4,lVar8);
            }
            if (lVar7 != 0) {
              lVar5 = System_Collections_Generic_List_object___Find_35b3e58
                                (lVar7,lVar8,*(undefined8 *)PTR_DAT_06076620);
              if (lVar5 == 0) {
                return;
              }
              lVar7 = param_1[0xe];
              if (lVar7 != 0) {
                if ((bRam000000000646df28 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_0606e2e8,lVar5,0);
                  FUN_028c25b8(PTR_DAT_060711c8);
                  FUN_028c25b8(PTR_DAT_06070720);
                  FUN_028c25b8(PTR_DAT_06077e28);
                  bRam000000000646df28 = 1;
                }
                puVar3 = PTR_DAT_06077e28;
                puVar2 = PTR_DAT_060711c8;
                puVar1 = PTR_DAT_06070720;
                if (lVar5 != 0) {
                  uStack_34 = *(undefined4 *)(lVar5 + 0x18);
                  uVar6 = *(undefined8 *)(lVar7 + 0x20);
                  uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e2e8);
                  System_Globalization_CultureInfo___ctor_4e75dbc(uVar9,*(undefined8 *)puVar3,0);
                  uVar9 = System_Int32__ToString_4eb03c4(&uStack_34,*(undefined8 *)puVar1,uVar9,0);
                  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar2);
                  }
                  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                            (uVar6,uVar9,0,0);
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
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

