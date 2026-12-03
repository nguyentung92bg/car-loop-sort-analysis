/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.Username$$<Initialize>g__GetStylizedHeader|8_0
_GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username___Initialize_g__GetStylizedHeader_8_0 (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username_o* __this, _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username___c__DisplayClass8_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.Username$$<Initialize>g__GetStylizedHeader|8_0
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o*
   _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username___Initialize_g__GetStylizedHeader_8_0
   (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username_o* __this,
   _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username___c__DisplayClass8_0_o* ,
   const MethodInfo* method); */

long _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username___Initialize_g__GetStylizedHeader_8_0_299dd50
               (long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 uVar13;
  
  if ((bRam000000000646dd92 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076d08);
    bRam000000000646dd92 = 1;
  }
  if ((*param_2 == 0) && (*(char *)(param_1 + 0x38) != '\0')) {
    lVar6 = *(long *)(param_2 + 4);
    if (lVar6 == 0) {
      lVar6 = *(long *)(param_1 + 0x40);
    }
    return lVar6;
  }
  lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06076d08);
  puVar4 = PTR_DAT_06076d30;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar12 = *(long **)(param_1 + 0x28);
  iVar2 = *param_2;
  if ((bRam000000000646dd95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076d38,iVar2,plVar12,0);
    FUN_028c25b8(PTR_DAT_06076d40);
    FUN_028c25b8(PTR_DAT_06076d48);
    FUN_028c25b8(PTR_DAT_06076d30);
    bRam000000000646dd95 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar4 = PTR_DAT_06076d40;
  if (lVar7 == 0) {
LAB_02a9f4e8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar1 = 4;
  if (iVar2 != 6) {
    iVar1 = iVar2;
  }
  *(int *)(lVar7 + 0x10) = iVar1;
  puVar5 = PTR_DAT_06076d48;
  lVar6 = *(long *)(lVar6 + 0x20);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Predicate_object____ctor_3873ed0(uVar8,lVar7,*(undefined8 *)puVar5,0);
  if ((lVar6 == 0) ||
     (lVar6 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar6,uVar8,*(undefined8 *)PTR_DAT_06076d38), lVar6 == 0))
  goto LAB_02a9f4e8;
  if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(lVar6,0,0);
  }
  uVar8 = (**(code **)(*plVar12 + 0x178))(plVar12,*(undefined8 *)(*plVar12 + 0x180));
  puVar4 = PTR_DAT_0608a0e8;
  lVar7 = plVar12[4];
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
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Object___ctor_4ef61b4(lVar9,0);
  puVar5 = PTR_DAT_060800c0;
  puVar4 = PTR_DAT_0606ecf8;
  if (lVar9 == 0) goto LAB_02e22768;
  *(long *)(lVar9 + 0x10) = lVar7;
  thunk_FUN_028d9024((long *)(lVar9 + 0x10),lVar7);
  uVar13 = *(undefined8 *)puVar5;
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar13 = System_Type__GetTypeFromHandle_4ec1964(uVar13,0);
  uVar10 = System_Type__op_Equality_4ecabe4(uVar8,uVar13,0);
  if ((uVar10 & 1) == 0) {
    uVar13 = *(undefined8 *)PTR_DAT_06089ff0;
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar13 = System_Type__GetTypeFromHandle_4ec1964(uVar13,0);
    uVar10 = System_Type__op_Equality_4ecabe4(uVar8,uVar13,0);
    if ((uVar10 & 1) != 0) {
      lVar7 = *(long *)(lVar6 + 0x20);
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a148);
      System_Predicate_object____ctor_3873ed0(uVar8,lVar9,*(undefined8 *)PTR_DAT_0608a190,0);
      if (lVar7 != 0) {
        lVar7 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar7,uVar8,*(undefined8 *)PTR_DAT_0608a100);
        if (lVar7 == 0) {
          lVar6 = *(long *)(lVar6 + 0x18);
          uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a130);
          System_Predicate_object____ctor_3873ed0(uVar8,lVar9,*(undefined8 *)PTR_DAT_0608a198,0);
          if (lVar6 == 0) goto LAB_02e22768;
          lVar7 = System_Collections_Generic_List_object___Find_35b3e58
                            (lVar6,uVar8,*(undefined8 *)PTR_DAT_0608a110);
        }
        return lVar7;
      }
      goto LAB_02e22768;
    }
    uVar13 = *(undefined8 *)PTR_DAT_0607a5e8;
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar13 = System_Type__GetTypeFromHandle_4ec1964(uVar13,0);
    uVar10 = System_Type__op_Equality_4ecabe4(uVar8,uVar13,0);
    if ((uVar10 & 1) == 0) {
      uVar13 = *(undefined8 *)PTR_DAT_06089fe0;
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar13 = System_Type__GetTypeFromHandle_4ec1964(uVar13,0);
      uVar10 = System_Type__op_Equality_4ecabe4(uVar8,uVar13,0);
      if ((uVar10 & 1) == 0) {
        uVar13 = *(undefined8 *)PTR_DAT_0608a000;
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar13 = System_Type__GetTypeFromHandle_4ec1964(uVar13,0);
        uVar10 = System_Type__op_Equality_4ecabe4(uVar8,uVar13,0);
        if ((uVar10 & 1) == 0) {
          uVar13 = *(undefined8 *)PTR_DAT_0608a010;
          if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar13 = System_Type__GetTypeFromHandle_4ec1964(uVar13,0);
          uVar10 = System_Type__op_Equality_4ecabe4(uVar8,uVar13,0);
          if ((uVar10 & 1) == 0) {
            uVar13 = *(undefined8 *)PTR_DAT_0608a020;
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar13 = System_Type__GetTypeFromHandle_4ec1964(uVar13,0);
            uVar10 = System_Type__op_Equality_4ecabe4(uVar8,uVar13,0);
            if ((uVar10 & 1) == 0) {
              return 0;
            }
            lVar6 = *(long *)(lVar6 + 0x48);
            lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a128);
            System_Predicate_object____ctor_3873ed0(lVar7,lVar9,*(undefined8 *)PTR_DAT_0608a188,0);
            puVar3 = (undefined8 *)PTR_DAT_0608a118;
          }
          else {
            lVar6 = *(long *)(lVar6 + 0x40);
            lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a158);
            System_Predicate_object____ctor_3873ed0(lVar7,lVar9,*(undefined8 *)PTR_DAT_0608a180,0);
            puVar3 = (undefined8 *)PTR_DAT_0608a108;
          }
        }
        else {
          lVar6 = *(long *)(lVar6 + 0x38);
          lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a150);
          System_Predicate_object____ctor_3873ed0(lVar7,lVar9,*(undefined8 *)PTR_DAT_0608a178,0);
          puVar3 = (undefined8 *)PTR_DAT_0608a0f0;
        }
      }
      else {
        lVar6 = *(long *)(lVar6 + 0x30);
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a140);
        System_Predicate_object____ctor_3873ed0(lVar7,lVar9,*(undefined8 *)PTR_DAT_0608a170,0);
        puVar3 = (undefined8 *)PTR_DAT_0608a120;
      }
    }
    else {
      lVar6 = *(long *)(lVar6 + 0x28);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a138);
      System_Predicate_object____ctor_3873ed0(lVar7,lVar9,*(undefined8 *)PTR_DAT_0608a168,0);
      puVar3 = (undefined8 *)PTR_DAT_0608a0f8;
    }
  }
  else {
    lVar6 = *(long *)(lVar6 + 0x18);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608a130);
    System_Predicate_object____ctor_3873ed0(lVar7,lVar9,*(undefined8 *)PTR_DAT_0608a160,0);
    puVar3 = (undefined8 *)PTR_DAT_0608a110;
  }
  if (lVar6 != 0) {
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*puVar3);
    }
    if (0 < *(int *)(lVar6 + 0x18)) {
      uVar10 = 0;
      do {
        lVar9 = *(long *)(lVar6 + 0x10);
        if (lVar9 == 0) goto LAB_036b3ef8;
        if (*(uint *)(lVar9 + 0x18) <= uVar10) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        if (lVar7 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar11 = (**(code **)(lVar7 + 0x18))
                           (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar9 + uVar10 * 8 + 0x20)
                            ,*(undefined8 *)(lVar7 + 0x28));
        if ((uVar11 & 1) != 0) {
          lVar6 = *(long *)(lVar6 + 0x10);
          if (lVar6 != 0) {
            if ((uint)uVar10 < *(uint *)(lVar6 + 0x18)) {
              return *(long *)(lVar6 + uVar10 * 8 + 0x20);
            }
            goto LAB_036b3efc;
          }
          goto LAB_036b3ef8;
        }
        uVar10 = uVar10 + 1;
      } while ((long)uVar10 < (long)*(int *)(lVar6 + 0x18));
    }
    return 0;
  }
LAB_02e22768:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

