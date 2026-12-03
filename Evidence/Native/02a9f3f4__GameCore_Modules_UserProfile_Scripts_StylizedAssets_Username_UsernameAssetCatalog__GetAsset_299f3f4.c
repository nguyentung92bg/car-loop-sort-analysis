/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.UsernameAssetCatalog$$GetAsset
_GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_UsernameAssetCatalog__GetAsset (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_UsernameAssetCatalog_o* __this, int32_t passType, _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o* stylizedComponent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.UsernameAssetCatalog$$GetAsset
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o*
   _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_UsernameAssetCatalog__GetAsset
   (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_UsernameAssetCatalog_o* __this,
   int32_t passType, _GameCore_Scripts_UI_StylizedAssets_Components_StylizedComponent_o*
   stylizedComponent, const MethodInfo* method); */

long _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_UsernameAssetCatalog__GetAsset_299f3f4
               (long param_1,int param_2,long *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  
  puVar3 = PTR_DAT_06076d30;
  if ((bRam000000000646dd95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076d38);
    FUN_028c25b8(PTR_DAT_06076d40);
    FUN_028c25b8(PTR_DAT_06076d48);
    FUN_028c25b8(PTR_DAT_06076d30);
    bRam000000000646dd95 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar3 = PTR_DAT_06076d40;
  if (lVar5 == 0) {
LAB_02a9f4e8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar1 = 4;
  if (param_2 != 6) {
    iVar1 = param_2;
  }
  *(int *)(lVar5 + 0x10) = iVar1;
  puVar4 = PTR_DAT_06076d48;
  lVar10 = *(long *)(param_1 + 0x20);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Predicate_object____ctor_3873ed0(uVar6,lVar5,*(undefined8 *)puVar4,0);
  if ((lVar10 == 0) ||
     (lVar5 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar10,uVar6,*(undefined8 *)PTR_DAT_06076d38), lVar5 == 0))
  goto LAB_02a9f4e8;
  if (param_3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(lVar5,0,0);
  }
  uVar6 = (**(code **)(*param_3 + 0x178))(param_3,*(undefined8 *)(*param_3 + 0x180));
  puVar3 = PTR_DAT_0608a0e8;
  lVar10 = param_3[4];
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
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar4 = PTR_DAT_060800c0;
  puVar3 = PTR_DAT_0606ecf8;
  if (lVar7 == 0) goto LAB_02e22768;
  *(long *)(lVar7 + 0x10) = lVar10;
  thunk_FUN_028d9024((long *)(lVar7 + 0x10),lVar10);
  uVar11 = *(undefined8 *)puVar4;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
  uVar8 = System_Type__op_Equality_4ecabe4(uVar6,uVar11,0);
  if ((uVar8 & 1) == 0) {
    uVar11 = *(undefined8 *)PTR_DAT_06089ff0;
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
    uVar8 = System_Type__op_Equality_4ecabe4(uVar6,uVar11,0);
    if ((uVar8 & 1) != 0) {
      lVar10 = *(long *)(lVar5 + 0x20);
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a148);
      System_Predicate_object____ctor_3873ed0(uVar6,lVar7,*(undefined8 *)PTR_DAT_0608a190,0);
      if (lVar10 != 0) {
        lVar10 = System_Collections_Generic_List_object___Find_35b3e58
                           (lVar10,uVar6,*(undefined8 *)PTR_DAT_0608a100);
        if (lVar10 == 0) {
          lVar5 = *(long *)(lVar5 + 0x18);
          uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a130);
          System_Predicate_object____ctor_3873ed0(uVar6,lVar7,*(undefined8 *)PTR_DAT_0608a198,0);
          if (lVar5 == 0) goto LAB_02e22768;
          lVar10 = System_Collections_Generic_List_object___Find_35b3e58
                             (lVar5,uVar6,*(undefined8 *)PTR_DAT_0608a110);
        }
        return lVar10;
      }
      goto LAB_02e22768;
    }
    uVar11 = *(undefined8 *)PTR_DAT_0607a5e8;
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
    uVar8 = System_Type__op_Equality_4ecabe4(uVar6,uVar11,0);
    if ((uVar8 & 1) == 0) {
      uVar11 = *(undefined8 *)PTR_DAT_06089fe0;
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
      uVar8 = System_Type__op_Equality_4ecabe4(uVar6,uVar11,0);
      if ((uVar8 & 1) == 0) {
        uVar11 = *(undefined8 *)PTR_DAT_0608a000;
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
        uVar8 = System_Type__op_Equality_4ecabe4(uVar6,uVar11,0);
        if ((uVar8 & 1) == 0) {
          uVar11 = *(undefined8 *)PTR_DAT_0608a010;
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
          uVar8 = System_Type__op_Equality_4ecabe4(uVar6,uVar11,0);
          if ((uVar8 & 1) == 0) {
            uVar11 = *(undefined8 *)PTR_DAT_0608a020;
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
            uVar8 = System_Type__op_Equality_4ecabe4(uVar6,uVar11,0);
            if ((uVar8 & 1) == 0) {
              return 0;
            }
            lVar5 = *(long *)(lVar5 + 0x48);
            lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a128);
            System_Predicate_object____ctor_3873ed0(lVar10,lVar7,*(undefined8 *)PTR_DAT_0608a188,0);
            puVar2 = (undefined8 *)PTR_DAT_0608a118;
          }
          else {
            lVar5 = *(long *)(lVar5 + 0x40);
            lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a158);
            System_Predicate_object____ctor_3873ed0(lVar10,lVar7,*(undefined8 *)PTR_DAT_0608a180,0);
            puVar2 = (undefined8 *)PTR_DAT_0608a108;
          }
        }
        else {
          lVar5 = *(long *)(lVar5 + 0x38);
          lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a150);
          System_Predicate_object____ctor_3873ed0(lVar10,lVar7,*(undefined8 *)PTR_DAT_0608a178,0);
          puVar2 = (undefined8 *)PTR_DAT_0608a0f0;
        }
      }
      else {
        lVar5 = *(long *)(lVar5 + 0x30);
        lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a140);
        System_Predicate_object____ctor_3873ed0(lVar10,lVar7,*(undefined8 *)PTR_DAT_0608a170,0);
        puVar2 = (undefined8 *)PTR_DAT_0608a120;
      }
    }
    else {
      lVar5 = *(long *)(lVar5 + 0x28);
      lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a138);
      System_Predicate_object____ctor_3873ed0(lVar10,lVar7,*(undefined8 *)PTR_DAT_0608a168,0);
      puVar2 = (undefined8 *)PTR_DAT_0608a0f8;
    }
  }
  else {
    lVar5 = *(long *)(lVar5 + 0x18);
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a130);
    System_Predicate_object____ctor_3873ed0(lVar10,lVar7,*(undefined8 *)PTR_DAT_0608a160,0);
    puVar2 = (undefined8 *)PTR_DAT_0608a110;
  }
  if (lVar5 != 0) {
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*puVar2);
    }
    if (0 < *(int *)(lVar5 + 0x18)) {
      uVar8 = 0;
      do {
        lVar7 = *(long *)(lVar5 + 0x10);
        if (lVar7 == 0) goto LAB_036b3ef8;
        if (*(uint *)(lVar7 + 0x18) <= uVar8) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        if (lVar10 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar9 = (**(code **)(lVar10 + 0x18))
                          (*(undefined8 *)(lVar10 + 0x40),*(undefined8 *)(lVar7 + uVar8 * 8 + 0x20),
                           *(undefined8 *)(lVar10 + 0x28));
        if ((uVar9 & 1) != 0) {
          lVar5 = *(long *)(lVar5 + 0x10);
          if (lVar5 != 0) {
            if ((uint)uVar8 < *(uint *)(lVar5 + 0x18)) {
              return *(long *)(lVar5 + uVar8 * 8 + 0x20);
            }
            goto LAB_036b3efc;
          }
          goto LAB_036b3ef8;
        }
        uVar8 = uVar8 + 1;
      } while ((long)uVar8 < (long)*(int *)(lVar5 + 0x18));
    }
    return 0;
  }
LAB_02e22768:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

