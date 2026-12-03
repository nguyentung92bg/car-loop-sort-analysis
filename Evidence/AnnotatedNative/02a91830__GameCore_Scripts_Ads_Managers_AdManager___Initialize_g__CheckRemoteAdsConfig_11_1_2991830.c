/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$<Initialize>g__CheckRemoteAdsConfig|11_1
void _GameCore_Scripts_Ads_Managers_AdManager___Initialize_g__CheckRemoteAdsConfig_11_1 (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$<Initialize>g__CheckRemoteAdsConfig|11_1
   void _GameCore_Scripts_Ads_Managers_AdManager___Initialize_g__CheckRemoteAdsConfig_11_1
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager___Initialize_g__CheckRemoteAdsConfig_11_1_2991830
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  
  puVar4 = PTR_DAT_06071038;
  if ((bRam000000000646dd1a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076858);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06070ef0);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06076860);
    FUN_028c25b8(PTR_DAT_06076868);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06076870 /* "AdsConfig" */);
    bRam000000000646dd1a = 1;
  }
  if (**(long **)(*(long *)puVar4 + 0xb8) != 0) {
    uVar5 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                      (**(long **)(*(long *)puVar4 + 0xb8),*(undefined8 *)PTR_DAT_06076870 /* "AdsConfig" */,
                       **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),
                       *(undefined8 *)PTR_DAT_06073050);
    uVar6 = System_String__IsNullOrEmpty_4d38190(uVar5,0);
    if ((uVar6 & 1) != 0) {
      return;
    }
    plVar7 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06070ef0,1);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076868);
    _GameCore_Scripts_Utilities_Serialization_SOConverter_object____ctor_3990434
              (lVar8,*(undefined8 *)PTR_DAT_06076860);
    if (plVar7 != (long *)0x0) {
      if ((lVar8 != 0) &&
         (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0)) {
        uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar5,0);
      }
      if ((int)plVar7[3] != 0) {
        plVar7[4] = lVar8;
        thunk_FUN_028d9024(plVar7 + 4,lVar8);
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                          (uVar5,plVar7,*(undefined8 *)PTR_DAT_06076858);
        puVar10 = (undefined8 *)(param_1 + 0x28);
        *puVar10 = uVar5;
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)puVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar3) {
              *puVar1 = *puVar1 | 1L << ((ulong)puVar10 >> 0xc & 0x3f);
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

