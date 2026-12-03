/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAds$$get_MinActivationLevel
int32_t _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAds__get_MinActivationLevel (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAds_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a95da4) */
/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAds$$get_MinActivationLevel
   int32_t _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAds__get_MinActivationLevel
   (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAds_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAds__get_MinActivationLevel_29959f4
               (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined4 *puVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  char *pcVar16;
  undefined8 uVar17;
  undefined8 uStack_68;
  
  if ((bRam000000000646dd49 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ecf0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_06076a10);
    FUN_028c25b8(PTR_DAT_06073d20);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    bRam000000000646dd49 = 1;
  }
  puVar4 = PTR_DAT_0606e3c0;
  pcVar16 = (char *)(param_1 + 0x14);
  if (*pcVar16 == '\0') {
    uStack_68 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_68,0x7fffffff,*(undefined8 *)PTR_DAT_0606d978);
    *(undefined8 *)pcVar16 = uStack_68;
    uVar17 = *(undefined8 *)PTR_DAT_06076a10;
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar17 = System_Type__GetTypeFromHandle_4ec1964(uVar17,0);
    if (*(int *)(*(long *)PTR_DAT_0606ecf0 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606ecf0);
    }
    lVar8 = System_Enum__GetValues_4ee7adc(uVar17,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar9 = (long *)System_Array__GetEnumerator_4ed87b0(lVar8,0);
    puVar5 = PTR_DAT_06073d20;
    puVar3 = PTR_DAT_0606e130;
    if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      lVar13 = *plVar9;
      lVar8 = *(long *)puVar3;
      uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == lVar8) {
            puVar10 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
            goto LAB_02a95bbc;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,0);
LAB_02a95bbc:
      uVar14 = (*(code *)*puVar10)(plVar9,puVar10[1]);
      puVar2 = PTR_DAT_0606da20;
      if ((uVar14 & 1) == 0) {
        plVar9 = (long *)thunk_FUN_0287a254(plVar9,*(undefined8 *)PTR_DAT_0606da20);
        if (plVar9 == (long *)0x0) break;
        lVar8 = *plVar9;
        uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar14 == 0) goto LAB_02a95d38;
        piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        goto LAB_02a95d20;
      }
      lVar13 = *plVar9;
      lVar8 = *(long *)puVar3;
      uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == lVar8) {
            puVar10 = (undefined8 *)(lVar13 + (long)(*piVar15 + 1) * 0x10 + 0x138);
            goto LAB_02a95c1c;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,1);
LAB_02a95c1c:
      plVar11 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
      if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(long *)(*plVar11 + 0x40) != *(long *)(*(long *)puVar5 + 0x40)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc();
      }
      puVar12 = (undefined4 *)thunk_FUN_0287a4a4();
      uVar1 = *puVar12;
      iVar6 = System_Nullable_int___get_Value_37d56b4(pcVar16,*(undefined8 *)puVar4);
      plVar11 = (long *)(param_1 + 0x28);
      switch(uVar1) {
      case 0:
        break;
      case 1:
        plVar11 = (long *)(param_1 + 0x20);
        break;
      case 2:
        plVar11 = (long *)(param_1 + 0x30);
        break;
      case 3:
        plVar11 = (long *)(param_1 + 0x38);
        break;
      default:
        goto LAB_02a95cb0;
      }
      lVar8 = *plVar11;
      if (lVar8 == 0) {
LAB_02a95cb0:
        iVar7 = System_Nullable_int___get_Value_37d56b4(pcVar16,*(undefined8 *)puVar4);
      }
      else {
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar7 = *(int *)(lVar8 + 0x10);
      }
      if (iVar7 <= iVar6) {
        iVar6 = iVar7;
      }
      uStack_68 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_68,iVar6,*(undefined8 *)PTR_DAT_0606d978);
      *(undefined8 *)(param_1 + 0x14) = uStack_68;
    } while( true );
  }
  goto LAB_02a95d64;
  while( true ) {
    uVar14 = uVar14 - 1;
    piVar15 = piVar15 + 4;
    if (uVar14 == 0) break;
LAB_02a95d20:
    if (*(long *)(piVar15 + -2) == *(long *)puVar2) {
      puVar10 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
      goto LAB_02a95d54;
    }
  }
LAB_02a95d38:
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar2,0);
LAB_02a95d54:
  (*(code *)*puVar10)(plVar9,puVar10[1]);
LAB_02a95d64:
  System_Nullable_int___get_Value_37d56b4(pcVar16,*(undefined8 *)puVar4);
  return;
}

