/* IL2CPP: _GameCore.Scripts.Ads.History.RewardedAdsHistory$$get_LastWatchedAdDate
System_Nullable_DateTime__o _GameCore_Scripts_Ads_History_RewardedAdsHistory__get_LastWatchedAdDate (_GameCore_Scripts_Ads_History_RewardedAdsHistory_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a93cc4) */
/* WARNING: Removing unreachable block (ram,0x02a93cc8) */
/* WARNING: Removing unreachable block (ram,0x02a93dac) */
/* IL2CPP: _GameCore.Scripts.Ads.History.RewardedAdsHistory$$get_LastWatchedAdDate
   System_Nullable_DateTime__o
   _GameCore_Scripts_Ads_History_RewardedAdsHistory__get_LastWatchedAdDate
   (_GameCore_Scripts_Ads_History_RewardedAdsHistory_o* __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_Ads_History_RewardedAdsHistory__get_LastWatchedAdDate_2993a6c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  ulong uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  ulong uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  ulong uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam000000000646dd2d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06076918);
    FUN_028c25b8(PTR_DAT_06076920);
    FUN_028c25b8(PTR_DAT_06076928);
    FUN_028c25b8(PTR_DAT_06076930);
    FUN_028c25b8(PTR_DAT_06076938);
    FUN_028c25b8(PTR_DAT_06076940);
    FUN_028c25b8(PTR_DAT_06076948);
    FUN_028c25b8(PTR_DAT_06076950);
    FUN_028c25b8(PTR_DAT_06076820);
    FUN_028c25b8(PTR_DAT_06076958);
    FUN_028c25b8(PTR_DAT_060751e8);
    FUN_028c25b8(PTR_DAT_06073ae0);
    FUN_028c25b8(PTR_DAT_060751f0);
    bRam000000000646dd2d = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  lStack_90 = 0;
  lVar6 = *(long *)(param_1 + 0x10);
  if ((lVar6 == 0) || (*(int *)(lVar6 + 0x18) < 1)) {
    uVar10 = 0;
    uVar8 = 0;
  }
  else {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_b8,lVar6,*(undefined8 *)PTR_DAT_06076948);
    puVar5 = PTR_DAT_06076950;
    puVar4 = PTR_DAT_06076930;
    puVar3 = PTR_DAT_06076928;
    puVar2 = PTR_DAT_06073ae0;
    puVar1 = PTR_DAT_06072e90;
    uVar8 = 0;
    uVar11 = 0;
    uVar10 = 0;
    uStack_78 = uStack_b0;
    uStack_80 = uStack_b8;
    lStack_70 = lStack_a8;
    while (uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_80,*(undefined8 *)puVar4), (uVar7 & 1) != 0) {
      if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar6 = *(long *)(lStack_70 + 0x18);
      if (lVar6 != 0) {
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (0 < *(int *)(lVar6 + 0x18)) {
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_b8,lVar6,*(undefined8 *)puVar5);
          uStack_98 = uStack_b0;
          uStack_a0 = uStack_b8;
          lStack_90 = lStack_a8;
LAB_02a93c2c:
          uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_a0,*(undefined8 *)puVar3);
          lVar6 = lStack_90;
          if ((uVar7 & 1) != 0) {
            if ((uVar10 & 0xff) != 0) goto code_r0x02a93c48;
            if (lStack_90 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            goto LAB_02a93c7c;
          }
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_a0,*(undefined8 *)PTR_DAT_06076918);
        }
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_80,*(undefined8 *)PTR_DAT_06076920);
    uVar10 = uVar10 & 0xff | uVar11 << 8;
  }
  auVar12._8_8_ = uVar8;
  auVar12._0_8_ = uVar10;
  return auVar12;
code_r0x02a93c48:
  if (lStack_90 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar9 = *(undefined8 *)(lStack_90 + 0x18);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = System_DateTime__op_GreaterThan_4e953dc(uVar9,uVar8,0);
  if ((uVar7 & 1) != 0) {
LAB_02a93c7c:
    uStack_b8 = 0;
    uStack_b0 = 0;
    System_Nullable_DateTime____ctor_37d2ecc
              (&uStack_b8,*(undefined8 *)(lVar6 + 0x18),*(undefined8 *)puVar2);
    uVar11 = uStack_b8 >> 8;
    uVar8 = uStack_b0;
    uVar10 = uStack_b8;
  }
  goto LAB_02a93c2c;
}

