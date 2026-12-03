/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.StylizedAssetBundle$$GetAsset
_GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetBundle__GetAsset (_GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetBundle_o* __this, _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o* stylizedComponent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Assets.StylizedAssetBundle$$GetAsset
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o*
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetBundle__GetAsset
   (_GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetBundle_o* __this,
   _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o* stylizedComponent, const
   MethodInfo* method); */

long _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetBundle__GetAsset_2d22154
               (long param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02e22168 to 02f2216f has its CatchHandler @ 02e222cc */
                    /* try { // try from 02e22170 to 02f2217f has its CatchHandler @ 02e21bd0 */
  uVar4 = (**(code **)(*param_2 + 0x178))(param_2,*(undefined8 *)(*param_2 + 0x180));
  puVar2 = PTR_DAT_0608a0e8;
  lVar9 = param_2[4];
                    /* try { // try from 02e22180 to 02f2218f has its CatchHandler @ 02e221b4 */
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
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar3 = PTR_DAT_060800c0;
  puVar2 = PTR_DAT_0606ecf8;
  if (lVar5 == 0) goto LAB_02e22768;
  *(long *)(lVar5 + 0x10) = lVar9;
  thunk_FUN_028d9024((long *)(lVar5 + 0x10),lVar9);
  uVar10 = *(undefined8 *)puVar3;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
  uVar6 = System_Type__op_Equality_4ecabe4(uVar4,uVar10,0);
  if ((uVar6 & 1) == 0) {
    uVar10 = *(undefined8 *)PTR_DAT_06089ff0;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
    uVar6 = System_Type__op_Equality_4ecabe4(uVar4,uVar10,0);
    if ((uVar6 & 1) != 0) {
      lVar9 = *(long *)(param_1 + 0x20);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a148);
      System_Predicate_object____ctor_3873ed0(uVar4,lVar5,*(undefined8 *)PTR_DAT_0608a190,0);
      if (lVar9 != 0) {
        lVar9 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar9,uVar4,*(undefined8 *)PTR_DAT_0608a100);
        if (lVar9 == 0) {
          lVar9 = *(long *)(param_1 + 0x18);
          uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a130);
          System_Predicate_object____ctor_3873ed0(uVar4,lVar5,*(undefined8 *)PTR_DAT_0608a198,0);
          if (lVar9 == 0) goto LAB_02e22768;
          lVar9 = System_Collections_Generic_List_object___Find_35b3e58
                            (lVar9,uVar4,*(undefined8 *)PTR_DAT_0608a110);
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
    uVar6 = System_Type__op_Equality_4ecabe4(uVar4,uVar10,0);
    if ((uVar6 & 1) == 0) {
      uVar10 = *(undefined8 *)PTR_DAT_06089fe0;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
      uVar6 = System_Type__op_Equality_4ecabe4(uVar4,uVar10,0);
      if ((uVar6 & 1) == 0) {
        uVar10 = *(undefined8 *)PTR_DAT_0608a000;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
        uVar6 = System_Type__op_Equality_4ecabe4(uVar4,uVar10,0);
        if ((uVar6 & 1) == 0) {
          uVar10 = *(undefined8 *)PTR_DAT_0608a010;
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
          uVar6 = System_Type__op_Equality_4ecabe4(uVar4,uVar10,0);
          if ((uVar6 & 1) == 0) {
            uVar10 = *(undefined8 *)PTR_DAT_0608a020;
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
            uVar6 = System_Type__op_Equality_4ecabe4(uVar4,uVar10,0);
            if ((uVar6 & 1) == 0) {
              return 0;
            }
            lVar9 = *(long *)(param_1 + 0x48);
            lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a128);
            System_Predicate_object____ctor_3873ed0(lVar7,lVar5,*(undefined8 *)PTR_DAT_0608a188,0);
            puVar1 = (undefined8 *)PTR_DAT_0608a118;
          }
          else {
            lVar9 = *(long *)(param_1 + 0x40);
            lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a158);
            System_Predicate_object____ctor_3873ed0(lVar7,lVar5,*(undefined8 *)PTR_DAT_0608a180,0);
            puVar1 = (undefined8 *)PTR_DAT_0608a108;
          }
        }
        else {
          lVar9 = *(long *)(param_1 + 0x38);
          lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a150);
          System_Predicate_object____ctor_3873ed0(lVar7,lVar5,*(undefined8 *)PTR_DAT_0608a178,0);
          puVar1 = (undefined8 *)PTR_DAT_0608a0f0;
        }
      }
      else {
        lVar9 = *(long *)(param_1 + 0x30);
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a140);
        System_Predicate_object____ctor_3873ed0(lVar7,lVar5,*(undefined8 *)PTR_DAT_0608a170,0);
        puVar1 = (undefined8 *)PTR_DAT_0608a120;
      }
    }
    else {
      lVar9 = *(long *)(param_1 + 0x28);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a138);
      System_Predicate_object____ctor_3873ed0(lVar7,lVar5,*(undefined8 *)PTR_DAT_0608a168,0);
      puVar1 = (undefined8 *)PTR_DAT_0608a0f8;
    }
  }
  else {
    lVar9 = *(long *)(param_1 + 0x18);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a130);
    System_Predicate_object____ctor_3873ed0(lVar7,lVar5,*(undefined8 *)PTR_DAT_0608a160,0);
    puVar1 = (undefined8 *)PTR_DAT_0608a110;
  }
  if (lVar9 != 0) {
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*puVar1);
    }
    if (0 < *(int *)(lVar9 + 0x18)) {
      uVar6 = 0;
      do {
        lVar5 = *(long *)(lVar9 + 0x10);
        if (lVar5 == 0) goto LAB_036b3ef8;
        if (*(uint *)(lVar5 + 0x18) <= uVar6) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        if (lVar7 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar8 = (**(code **)(lVar7 + 0x18))
                          (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar5 + uVar6 * 8 + 0x20),
                           *(undefined8 *)(lVar7 + 0x28));
        if ((uVar8 & 1) != 0) {
          lVar9 = *(long *)(lVar9 + 0x10);
          if (lVar9 != 0) {
            if ((uint)uVar6 < *(uint *)(lVar9 + 0x18)) {
              return *(long *)(lVar9 + uVar6 * 8 + 0x20);
            }
            goto LAB_036b3efc;
          }
          goto LAB_036b3ef8;
        }
        uVar6 = uVar6 + 1;
      } while ((long)uVar6 < (long)*(int *)(lVar9 + 0x18));
    }
    return 0;
  }
LAB_02e22768:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

