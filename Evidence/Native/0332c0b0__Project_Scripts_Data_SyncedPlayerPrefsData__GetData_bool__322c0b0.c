/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$GetData<bool>
bool _Project_Scripts_Data_SyncedPlayerPrefsData__GetData_bool_ (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, bool defaultValue, const MethodInfo_322C0B0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$GetData<bool>
   bool _Project_Scripts_Data_SyncedPlayerPrefsData__GetData_bool_
   (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, bool defaultValue,
   const MethodInfo_322C0B0* method); */

byte _Project_Scripts_Data_SyncedPlayerPrefsData__GetData_bool__322c0b0
               (long param_1,undefined8 param_2,uint param_3,long param_4)

{
  undefined *puVar1;
  byte bVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  char *pcVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  long *plStack_48;
  
                    /* catch() { ... } // from try @ 0332c0a4 with catch @ 0332c0c0 */
  puVar7 = *(undefined8 **)(param_4 + 0x38);
  if (puVar7 == (undefined8 *)0x0) {
    FUN_028c25b8(PTR_DAT_060908b8);
    FUN_028c25b8(PTR_DAT_0606dd80);
    FUN_028c25b8(PTR_DAT_060970f8);
                    /* try { // try from 0332c100 to 0342c127 has its CatchHandler @ 0332c13c */
    FUN_028c25b8(PTR_DAT_06075818);
    FUN_028c25b8(PTR_DAT_0606e338);
    FUN_028c25b8(PTR_DAT_060908f0);
                    /* try { // try from 0332c128 to 0342c133 has its CatchHandler @ 0332bde4 */
    FUN_028c25b8(PTR_DAT_0606e950);
                    /* try { // try from 0332c134 to 0342c13b has its CatchHandler @ 0332c13c */
    FUN_028c25b8(PTR_DAT_06090910);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 0332c100 with catch @ 0332c13c
                       catch(type#2 @ 00000000) { ... } // from try @ 0332c134 with catch @ 0332c13c
                        */
                    /* try { // try from 0332c140 to 0342c2c3 has its CatchHandler @ 0332c140
                       catch() { ... } // from try @ 0332c140 with catch @ 0332c140
                       catch() { ... } // from try @ 0332c370 with catch @ 0332c140
                       catch() { ... } // from try @ 0332c3c8 with catch @ 0332c140
                       catch() { ... } // from try @ 0332c50c with catch @ 0332c140
                       catch() { ... } // from try @ 0332c5bc with catch @ 0332c140 */
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_06087610);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    puVar7 = *(undefined8 **)(param_4 + 0x38);
    if (puVar7 == (undefined8 *)0x0) {
      FUN_028afdac(param_4);
      puVar7 = *(undefined8 **)(param_4 + 0x38);
    }
  }
  puVar1 = PTR_DAT_0606ecf8;
  plStack_48 = (long *)0x0;
  uStack_50 = 0;
  iStack_54 = 0;
  uVar9 = *puVar7;
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = System_Type__GetTypeFromHandle_4ec1964(uVar9,0);
  uVar3 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)PTR_DAT_06087610,0);
  uVar4 = System_Type__op_Equality_4ecabe4(uVar9,uVar3,0);
  if ((uVar4 & 1) == 0) {
LAB_0332c208:
    uVar3 = *(undefined8 *)PTR_DAT_060908f0;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = System_Type__GetTypeFromHandle_4ec1964(uVar3,0);
    uVar4 = System_Type__op_Equality_4ecabe4(uVar9,uVar3,0);
    if ((uVar4 & 1) == 0) {
LAB_0332c280:
      uVar3 = *(undefined8 *)PTR_DAT_06090910;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = System_Type__GetTypeFromHandle_4ec1964(uVar3,0);
      uVar4 = System_Type__op_Equality_4ecabe4(uVar9,uVar3,0);
      if ((uVar4 & 1) != 0) {
        if (*(long *)(param_1 + 0x20) == 0) goto LAB_0332c400;
                    /* try { // try from 0332c2c4 to 0342c2eb has its CatchHandler @ 0332c520 */
        uVar4 = System_Collections_Generic_Dictionary_object__float___TryGetValue_475dc88
                          (*(long *)(param_1 + 0x20),param_2,&uStack_50,
                           *(undefined8 *)PTR_DAT_060970f8);
        if ((uVar4 & 1) != 0) {
          uStack_58 = (undefined4)uStack_50;
          uVar9 = *(undefined8 *)PTR_DAT_0606e960;
          goto LAB_0332c374;
        }
      }
                    /* try { // try from 0332c300 to 0342c36f has its CatchHandler @ 0332c524 */
      uVar3 = *(undefined8 *)PTR_DAT_060908b8;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = System_Type__GetTypeFromHandle_4ec1964(uVar3,0);
      uVar4 = System_Type__op_Equality_4ecabe4(uVar9,uVar3,0);
      if ((uVar4 & 1) != 0) {
        if (*(long *)(param_1 + 0x18) == 0) goto LAB_0332c400;
        uVar4 = System_Collections_Generic_Dictionary_object__int___TryGetValue_474542c
                          (*(long *)(param_1 + 0x18),param_2,&iStack_54,
                           *(undefined8 *)PTR_DAT_06075818);
        if ((uVar4 & 1) != 0) {
          uVar9 = *(undefined8 *)PTR_DAT_0606dd80;
                    /* try { // try from 0332c370 to 0342c3b7 has its CatchHandler @ 0332c140 */
          uStack_58 = CONCAT31(uStack_58._1_3_,iStack_54 != 0);
          goto LAB_0332c374;
        }
      }
      bVar2 = _Project_Scripts_Data_SyncedPlayerPrefsData__TryMigrateFromPlayerPrefs_bool__322cb90
                        (param_1,param_2,param_3 & 1,
                         *(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
      goto LAB_0332c3e4;
    }
    if (*(long *)(param_1 + 0x18) == 0) goto LAB_0332c400;
    uVar4 = System_Collections_Generic_Dictionary_object__int___TryGetValue_474542c
                      (*(long *)(param_1 + 0x18),param_2,(long)&uStack_50 + 4,
                       *(undefined8 *)PTR_DAT_06075818);
    if ((uVar4 & 1) == 0) goto LAB_0332c280;
    uStack_58 = uStack_50._4_4_;
    uVar9 = *(undefined8 *)PTR_DAT_0606e950;
LAB_0332c374:
    plVar5 = (long *)thunk_FUN_02879f80(uVar9,&uStack_58);
    lVar8 = *(long *)(param_4 + 0x38);
  }
  else {
    if (*(long *)(param_1 + 0x10) == 0) goto LAB_0332c400;
    uVar4 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                      (*(long *)(param_1 + 0x10),param_2,&plStack_48,*(undefined8 *)PTR_DAT_0606e338
                      );
    if ((uVar4 & 1) == 0) goto LAB_0332c208;
    lVar8 = *(long *)(param_4 + 0x38);
    plVar5 = plStack_48;
  }
  lVar8 = *(long *)(lVar8 + 8);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_028afd50(lVar8);
  }
  if (plVar5 == (long *)0x0) {
LAB_0332c400:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)(*plVar5 + 0x40) != *(long *)(lVar8 + 0x40)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar5);
  }
                    /* try { // try from 0332c3b8 to 0342c3c7 has its CatchHandler @ 0332c51c */
  pcVar6 = (char *)thunk_FUN_0287a4a4();
  bVar2 = *pcVar6 != '\0';
                    /* try { // try from 0332c3c8 to 0342c507 has its CatchHandler @ 0332c140 */
LAB_0332c3e4:
  return bVar2 & 1;
}

