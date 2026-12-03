/* IL2CPP: _Project.Scripts.Data.ItemDataSerializeContractResolver$$<CreateProperty>g__IsGenericList|1_1
bool _Project_Scripts_Data_ItemDataSerializeContractResolver___CreateProperty_g__IsGenericList_1_1 (System_Type_o* type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Data.ItemDataSerializeContractResolver$$<CreateProperty>g__IsGenericList|1_1
   bool 
   _Project_Scripts_Data_ItemDataSerializeContractResolver___CreateProperty_g__IsGenericList_1_1
   (System_Type_o* type, const MethodInfo* method); */

bool _Project_Scripts_Data_ItemDataSerializeContractResolver___CreateProperty_g__IsGenericList_1_1_2c9a8c4
               (long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  uint uVar9;
  
  puVar2 = PTR_DAT_0606ecf8;
                    /* try { // try from 02d9a8d4 to 02e9a8eb has its CatchHandler @ 02d9a9f4 */
  if ((bRam000000000646f7ba & 1) == 0) {
                    /* try { // try from 02d9a8f0 to 02e9a90f has its CatchHandler @ 02d9a9e0 */
    FUN_028c25b8(PTR_DAT_06087630);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    FUN_028c25b8(PTR_DAT_06087638);
    bRam000000000646f7ba = 1;
  }
                    /* try { // try from 02d9a920 to 02e9a92b has its CatchHandler @ 02d9a9e4 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02d9a92c to 02e9a9bb has its CatchHandler @ 02d9a618 */
  uVar4 = System_Type__op_Equality_4ecabe4(param_1,0,0);
  if ((uVar4 & 1) != 0) {
    thunk_FUN_0284d920(PTR_DAT_060852a8);
    uVar6 = thunk_FUN_0287a350();
                    /* try { // try from 02d9aa8c to 02e9aa97 has its CatchHandler @ 02d9a618 */
    uVar8 = thunk_FUN_0284d920(PTR_DAT_06074b68);
                    /* try { // try from 02d9aa98 to 02e9aa9f has its CatchHandler @ 02d9aaa0 */
    System_ArgumentNullException___ctor_4e2348c(uVar6,uVar8,0);
                    /* catch() { ... } // from try @ 02d9aa64 with catch @ 02d9aaa0
                       catch() { ... } // from try @ 02d9aa98 with catch @ 02d9aaa0 */
    uVar8 = thunk_FUN_0284d920(PTR_DAT_06087640);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar6,uVar8);
  }
  if (param_1 != (long *)0x0) {
    lVar5 = (**(code **)(*param_1 + 0x8a8))(param_1,*(undefined8 *)(*param_1 + 0x8b0));
    puVar3 = PTR_DAT_06087630;
    if (lVar5 != 0) {
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (0 < (int)uVar1) {
        uVar9 = 0;
        do {
          if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          plVar7 = *(long **)(lVar5 + (long)(int)uVar9 * 8 + 0x20);
          if (plVar7 == (long *)0x0) goto LAB_02d9aa68;
          uVar4 = (**(code **)(*plVar7 + 0x3b8))(plVar7,*(undefined8 *)(*plVar7 + 0x3c0));
          if ((uVar4 & 1) != 0) {
            uVar6 = (**(code **)(*plVar7 + 0x438))(plVar7,*(undefined8 *)(*plVar7 + 0x440));
            uVar8 = *(undefined8 *)puVar3;
                    /* try { // try from 02d9a9bc to 02e9a9bf has its CatchHandler @ 02d9a9dc */
                    /* try { // try from 02d9a9c0 to 02e9a9c3 has its CatchHandler @ 02d9a9d8 */
                    /* try { // try from 02d9a9c4 to 02e9a9c7 has its CatchHandler @ 02d9a618 */
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02d9a9c8 to 02e9a9cb has its CatchHandler @ 02d9a9d4 */
                    /* try { // try from 02d9a9cc to 02e9aa13 has its CatchHandler @ 02d9a618 */
              FUN_028c272c(*(long *)puVar2);
            }
                    /* catch() { ... } // from try @ 02d9a9c8 with catch @ 02d9a9d4 */
                    /* catch() { ... } // from try @ 02d9a9c0 with catch @ 02d9a9d8 */
            uVar8 = System_Type__GetTypeFromHandle_4ec1964(uVar8,0);
                    /* catch() { ... } // from try @ 02d9a9bc with catch @ 02d9a9dc */
                    /* catch() { ... } // from try @ 02d9a8f0 with catch @ 02d9a9e0 */
                    /* catch() { ... } // from try @ 02d9a920 with catch @ 02d9a9e4 */
                    /* catch() { ... } // from try @ 02d9a7ec with catch @ 02d9a9e8 */
            uVar4 = System_Type__op_Equality_4ecabe4(uVar6,uVar8,0);
                    /* catch() { ... } // from try @ 02d9a8a0 with catch @ 02d9a9ec */
            if ((uVar4 & 1) != 0) {
                    /* try { // try from 02d9aa64 to 02e9aa8b has its CatchHandler @ 02d9aaa0 */
              return true;
            }
          }
                    /* catch() { ... } // from try @ 02d9a798 with catch @ 02d9a9f0 */
          uVar1 = *(uint *)(lVar5 + 0x18);
                    /* catch() { ... } // from try @ 02d9a8d4 with catch @ 02d9a9f4 */
          uVar9 = uVar9 + 1;
                    /* catch() { ... } // from try @ 02d9a7d0 with catch @ 02d9a9f8 */
                    /* catch() { ... } // from try @ 02d9a82c with catch @ 02d9a9fc */
        } while ((int)uVar9 < (int)uVar1);
      }
                    /* try { // try from 02d9aa14 to 02e9aa17 has its CatchHandler @ 02d9aa24 */
      lVar5 = System_Type__GetInterface_4ecd8fc(param_1,*(undefined8 *)PTR_DAT_06087638,0);
                    /* catch() { ... } // from try @ 02d9aa14 with catch @ 02d9aa24 */
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      return lVar5 != 0;
    }
  }
LAB_02d9aa68:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

