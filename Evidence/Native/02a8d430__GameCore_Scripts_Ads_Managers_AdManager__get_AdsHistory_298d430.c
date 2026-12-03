/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_AdsHistory
_GameCore_Scripts_Ads_History_AdsHistory_o* _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_AdsHistory
   _GameCore_Scripts_Ads_History_AdsHistory_o*
   _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  
  if ((bRam000000000646dcec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076648);
    FUN_028c25b8(PTR_DAT_06076650);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06076658);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646dcec = 1;
  }
  puVar1 = PTR_DAT_06071070;
  plVar6 = (long *)(param_1 + 0x40);
  if (*plVar6 == 0) {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar2 = PTR_DAT_06076658;
    uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                      (*(undefined8 *)PTR_DAT_06076658,0);
    if ((uVar3 & 1) == 0) {
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076648);
      _GameCore_Scripts_Ads_History_AdsHistory___ctor_298d56c();
    }
    else {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                        (*(undefined8 *)puVar2,*(undefined8 *)PTR_DAT_0606e300,0);
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06070ee8);
      }
      lVar5 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                        (uVar4,*(undefined8 *)PTR_DAT_06076650);
    }
    *plVar6 = lVar5;
    thunk_FUN_028d9024(plVar6,lVar5);
  }
  return *plVar6;
}

