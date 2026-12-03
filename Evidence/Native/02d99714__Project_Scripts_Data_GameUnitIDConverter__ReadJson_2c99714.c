/* IL2CPP: _Project.Scripts.Data.GameUnitIDConverter$$ReadJson
Il2CppObject* _Project_Scripts_Data_GameUnitIDConverter__ReadJson (_Project_Scripts_Data_GameUnitIDConverter_o* __this, Newtonsoft_Json_JsonReader_o* reader, System_Type_o* objectType, Il2CppObject* existingValue, Newtonsoft_Json_JsonSerializer_o* serializer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.GameUnitIDConverter$$ReadJson
   Il2CppObject* _Project_Scripts_Data_GameUnitIDConverter__ReadJson
   (_Project_Scripts_Data_GameUnitIDConverter_o* __this, Newtonsoft_Json_JsonReader_o* reader,
   System_Type_o* objectType, Il2CppObject* existingValue, Newtonsoft_Json_JsonSerializer_o*
   serializer, const MethodInfo* method); */

long _Project_Scripts_Data_GameUnitIDConverter__ReadJson_2c99714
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
                    /* try { // try from 02d99718 to 02e9971f has its CatchHandler @ 02d99824 */
                    /* try { // try from 02d99720 to 02e99723 has its CatchHandler @ 02d99820 */
                    /* try { // try from 02d99730 to 02e99747 has its CatchHandler @ 02d9982c */
  if ((bRam000000000646f7aa & 1) == 0) {
                    /* try { // try from 02d99750 to 02e9975b has its CatchHandler @ 02d99800 */
    FUN_028c25b8(PTR_DAT_06087540);
    FUN_028c25b8(PTR_DAT_06087520);
                    /* try { // try from 02d99768 to 02e9976f has its CatchHandler @ 02d99804 */
    FUN_028c25b8(PTR_DAT_06073f28);
    FUN_028c25b8(PTR_DAT_06074b68);
                    /* try { // try from 02d9977c to 02e99783 has its CatchHandler @ 02d99814 */
    bRam000000000646f7aa = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02d99798 to 02e9979f has its CatchHandler @ 02d997fc */
  plVar4 = (long *)Newtonsoft_Json_Linq_JToken__ReadFrom_4fa2f44(param_2,0);
                    /* try { // try from 02d997a0 to 02e997db has its CatchHandler @ 02d995ec */
  if (plVar4 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar4 + 0x208))(plVar4,*(undefined8 *)(*plVar4 + 0x210));
    if (iVar2 == 10) {
      return 0;
    }
                    /* try { // try from 02d997dc to 02e997df has its CatchHandler @ 02d9981c */
                    /* try { // try from 02d997e0 to 02e997e3 has its CatchHandler @ 02d99818 */
                    /* try { // try from 02d997e4 to 02e997e7 has its CatchHandler @ 02d99810 */
                    /* try { // try from 02d997e8 to 02e997eb has its CatchHandler @ 02d9980c */
                    /* try { // try from 02d997ec to 02e997ef has its CatchHandler @ 02d99808 */
                    /* try { // try from 02d997f0 to 02e997f3 has its CatchHandler @ 02d997f8 */
                    /* try { // try from 02d997f4 to 02e9983f has its CatchHandler @ 02d995ec */
    lVar5 = (**(code **)(*plVar4 + 0x228))
                      (plVar4,*(undefined8 *)PTR_DAT_06074b68,*(undefined8 *)(*plVar4 + 0x230));
                    /* catch() { ... } // from try @ 02d997f0 with catch @ 02d997f8 */
    uVar3 = 0;
    if (lVar5 != 0) {
                    /* catch() { ... } // from try @ 02d99798 with catch @ 02d997fc */
                    /* catch() { ... } // from try @ 02d99750 with catch @ 02d99800 */
                    /* catch() { ... } // from try @ 02d99768 with catch @ 02d99804 */
                    /* catch() { ... } // from try @ 02d997ec with catch @ 02d99808 */
      uVar3 = Newtonsoft_Json_Linq_JToken__ToObject_Int32Enum__316499c
                        (lVar5,*(undefined8 *)PTR_DAT_06087520);
    }
                    /* catch() { ... } // from try @ 02d997e8 with catch @ 02d9980c */
    if (param_1 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02d997e4 with catch @ 02d99810 */
      *(undefined4 *)(param_1 + 2) = uVar3;
                    /* catch() { ... } // from try @ 02d9977c with catch @ 02d99814 */
                    /* catch() { ... } // from try @ 02d997e0 with catch @ 02d99818 */
                    /* catch() { ... } // from try @ 02d997dc with catch @ 02d9981c */
      plVar4 = (long *)Newtonsoft_Json_Linq_JToken__CreateReader_4fa1c44(plVar4,0);
                    /* catch() { ... } // from try @ 02d99720 with catch @ 02d99820 */
                    /* catch() { ... } // from try @ 02d99718 with catch @ 02d99824 */
                    /* catch() { ... } // from try @ 02d996e8 with catch @ 02d99828 */
                    /* catch() { ... } // from try @ 02d99730 with catch @ 02d9982c */
                    /* catch() { ... } // from try @ 02d996f8 with catch @ 02d99830 */
      uVar8 = *(undefined8 *)PTR_DAT_06087540;
                    /* try { // try from 02d99840 to 02e99843 has its CatchHandler @ 02d99868 */
                    /* try { // try from 02d99844 to 02e9986f has its CatchHandler @ 02d995ec */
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

