/* IL2CPP: _Project.Scripts.Data.GameUnitStateConverter$$ReadJson
Il2CppObject* _Project_Scripts_Data_GameUnitStateConverter__ReadJson (_Project_Scripts_Data_GameUnitStateConverter_o* __this, Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue, Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.GameUnitStateConverter$$ReadJson
   Il2CppObject* _Project_Scripts_Data_GameUnitStateConverter__ReadJson
   (_Project_Scripts_Data_GameUnitStateConverter_o* __this, Newtonsoft_Json_JsonReader_o* reader,
   System_Type_o* objectType, Il2CppObject* existingValue, Newtonsoft_Json_JsonSerializer_o*
   serializer, const MethodInfo* method); */

long _Project_Scripts_Data_GameUnitStateConverter__ReadJson_2c99acc
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = PTR_DAT_06073f28;
                    /* try { // try from 02d99ad0 to 02e99adb has its CatchHandler @ 02d99eec */
                    /* try { // try from 02d99af0 to 02e99af7 has its CatchHandler @ 02d99bd8 */
  if ((bRam000000000646f7ad & 1) == 0) {
                    /* try { // try from 02d99b04 to 02e99b13 has its CatchHandler @ 02d99bdc */
    FUN_028c25b8(PTR_DAT_06087560);
    FUN_028c25b8(PTR_DAT_06087568);
                    /* try { // try from 02d99b20 to 02e99b23 has its CatchHandler @ 02d99bc0 */
    FUN_028c25b8(PTR_DAT_06073f28);
    FUN_028c25b8(PTR_DAT_06074b68);
                    /* try { // try from 02d99b38 to 02e99b4f has its CatchHandler @ 02d99be0 */
    bRam000000000646f7ad = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar4 = (long *)Newtonsoft_Json_Linq_JToken__ReadFrom_4fa2f44(param_2,0);
                    /* try { // try from 02d99b58 to 02e99b63 has its CatchHandler @ 02d99bd4 */
  if (plVar4 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar4 + 0x208))(plVar4,*(undefined8 *)(*plVar4 + 0x210));
    if (iVar2 == 10) {
                    /* try { // try from 02d99b80 to 02e99b87 has its CatchHandler @ 02d99ef0 */
      return 0;
    }
                    /* try { // try from 02d99ba0 to 02e99ba3 has its CatchHandler @ 02d99bd0 */
                    /* try { // try from 02d99ba8 to 02e99bab has its CatchHandler @ 02d99bcc */
    lVar5 = (**(code **)(*plVar4 + 0x228))
                      (plVar4,*(undefined8 *)PTR_DAT_06074b68,*(undefined8 *)(*plVar4 + 0x230));
                    /* try { // try from 02d99bb0 to 02e99bb3 has its CatchHandler @ 02d99bc8 */
    uVar3 = 0;
    if (lVar5 != 0) {
                    /* try { // try from 02d99bb8 to 02e99bbb has its CatchHandler @ 02d99bc4 */
                    /* try { // try from 02d99bbc to 02e99bf3 has its CatchHandler @ 02d99898 */
                    /* catch() { ... } // from try @ 02d99b20 with catch @ 02d99bc0 */
      uVar3 = Newtonsoft_Json_Linq_JToken__ToObject_Int32Enum__316499c
                        (lVar5,*(undefined8 *)PTR_DAT_06087568);
    }
                    /* catch() { ... } // from try @ 02d99bb8 with catch @ 02d99bc4 */
    if (param_1 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02d99bb0 with catch @ 02d99bc8 */
      *(undefined4 *)(param_1 + 2) = uVar3;
                    /* catch() { ... } // from try @ 02d99ba8 with catch @ 02d99bcc */
                    /* catch() { ... } // from try @ 02d99ba0 with catch @ 02d99bd0 */
                    /* catch() { ... } // from try @ 02d99b58 with catch @ 02d99bd4 */
      plVar4 = (long *)Newtonsoft_Json_Linq_JToken__CreateReader_4fa1c44(plVar4,0);
                    /* catch() { ... } // from try @ 02d99af0 with catch @ 02d99bd8 */
                    /* catch() { ... } // from try @ 02d99b04 with catch @ 02d99bdc */
                    /* catch() { ... } // from try @ 02d99b38 with catch @ 02d99be0 */
      uVar8 = *(undefined8 *)PTR_DAT_06087560;
                    /* try { // try from 02d99bf4 to 02e99bf7 has its CatchHandler @ 02d99ee0 */
                    /* try { // try from 02d99bf8 to 02e99c8b has its CatchHandler @ 02d99898 */
      if (plVar4 != (long *)0x0) {
        iVar2 = (**(code **)(*plVar4 + 0x188))
                          (plVar4,*(undefined8 *)(*plVar4 + 400),param_3,param_4);
        if (iVar2 == 0xb) {
          lVar5 = 0;
        }
        else {
          lVar5 = (**(code **)(*param_1 + 0x1c8))(param_1,param_3,*(undefined8 *)(*param_1 + 0x1d0))
          ;
          if (lVar5 == 0) {
            thunk_FUN_0284d920(PTR_DAT_060978a8);
            uVar6 = thunk_FUN_0287a350();
            uVar7 = thunk_FUN_0284d920(PTR_DAT_06099890);
            Newtonsoft_Json_JsonSerializationException___ctor_4f41dd0(uVar6,uVar7,0);
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar6,uVar8);
          }
          if (param_5 == 0) goto LAB_0471080c;
          Newtonsoft_Json_JsonSerializer__Populate_4f3cfdc(param_5,plVar4,lVar5,0);
        }
        return lVar5;
      }
LAB_0471080c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

