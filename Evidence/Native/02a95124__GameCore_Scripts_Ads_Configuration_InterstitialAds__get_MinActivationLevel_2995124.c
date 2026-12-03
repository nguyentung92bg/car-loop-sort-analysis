/* IL2CPP: _GameCore.Scripts.Ads.Configuration.InterstitialAds$$get_MinActivationLevel
int32_t _GameCore_Scripts_Ads_Configuration_InterstitialAds__get_MinActivationLevel (_GameCore_Scripts_Ads_Configuration_InterstitialAds_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.InterstitialAds$$get_MinActivationLevel
   int32_t _GameCore_Scripts_Ads_Configuration_InterstitialAds__get_MinActivationLevel
   (_GameCore_Scripts_Ads_Configuration_InterstitialAds_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Configuration_InterstitialAds__get_MinActivationLevel_2995124
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000646dd3f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060769e8);
    FUN_028c25b8(PTR_DAT_060769f0);
    FUN_028c25b8(PTR_DAT_060769f8);
    FUN_028c25b8(PTR_DAT_06076a00);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    bRam000000000646dd3f = 1;
  }
  puVar3 = PTR_DAT_0606e3c0;
  puVar2 = PTR_DAT_0606d978;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  pcVar8 = (char *)(param_1 + 0x14);
  if (*pcVar8 == '\0') {
    uStack_50 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_50,0x7fffffff,*(undefined8 *)PTR_DAT_0606d978);
    *(undefined8 *)(param_1 + 0x14) = uStack_50;
    if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_06076a00);
    puVar4 = PTR_DAT_060769f0;
    while (uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_48,*(undefined8 *)puVar4), lVar5 = lStack_38, (uVar7 & 1) != 0
          ) {
      iVar6 = System_Nullable_int___get_Value_37d56b4(pcVar8,*(undefined8 *)puVar3);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar1 = *(int *)(lVar5 + 0x10);
      uStack_50 = 0;
      if (iVar1 <= iVar6) {
        iVar6 = iVar1;
      }
      System_Nullable_int____ctor_37d569c(&uStack_50,iVar6,*(undefined8 *)puVar2);
      *(undefined8 *)pcVar8 = uStack_50;
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)PTR_DAT_060769e8);
  }
  System_Nullable_int___get_Value_37d56b4(pcVar8,*(undefined8 *)puVar3);
  return;
}

