/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ExtractCampaignCodeFromString
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ExtractCampaignCodeFromString (System_String_o* text, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ExtractCampaignCodeFromString
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ExtractCampaignCodeFromString
   (System_String_o* text, const MethodInfo* method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__ExtractCampaignCodeFromString_2d0a940
               (undefined8 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar6 = PTR_DAT_06089a10;
  puVar5 = PTR_DAT_06080c80;
  puVar11 = PTR_DAT_0606e700;
  if ((bRam000000000646fb28 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_06089a18);
    FUN_028c25b8(PTR_DAT_0606e340);
    FUN_028c25b8(PTR_DAT_06089a20);
    FUN_028c25b8(PTR_DAT_06089a28);
    FUN_028c25b8(PTR_DAT_06089a30);
    FUN_028c25b8(PTR_DAT_060878a0);
    FUN_028c25b8(PTR_DAT_06080c80);
    FUN_028c25b8(PTR_DAT_06089a38);
    FUN_028c25b8(PTR_DAT_0606e700);
    FUN_028c25b8(PTR_DAT_06089a10);
    FUN_028c25b8(PTR_DAT_06089a40);
    bRam000000000646fb28 = 1;
  }
  puVar4 = PTR_DAT_0606d9b0;
  uVar15 = *(undefined8 *)puVar5;
  uVar14 = *(undefined8 *)puVar11;
  lVar13 = *(long *)puVar6;
  uVar7 = System_String__IsNullOrEmpty_4d38190(param_1,0);
  puVar11 = PTR_DAT_06089a38;
  if ((uVar7 & 1) == 0) {
    uVar7 = System_String__IsNullOrEmpty_4d38190(uVar15,0);
    if (((uVar7 & 1) == 0) &&
       (uVar7 = System_String__IsNullOrEmpty_4d38190(uVar14,0), (uVar7 & 1) == 0)) {
      if (*(int *)(*(long *)PTR_DAT_06089a18 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = System_Text_RegularExpressions_Regex__Escape_54cde28(uVar15,0);
      uVar9 = System_Text_RegularExpressions_Regex__Escape_54cde28(uVar14,0);
      uVar8 = System_String__Concat_4d380d0(uVar8,*(undefined8 *)PTR_DAT_06089a40,uVar9,0);
      plVar10 = (long *)System_Text_RegularExpressions_Regex__Match_54cc168(param_1,uVar8,0);
      if (plVar10 != (long *)0x0) {
        uVar7 = System_Text_RegularExpressions_Group__get_Success_54c7cec(plVar10,0);
        if ((uVar7 & 1) == 0) {
          lVar12 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
          if (lVar12 != 0) {
            if (*(int *)(lVar12 + 0x18) != 0) {
              *(undefined8 *)(lVar12 + 0x20) = *(undefined8 *)PTR_DAT_06089a28;
              thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x20));
              if (1 < *(uint *)(lVar12 + 0x18)) {
                *(undefined8 *)(lVar12 + 0x28) = uVar15;
                thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x28),uVar15);
                if (2 < *(uint *)(lVar12 + 0x18)) {
                  *(undefined8 *)(lVar12 + 0x30) = *(undefined8 *)PTR_DAT_06089a20;
                  thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x30));
                  if (3 < *(uint *)(lVar12 + 0x18)) {
                    *(undefined8 *)(lVar12 + 0x38) = uVar14;
                    thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x38),uVar14);
                    if (4 < *(uint *)(lVar12 + 0x18)) {
                      *(undefined8 *)(lVar12 + 0x40) = *(undefined8 *)PTR_DAT_060878a0;
                      thunk_FUN_028d9024();
                      uVar14 = System_String__Concat_4d382b8(lVar12,0);
                      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                        FUN_028c272c(*(long *)puVar4);
                      }
                      goto LAB_02e0aa90;
                    }
                  }
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
        }
        else {
          lVar13 = (**(code **)(*plVar10 + 0x188))(plVar10,*(undefined8 *)(*plVar10 + 400));
          if ((lVar13 != 0) &&
             (lVar13 = System_Text_RegularExpressions_GroupCollection__get_Item_54c7f24(lVar13,1,0),
             lVar13 != 0)) {
            lVar12 = *(long *)(lVar13 + 0x18);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c(0,0);
            }
            iVar1 = *(int *)(lVar13 + 0x10);
            iVar2 = *(int *)(lVar13 + 0x14);
            if ((bRam0000000006478335 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0606e348,iVar1,iVar2,0);
              bRam0000000006478335 = 1;
            }
            if (iVar1 < 0) {
              thunk_FUN_0284d920(PTR_DAT_06080a00);
              uVar14 = thunk_FUN_0287a350();
              uVar15 = thunk_FUN_0284d920(PTR_DAT_06096060);
              puVar11 = PTR_DAT_060a2470;
            }
            else {
              iVar3 = *(int *)(lVar12 + 0x10);
              if (iVar3 < iVar1) {
                thunk_FUN_0284d920(PTR_DAT_06080a00);
                uVar14 = thunk_FUN_0287a350();
                uVar15 = thunk_FUN_0284d920(PTR_DAT_06096060);
                puVar11 = PTR_DAT_060a24c0;
              }
              else if (iVar2 < 0) {
                thunk_FUN_0284d920(PTR_DAT_06080a00);
                uVar14 = thunk_FUN_0287a350();
                uVar15 = thunk_FUN_0284d920(PTR_DAT_06096080);
                puVar11 = PTR_DAT_060a23a8;
              }
              else {
                if (iVar1 <= iVar3 - iVar2) {
                  if (iVar2 == 0) {
                    lVar12 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
                  }
                  else if ((iVar1 != 0) || (iVar3 != iVar2)) {
                    lVar13 = thunk_FUN_028b08c8(iVar2);
                    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    System_Buffer__Memmove_4ee0204
                              (lVar13 + 0x14,lVar12 + (long)iVar1 * 2 + 0x14,iVar2 << 1,0);
                    return lVar13;
                  }
                  return lVar12;
                }
                thunk_FUN_0284d920(PTR_DAT_06080a00);
                uVar14 = thunk_FUN_0287a350();
                uVar15 = thunk_FUN_0284d920(PTR_DAT_06096080);
                puVar11 = PTR_DAT_060a24c8;
              }
            }
            uVar8 = thunk_FUN_0284d920(puVar11);
            System_ArgumentOutOfRangeException___ctor_4e26ce4(uVar14,uVar15,uVar8,0);
            uVar15 = thunk_FUN_0284d920(PTR_DAT_060a24d0);
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar14,uVar15);
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar14 = *(undefined8 *)PTR_DAT_06089a30;
  }
  else {
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar14 = *(undefined8 *)puVar11;
  }
LAB_02e0aa90:
  UnityEngine_Debug__LogWarning_5835c10(uVar14,0);
  return lVar13;
}

