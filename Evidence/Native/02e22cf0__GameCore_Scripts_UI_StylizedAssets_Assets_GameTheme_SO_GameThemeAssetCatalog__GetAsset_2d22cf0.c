/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameTheme.SO_GameThemeAssetCatalog$$GetAsset
_GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_SO_GameThemeAssetCatalog__GetAsset (_GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_SO_GameThemeAssetCatalog_o* __this, int32_t theme, _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o* stylizedComponent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.GameTheme.SO_GameThemeAssetCatalog$$GetAsset
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o*
   _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_SO_GameThemeAssetCatalog__GetAsset
   (_GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_SO_GameThemeAssetCatalog_o* __this, int32_t
   theme, _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o* stylizedComponent,
   const MethodInfo* method); */

long _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_SO_GameThemeAssetCatalog__GetAsset_2d22cf0
               (long param_1,undefined4 param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  
  puVar2 = PTR_DAT_0608a1d8;
  if ((bRam000000000646fbfa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a1e0);
    FUN_028c25b8(PTR_DAT_0608a1e8);
    FUN_028c25b8(PTR_DAT_0608a1f0);
    FUN_028c25b8(PTR_DAT_0608a1d8);
    bRam000000000646fbfa = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar6,0);
  puVar2 = PTR_DAT_0608a1e8;
  if (lVar6 == 0) {
LAB_02e22dd4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02e22d70 to 02f22d7f has its CatchHandler @ 02e22d80 */
  *(undefined4 *)(lVar6 + 0x10) = param_2;
  puVar3 = PTR_DAT_0608a1f0;
  lVar9 = *(long *)(param_1 + 0x20);
                    /* catch() { ... } // from try @ 02e22c80 with catch @ 02e22d80
                       catch() { ... } // from try @ 02e22d70 with catch @ 02e22d80 */
                    /* try { // try from 02e22d84 to 02f22d87 has its CatchHandler @ 02e22d90 */
                    /* try { // try from 02e22d88 to 02f22d93 has its CatchHandler @ 02e22858 */
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* catch() { ... } // from try @ 02e22c58 with catch @ 02e22d90
                       catch() { ... } // from try @ 02e22d84 with catch @ 02e22d90 */
  System_Predicate_object____ctor_3873ed0(uVar7,lVar6,*(undefined8 *)puVar3,0);
  if ((lVar9 == 0) ||
     (lVar6 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar9,uVar7,*(undefined8 *)PTR_DAT_0608a1e0), lVar6 == 0))
  goto LAB_02e22dd4;
  if (param_3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar7 = (**(code **)(*param_3 + 0x178))(param_3,*(undefined8 *)(*param_3 + 0x180));
  puVar2 = PTR_DAT_0608a0e8;
  lVar9 = param_3[4];
  if ((bRam000000000646fbf8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a0f0);
    FUN_028c25b8(PTR_DAT_0608a0f8);
    FUN_028c25b8(PTR_DAT_0608a100);
    FUN_028c25b8(PTR_DAT_0608a108);
    FUN_028c25b8(PTR_DAT_0608a110);
    FUN_028c25b8(PTR_DAT_0608a118);
    FUN_028c25b8(PTR_DAT_0608a120);
    FUN_028c25b8(PTR_DAT_0608a128);
    FUN_028c25b8(PTR_DAT_0608a130);
    FUN_028c25b8(PTR_DAT_0608a138);
    FUN_028c25b8(PTR_DAT_0608a140);
    FUN_028c25b8(PTR_DAT_0608a148);
    FUN_028c25b8(PTR_DAT_0608a150);
    FUN_028c25b8(PTR_DAT_0608a158);
    FUN_028c25b8(PTR_DAT_060800c0);
    FUN_028c25b8(PTR_DAT_0608a000);
    FUN_028c25b8(PTR_DAT_0608a010);
    FUN_028c25b8(PTR_DAT_06089ff0);
    FUN_028c25b8(PTR_DAT_06089fe0);
    FUN_028c25b8(PTR_DAT_0607a5e8);
    FUN_028c25b8(PTR_DAT_0608a020);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    FUN_028c25b8(PTR_DAT_0608a160);
    FUN_028c25b8(PTR_DAT_0608a168);
    FUN_028c25b8(PTR_DAT_0608a170);
    FUN_028c25b8(PTR_DAT_0608a178);
    FUN_028c25b8(PTR_DAT_0608a180);
    FUN_028c25b8(PTR_DAT_0608a188);
    FUN_028c25b8(PTR_DAT_0608a190);
    FUN_028c25b8(PTR_DAT_0608a198);
    FUN_028c25b8(PTR_DAT_0608a0e8);
    bRam000000000646fbf8 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar3 = PTR_DAT_060800c0;
  puVar2 = PTR_DAT_0606ecf8;
  if (lVar4 == 0) goto LAB_02e22768;
  *(long *)(lVar4 + 0x10) = lVar9;
  thunk_FUN_028d9024((long *)(lVar4 + 0x10),lVar9);
  uVar10 = *(undefined8 *)puVar3;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
  uVar5 = System_Type__op_Equality_4ecabe4(uVar7,uVar10,0);
  if ((uVar5 & 1) == 0) {
    uVar10 = *(undefined8 *)PTR_DAT_06089ff0;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
    uVar5 = System_Type__op_Equality_4ecabe4(uVar7,uVar10,0);
    if ((uVar5 & 1) != 0) {
      lVar9 = *(long *)(lVar6 + 0x20);
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a148);
      System_Predicate_object____ctor_3873ed0(uVar7,lVar4,*(undefined8 *)PTR_DAT_0608a190,0);
      if (lVar9 != 0) {
        lVar9 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar9,uVar7,*(undefined8 *)PTR_DAT_0608a100);
        if (lVar9 == 0) {
          lVar6 = *(long *)(lVar6 + 0x18);
          uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a130);
          System_Predicate_object____ctor_3873ed0(uVar7,lVar4,*(undefined8 *)PTR_DAT_0608a198,0);
          if (lVar6 == 0) goto LAB_02e22768;
          lVar9 = System_Collections_Generic_List_object___Find_35b3e58
                            (lVar6,uVar7,*(undefined8 *)PTR_DAT_0608a110);
        }
        return lVar9;
      }
      goto LAB_02e22768;
    }
    uVar10 = *(undefined8 *)PTR_DAT_0607a5e8;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
    uVar5 = System_Type__op_Equality_4ecabe4(uVar7,uVar10,0);
    if ((uVar5 & 1) == 0) {
      uVar10 = *(undefined8 *)PTR_DAT_06089fe0;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
      uVar5 = System_Type__op_Equality_4ecabe4(uVar7,uVar10,0);
      if ((uVar5 & 1) == 0) {
        uVar10 = *(undefined8 *)PTR_DAT_0608a000;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
        uVar5 = System_Type__op_Equality_4ecabe4(uVar7,uVar10,0);
        if ((uVar5 & 1) == 0) {
          uVar10 = *(undefined8 *)PTR_DAT_0608a010;
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
          uVar5 = System_Type__op_Equality_4ecabe4(uVar7,uVar10,0);
          if ((uVar5 & 1) == 0) {
            uVar10 = *(undefined8 *)PTR_DAT_0608a020;
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
            uVar5 = System_Type__op_Equality_4ecabe4(uVar7,uVar10,0);
            if ((uVar5 & 1) == 0) {
              return 0;
            }
            lVar6 = *(long *)(lVar6 + 0x48);
            lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a128);
            System_Predicate_object____ctor_3873ed0(lVar9,lVar4,*(undefined8 *)PTR_DAT_0608a188,0);
            puVar1 = (undefined8 *)PTR_DAT_0608a118;
          }
          else {
            lVar6 = *(long *)(lVar6 + 0x40);
            lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a158);
            System_Predicate_object____ctor_3873ed0(lVar9,lVar4,*(undefined8 *)PTR_DAT_0608a180,0);
            puVar1 = (undefined8 *)PTR_DAT_0608a108;
          }
        }
        else {
          lVar6 = *(long *)(lVar6 + 0x38);
          lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a150);
          System_Predicate_object____ctor_3873ed0(lVar9,lVar4,*(undefined8 *)PTR_DAT_0608a178,0);
          puVar1 = (undefined8 *)PTR_DAT_0608a0f0;
        }
      }
      else {
        lVar6 = *(long *)(lVar6 + 0x30);
        lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a140);
        System_Predicate_object____ctor_3873ed0(lVar9,lVar4,*(undefined8 *)PTR_DAT_0608a170,0);
        puVar1 = (undefined8 *)PTR_DAT_0608a120;
      }
    }
    else {
      lVar6 = *(long *)(lVar6 + 0x28);
      lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a138);
      System_Predicate_object____ctor_3873ed0(lVar9,lVar4,*(undefined8 *)PTR_DAT_0608a168,0);
      puVar1 = (undefined8 *)PTR_DAT_0608a0f8;
    }
  }
  else {
    lVar6 = *(long *)(lVar6 + 0x18);
    lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a130);
    System_Predicate_object____ctor_3873ed0(lVar9,lVar4,*(undefined8 *)PTR_DAT_0608a160,0);
    puVar1 = (undefined8 *)PTR_DAT_0608a110;
  }
  if (lVar6 != 0) {
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*puVar1);
    }
    if (0 < *(int *)(lVar6 + 0x18)) {
      uVar5 = 0;
      do {
        lVar4 = *(long *)(lVar6 + 0x10);
        if (lVar4 == 0) goto LAB_036b3ef8;
        if (*(uint *)(lVar4 + 0x18) <= uVar5) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        if (lVar9 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar8 = (**(code **)(lVar9 + 0x18))
                          (*(undefined8 *)(lVar9 + 0x40),*(undefined8 *)(lVar4 + uVar5 * 8 + 0x20),
                           *(undefined8 *)(lVar9 + 0x28));
        if ((uVar8 & 1) != 0) {
          lVar6 = *(long *)(lVar6 + 0x10);
          if (lVar6 != 0) {
            if ((uint)uVar5 < *(uint *)(lVar6 + 0x18)) {
              return *(long *)(lVar6 + uVar5 * 8 + 0x20);
            }
            goto LAB_036b3efc;
          }
          goto LAB_036b3ef8;
        }
        uVar5 = uVar5 + 1;
      } while ((long)uVar5 < (long)*(int *)(lVar6 + 0x18));
    }
    return 0;
  }
LAB_02e22768:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

