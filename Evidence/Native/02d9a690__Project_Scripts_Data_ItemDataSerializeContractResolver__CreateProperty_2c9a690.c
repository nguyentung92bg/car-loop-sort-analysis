/* IL2CPP: _Project.Scripts.Data.ItemDataSerializeContractResolver$$CreateProperty
Newtonsoft_Json_Serialization_JsonProperty_o* _Project_Scripts_Data_ItemDataSerializeContractResolver__CreateProperty (_Project_Scripts_Data_ItemDataSerializeContractResolver_o* __this, System_Reflection_MemberInfo_o* member, int32_t memberSerialization, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.ItemDataSerializeContractResolver$$CreateProperty
   Newtonsoft_Json_Serialization_JsonProperty_o*
   _Project_Scripts_Data_ItemDataSerializeContractResolver__CreateProperty
   (_Project_Scripts_Data_ItemDataSerializeContractResolver_o* __this,
   System_Reflection_MemberInfo_o* member, int32_t memberSerialization, const MethodInfo* method);
    */

long _Project_Scripts_Data_ItemDataSerializeContractResolver__CreateProperty_2c9a690
               (undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  
  puVar1 = PTR_DAT_06087608;
  if ((bRam000000000646f7b7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079b08);
    FUN_028c25b8(PTR_DAT_06087610);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    FUN_028c25b8(PTR_DAT_06087618);
    FUN_028c25b8(PTR_DAT_06087608);
    bRam000000000646f7b7 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  if (lVar2 != 0) {
    puVar8 = (undefined8 *)(lVar2 + 0x18);
    *puVar8 = param_2;
    thunk_FUN_028d9024(puVar8,param_2);
    lVar3 = Newtonsoft_Json_Serialization_DefaultContractResolver__CreateProperty_4f71218
                      (param_1,*puVar8,param_3,0);
    plVar5 = (long *)(lVar2 + 0x10);
    *plVar5 = lVar3;
    thunk_FUN_028d9024(plVar5,lVar3);
    if (*plVar5 != 0) {
      uVar6 = *(undefined8 *)(*plVar5 + 0x40);
      uVar7 = *(undefined8 *)PTR_DAT_06087610;
      if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = System_Type__GetTypeFromHandle_4ec1964(uVar7,0);
                    /* try { // try from 02d9a798 to 02e9a7bf has its CatchHandler @ 02d9a9f0 */
      uVar4 = System_Type__op_Inequality_4ecb9bc(uVar6,uVar7,0);
      if ((uVar4 & 1) != 0) {
        lVar3 = *(long *)(lVar2 + 0x10);
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079b08);
                    /* try { // try from 02d9a7d0 to 02e9a7df has its CatchHandler @ 02d9a9f8 */
        System_Predicate_object____ctor_3873ed0(uVar6,lVar2,*(undefined8 *)PTR_DAT_06087618,0);
        if (lVar3 == 0) goto LAB_02d9a7fc;
        puVar8 = (undefined8 *)(lVar3 + 0xb0);
        *puVar8 = uVar6;
        thunk_FUN_028d9024(puVar8,uVar6);
      }
                    /* try { // try from 02d9a7ec to 02e9a7f3 has its CatchHandler @ 02d9a9e8 */
      return *plVar5;
    }
  }
LAB_02d9a7fc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

