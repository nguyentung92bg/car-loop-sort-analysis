/* IL2CPP: _GameCore.Scripts.Ads.Configuration.Config$$GetAds
_GameCore_Scripts_Ads_Configuration_Ads_o* _GameCore_Scripts_Ads_Configuration_Config__GetAds (_GameCore_Scripts_Ads_Configuration_Config_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.Config$$GetAds
   _GameCore_Scripts_Ads_Configuration_Ads_o* _GameCore_Scripts_Ads_Configuration_Config__GetAds
   (_GameCore_Scripts_Ads_Configuration_Config_o* __this, int32_t type, const MethodInfo* method);
    */

undefined8 _GameCore_Scripts_Ads_Configuration_Config__GetAds_298d994(long param_1,int param_2)

{
  undefined8 *puVar1;
  
  if (param_2 == 2) {
    puVar1 = (undefined8 *)(param_1 + 0x28);
  }
  else if (param_2 == 1) {
    puVar1 = (undefined8 *)(param_1 + 0x20);
  }
  else {
    if (param_2 != 0) {
      return 0;
    }
    puVar1 = (undefined8 *)(param_1 + 0x18);
  }
  return *puVar1;
}

