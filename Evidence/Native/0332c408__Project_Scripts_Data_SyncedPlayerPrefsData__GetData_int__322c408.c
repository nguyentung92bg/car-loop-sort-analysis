/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$GetData<int>
int32_t _Project_Scripts_Data_SyncedPlayerPrefsData__GetData_int_ (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, int32_t defaultValue, const MethodInfo_322C408* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$GetData<int>
   int32_t _Project_Scripts_Data_SyncedPlayerPrefsData__GetData_int_
   (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, int32_t
   defaultValue, const MethodInfo_322C408* method); */

ulong _Project_Scripts_Data_SyncedPlayerPrefsData__GetData_int__322c408
                (long param_1,undefined8 param_2,undefined4 param_3,long param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  uint *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  long *plStack_48;
  
  puVar6 = *(undefined8 **)(param_4 + 0x38);
  if (puVar6 == (undefined8 *)0x0) {
    FUN_028c25b8(PTR_DAT_060908b8);
    FUN_028c25b8(PTR_DAT_0606dd80);
    FUN_028c25b8(PTR_DAT_060970f8);
    FUN_028c25b8(PTR_DAT_06075818);
    FUN_028c25b8(PTR_DAT_0606e338);
    FUN_028c25b8(PTR_DAT_060908f0);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06090910);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_06087610);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    puVar6 = *(undefined8 **)(param_4 + 0x38);
    if (puVar6 == (undefined8 *)0x0) {
      FUN_028afdac(param_4);
      puVar6 = *(undefined8 **)(param_4 + 0x38);
    }
  }
  puVar1 = PTR_DAT_0606ecf8;
  plStack_48 = (long *)0x0;
  uStack_50 = 0;
  iStack_54 = 0;
  uVar8 = *puVar6;
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = System_Type__GetTypeFromHandle_4ec1964(uVar8,0);
                    /* try { // try from 0332c508 to 0342c50b has its CatchHandler @ 0332c518 */
                    /* try { // try from 0332c50c to 0342c53b has its CatchHandler @ 0332c140 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332c508 with catch @ 0332c518
                        */
  uVar2 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)PTR_DAT_06087610,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332c3b8 with catch @ 0332c51c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332c2c4 with catch @ 0332c520
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332c300 with catch @ 0332c524
                        */
  uVar3 = System_Type__op_Equality_4ecabe4(uVar8,uVar2,0);
  if ((uVar3 & 1) == 0) {
LAB_0332c560:
    uVar2 = *(undefined8 *)PTR_DAT_060908f0;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = System_Type__GetTypeFromHandle_4ec1964(uVar2,0);
                    /* try { // try from 0332c594 to 0342c5bb has its CatchHandler @ 0332c5d0 */
    uVar3 = System_Type__op_Equality_4ecabe4(uVar8,uVar2,0);
    if ((uVar3 & 1) == 0) {
LAB_0332c5d8:
      uVar2 = *(undefined8 *)PTR_DAT_06090910;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = System_Type__GetTypeFromHandle_4ec1964(uVar2,0);
      uVar3 = System_Type__op_Equality_4ecabe4(uVar8,uVar2,0);
      if ((uVar3 & 1) != 0) {
        if (*(long *)(param_1 + 0x20) == 0) goto LAB_0332c74c;
        uVar3 = System_Collections_Generic_Dictionary_object__float___TryGetValue_475dc88
                          (*(long *)(param_1 + 0x20),param_2,&uStack_50,
                           *(undefined8 *)PTR_DAT_060970f8);
        if ((uVar3 & 1) != 0) {
          uStack_58 = (undefined4)uStack_50;
          uVar8 = *(undefined8 *)PTR_DAT_0606e960;
          goto LAB_0332c6cc;
        }
      }
      uVar2 = *(undefined8 *)PTR_DAT_060908b8;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = System_Type__GetTypeFromHandle_4ec1964(uVar2,0);
      uVar3 = System_Type__op_Equality_4ecabe4(uVar8,uVar2,0);
      if ((uVar3 & 1) == 0) {
LAB_0332c71c:
        uVar3 = _Project_Scripts_Data_SyncedPlayerPrefsData__TryMigrateFromPlayerPrefs_int__322cfb4
                          (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10)
                          );
        return uVar3;
      }
      if (*(long *)(param_1 + 0x18) == 0) goto LAB_0332c74c;
      uVar3 = System_Collections_Generic_Dictionary_object__int___TryGetValue_474542c
                        (*(long *)(param_1 + 0x18),param_2,&iStack_54,
                         *(undefined8 *)PTR_DAT_06075818);
      if ((uVar3 & 1) == 0) goto LAB_0332c71c;
      uVar8 = *(undefined8 *)PTR_DAT_0606dd80;
      uStack_58 = CONCAT31(uStack_58._1_3_,iStack_54 != 0);
    }
    else {
      if (*(long *)(param_1 + 0x18) == 0) goto LAB_0332c74c;
      uVar3 = System_Collections_Generic_Dictionary_object__int___TryGetValue_474542c
                        (*(long *)(param_1 + 0x18),param_2,(long)&uStack_50 + 4,
                         *(undefined8 *)PTR_DAT_06075818);
                    /* try { // try from 0332c5bc to 0342c5c7 has its CatchHandler @ 0332c140 */
      if ((uVar3 & 1) == 0) goto LAB_0332c5d8;
                    /* try { // try from 0332c5c8 to 0342c5cf has its CatchHandler @ 0332c5d0 */
      uStack_58 = uStack_50._4_4_;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 0332c594 with catch @ 0332c5d0
                       catch(type#2 @ 00000000) { ... } // from try @ 0332c5c8 with catch @ 0332c5d0
                        */
      uVar8 = *(undefined8 *)PTR_DAT_0606e950;
                    /* try { // try from 0332c5d4 to 0342c7ef has its CatchHandler @ 0332c5d4
                       catch() { ... } // from try @ 0332c5d4 with catch @ 0332c5d4
                       catch() { ... } // from try @ 0332c8a0 with catch @ 0332c5d4
                       catch() { ... } // from try @ 0332c958 with catch @ 0332c5d4
                       catch() { ... } // from try @ 0332ca04 with catch @ 0332c5d4 */
    }
LAB_0332c6cc:
    plVar4 = (long *)thunk_FUN_02879f80(uVar8,&uStack_58);
    lVar7 = *(long *)(param_4 + 0x38);
  }
  else {
    if (*(long *)(param_1 + 0x10) == 0) goto LAB_0332c74c;
                    /* try { // try from 0332c53c to 0342c53f has its CatchHandler @ 0332c554 */
    uVar3 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                      (*(long *)(param_1 + 0x10),param_2,&plStack_48,*(undefined8 *)PTR_DAT_0606e338
                      );
    if ((uVar3 & 1) == 0) goto LAB_0332c560;
                    /* catch() { ... } // from try @ 0332c53c with catch @ 0332c554 */
    lVar7 = *(long *)(param_4 + 0x38);
    plVar4 = plStack_48;
  }
  lVar7 = *(long *)(lVar7 + 8);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_028afd50(lVar7);
  }
  if (plVar4 != (long *)0x0) {
    if (*(long *)(*plVar4 + 0x40) == *(long *)(lVar7 + 0x40)) {
      puVar5 = (uint *)thunk_FUN_0287a4a4();
      return (ulong)*puVar5;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar4);
  }
LAB_0332c74c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

