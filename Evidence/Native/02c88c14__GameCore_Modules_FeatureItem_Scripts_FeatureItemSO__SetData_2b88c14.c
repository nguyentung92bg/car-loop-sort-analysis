/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.FeatureItemSO$$SetData
void _GameCore_Modules_FeatureItem_Scripts_FeatureItemSO__SetData (_GameCore_Modules_FeatureItem_Scripts_FeatureItemSO_o* __this, System_String_o* newId, System_String_o* newFeatureName, System_String_o* newDescription, UnityEngine_Sprite_o* newIcon, int32_t newStartLevel, int32_t newTriggerLevel, bool newIsActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.FeatureItemSO$$SetData
   void _GameCore_Modules_FeatureItem_Scripts_FeatureItemSO__SetData
   (_GameCore_Modules_FeatureItem_Scripts_FeatureItemSO_o* __this, System_String_o* newId,
   System_String_o* newFeatureName, System_String_o* newDescription, UnityEngine_Sprite_o* newIcon,
   int32_t newStartLevel, int32_t newTriggerLevel, bool newIsActive, const MethodInfo* method); */

void _GameCore_Modules_FeatureItem_Scripts_FeatureItemSO__SetData_2b88c14
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined4 param_6,undefined4 param_7,byte param_8)

{
  *(undefined8 *)(param_1 + 0x18) = param_2;
  thunk_FUN_028d9024();
  *(undefined8 *)(param_1 + 0x20) = param_3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),param_3);
  *(undefined8 *)(param_1 + 0x28) = param_4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x28),param_4);
  *(undefined8 *)(param_1 + 0x38) = param_5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),param_5);
  *(undefined4 *)(param_1 + 0x40) = param_6;
  *(undefined4 *)(param_1 + 0x44) = param_7;
  *(byte *)(param_1 + 0x30) = param_8 & 1;
                    /* try { // try from 02c88c80 to 02d88c8b has its CatchHandler @ 02c898e4 */
  return;
}

