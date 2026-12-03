/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Rewards.StreakRewardSettingsConverter$$ReadJson
Il2CppObject* _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_StreakRewardSettingsConverter__ReadJson (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_StreakRewardSettingsConverter_o* __this, Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue, Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.Rewards.StreakRewardSettingsConverter$$ReadJson
   Il2CppObject*
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_StreakRewardSettingsConverter__ReadJson
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_StreakRewardSettingsConverter_o*
   __this, Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject*
   existingValue, Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_StreakRewardSettingsConverter__ReadJson_2a787c4
          (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined4 uStack_44;
  
  puVar1 = PTR_DAT_06073f28;
  if ((bRam000000000646e4f6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b998);
    FUN_028c25b8(PTR_DAT_0606ecf0);
    FUN_028c25b8(PTR_DAT_0607b9a0);
    FUN_028c25b8(PTR_DAT_06073f28);
    FUN_028c25b8(PTR_DAT_0607b9a8);
    FUN_028c25b8(PTR_DAT_0607b9b0);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    FUN_028c25b8(PTR_DAT_0607b9b8);
    bRam000000000646e4f6 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar4 = (long *)Newtonsoft_Json_Linq_JToken__ReadFrom_4fa2f44(param_2,0);
  if (plVar4 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar4 + 0x208))(plVar4,*(undefined8 *)(*plVar4 + 0x210));
    if (iVar2 != 10) {
      lVar5 = (**(code **)(*plVar4 + 0x228))
                        (plVar4,*(undefined8 *)PTR_DAT_0607b9b8,*(undefined8 *)(*plVar4 + 0x230));
      uVar3 = 0;
      if (lVar5 != 0) {
        uVar3 = Newtonsoft_Json_Linq_JToken__ToObject_Int32Enum__316499c
                          (lVar5,*(undefined8 *)PTR_DAT_0607b9a0);
      }
      if (param_1 == 0) goto LAB_02b789c4;
      *(undefined4 *)(param_1 + 0x10) = uVar3;
      uVar8 = *(undefined8 *)PTR_DAT_0607b9a8;
      if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = System_Type__GetTypeFromHandle_4ec1964(uVar8,0);
      uStack_44 = *(undefined4 *)(param_1 + 0x10);
      uVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0607b9b0,&uStack_44);
      if (*(int *)(*(long *)PTR_DAT_0606ecf0 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606ecf0);
      }
      uVar7 = System_Enum__IsDefined_4ee8d60(uVar8,uVar6,0);
      if ((uVar7 & 1) == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        uVar8 = Newtonsoft_Json_Linq_JToken__CreateReader_4fa1c44(plVar4,0);
        uVar8 = Newtonsoft_Json_Converters_CustomCreationConverter_object___ReadJson_4610780
                          (param_1,uVar8,param_3,param_4,param_5,*(undefined8 *)PTR_DAT_0607b998);
        return uVar8;
      }
    }
    return 0;
  }
LAB_02b789c4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

