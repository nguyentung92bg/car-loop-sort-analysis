/* IL2CPP: _GameCore.Scripts.Ads.History.AdsHistory$$.ctor
void _GameCore_Scripts_Ads_History_AdsHistory___ctor (_GameCore_Scripts_Ads_History_AdsHistory_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.History.AdsHistory$$.ctor
   void _GameCore_Scripts_Ads_History_AdsHistory___ctor (_GameCore_Scripts_Ads_History_AdsHistory_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_History_AdsHistory___ctor_298d56c(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  
  puVar6 = PTR_DAT_06076670;
  puVar5 = PTR_DAT_06076668;
  puVar4 = PTR_DAT_06076660;
  if ((bRam000000000646dd26 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076660);
    FUN_028c25b8(PTR_DAT_06076668);
    FUN_028c25b8(PTR_DAT_06076670);
    bRam000000000646dd26 = 1;
  }
  System_Object___ctor_4ef61b4(param_1,0);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Object___ctor_4ef61b4(uVar7,0);
  *(undefined8 *)(param_1 + 0x10) = uVar7;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),uVar7);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Object___ctor_4ef61b4(uVar7,0);
  *(undefined8 *)(param_1 + 0x18) = uVar7;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar7);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  _GameCore_Scripts_Ads_History_RewardedAdsHistory___ctor_29937bc();
  puVar8 = (undefined8 *)(param_1 + 0x20);
  *puVar8 = uVar7;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar8 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

