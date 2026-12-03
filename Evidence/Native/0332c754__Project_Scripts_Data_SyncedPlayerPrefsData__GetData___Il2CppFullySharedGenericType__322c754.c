/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$GetData<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _Project_Scripts_Data_SyncedPlayerPrefsData__GetData___Il2CppFullySharedGenericType_ (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o defaultValue, const MethodInfo_322C754* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$GetData<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _Project_Scripts_Data_SyncedPlayerPrefsData__GetData___Il2CppFullySharedGenericType_
   (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o defaultValue, const MethodInfo_322C754*
   method); */

void _Project_Scripts_Data_SyncedPlayerPrefsData__GetData___Il2CppFullySharedGenericType__322c754
               (long param_1,undefined8 param_2,undefined8 ****param_3,undefined8 ***param_4,
               long param_5)

{
  undefined8 ****ppppuVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 ***apppuStack_b0 [2];
  int iStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 ***pppuStack_88;
  undefined8 uStack_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  puVar5 = *(undefined8 **)(param_5 + 0x38);
  apppuStack_b0[0] = param_3;
  pppuStack_88 = param_3;
  if (puVar5 == (undefined8 *)0x0) {
    FUN_028c25b8(PTR_DAT_060908b8);
    FUN_028c25b8(PTR_DAT_0606dd80);
    FUN_028c25b8(PTR_DAT_060970f8);
    FUN_028c25b8(PTR_DAT_06075818);
    FUN_028c25b8(PTR_DAT_0606e338);
    FUN_028c25b8(PTR_DAT_060908f0);
                    /* try { // try from 0332c7f0 to 0342c817 has its CatchHandler @ 0332c968 */
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06090910);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_06087610);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    puVar5 = *(undefined8 **)(param_5 + 0x38);
    if (puVar5 == (undefined8 *)0x0) {
                    /* try { // try from 0332c82c to 0342c89f has its CatchHandler @ 0332c964 */
      FUN_028afdac(param_5);
      puVar5 = *(undefined8 **)(param_5 + 0x38);
    }
  }
  puVar3 = PTR_DAT_0606ecf8;
  uVar8 = (ulong)*(uint *)(puVar5[1] + 0xfc);
  uVar6 = uVar8 + 0xf & 0x1fffffff0;
  plVar9 = (long *)((long)apppuStack_b0 - uVar6);
  lVar10 = (long)plVar9 - uVar6;
  uStack_90 = 0;
  uStack_98 = 0;
  iStack_9c = 0;
  uVar11 = *puVar5;
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
                    /* try { // try from 0332c8a0 to 0342c953 has its CatchHandler @ 0332c5d4 */
  uVar4 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)PTR_DAT_06087610,0);
  uVar6 = System_Type__op_Equality_4ecabe4(uVar11,uVar4,0);
  if ((uVar6 & 1) == 0) {
LAB_0332c8f4:
    uVar4 = *(undefined8 *)PTR_DAT_060908f0;
    apppuStack_b0[1] = param_4;
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = System_Type__GetTypeFromHandle_4ec1964(uVar4,0);
    uVar6 = System_Type__op_Equality_4ecabe4(uVar11,uVar4,0);
    if ((uVar6 & 1) != 0) {
      if (*(long *)(param_1 + 0x18) == 0) goto LAB_0332cb88;
                    /* try { // try from 0332c954 to 0342c957 has its CatchHandler @ 0332c960 */
      uVar6 = System_Collections_Generic_Dictionary_object__int___TryGetValue_474542c
                        (*(long *)(param_1 + 0x18),param_2,(long)&uStack_98 + 4,
                         *(undefined8 *)PTR_DAT_06075818);
                    /* try { // try from 0332c958 to 0342c97f has its CatchHandler @ 0332c5d4 */
      if ((uVar6 & 1) == 0) goto LAB_0332c974;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332c954 with catch @ 0332c960
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332c82c with catch @ 0332c964
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332c7f0 with catch @ 0332c968
                        */
      uStack_80 = CONCAT44(uStack_80._4_4_,uStack_98._4_4_);
      uVar11 = *(undefined8 *)PTR_DAT_0606e950;
LAB_0332c9e8:
      uVar11 = thunk_FUN_02879f80(uVar11,&uStack_80);
      lVar10 = *(long *)(*(long *)(param_5 + 0x38) + 8);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                    /* try { // try from 0332ca04 to 0342ca0f has its CatchHandler @ 0332c5d4 */
        lVar10 = FUN_028afd50(lVar10);
      }
                    /* try { // try from 0332ca10 to 0342ca17 has its CatchHandler @ 0332ca18 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 0332c9dc with catch @ 0332ca18
                       catch(type#2 @ 00000000) { ... } // from try @ 0332ca10 with catch @ 0332ca18
                        */
                    /* try { // try from 0332ca1c to 0342ccbb has its CatchHandler @ 0332ca1c
                       catch() { ... } // from try @ 0332ca1c with catch @ 0332ca1c
                       catch() { ... } // from try @ 0332cd78 with catch @ 0332ca1c
                       catch() { ... } // from try @ 0332ce98 with catch @ 0332ca1c
                       catch() { ... } // from try @ 0332cf44 with catch @ 0332ca1c */
      lVar10 = FUN_028c2740(uVar11,lVar10,plVar9);
      param_4 = apppuStack_b0[1];
      goto LAB_0332cb50;
    }
LAB_0332c974:
                    /* try { // try from 0332c980 to 0342c983 has its CatchHandler @ 0332c99c */
    uVar4 = *(undefined8 *)PTR_DAT_06090910;
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = System_Type__GetTypeFromHandle_4ec1964(uVar4,0);
                    /* catch() { ... } // from try @ 0332c980 with catch @ 0332c99c */
    uVar6 = System_Type__op_Equality_4ecabe4(uVar11,uVar4,0);
    if ((uVar6 & 1) != 0) {
      if (*(long *)(param_1 + 0x20) == 0) goto LAB_0332cb88;
      uVar6 = System_Collections_Generic_Dictionary_object__float___TryGetValue_475dc88
                        (*(long *)(param_1 + 0x20),param_2,&uStack_98,
                         *(undefined8 *)PTR_DAT_060970f8);
      if ((uVar6 & 1) != 0) {
                    /* try { // try from 0332c9dc to 0342ca03 has its CatchHandler @ 0332ca18 */
        uStack_80 = CONCAT44(uStack_80._4_4_,(undefined4)uStack_98);
        uVar11 = *(undefined8 *)PTR_DAT_0606e960;
        goto LAB_0332c9e8;
      }
    }
    uVar4 = *(undefined8 *)PTR_DAT_060908b8;
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = System_Type__GetTypeFromHandle_4ec1964(uVar4,0);
    uVar6 = System_Type__op_Equality_4ecabe4(uVar11,uVar4,0);
    param_4 = apppuStack_b0[1];
    if ((uVar6 & 1) != 0) {
      if (*(long *)(param_1 + 0x18) == 0) {
LAB_0332cb88:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar6 = System_Collections_Generic_Dictionary_object__int___TryGetValue_474542c
                        (*(long *)(param_1 + 0x18),param_2,&iStack_9c,
                         *(undefined8 *)PTR_DAT_06075818);
      if ((uVar6 & 1) != 0) {
        uStack_80 = CONCAT71(uStack_80._1_7_,iStack_9c != 0);
        uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dd80,&uStack_80);
        lVar10 = *(long *)(param_5 + 0x38);
        goto LAB_0332cac0;
      }
    }
    lVar7 = *(long *)(param_5 + 0x38);
    ppppuVar1 = (undefined8 ****)apppuStack_b0[0];
    if (-1 < *(int *)(*(long *)(lVar7 + 8) + 0x28)) {
      ppppuVar1 = &pppuStack_88;
    }
    func_0x05c86c40(plVar9,ppppuVar1,uVar8);
    puVar5 = *(undefined8 **)(lVar7 + 0x10);
    if (-1 < *(int *)(*(long *)(lVar7 + 8) + 0x28)) {
      plVar9 = (long *)*plVar9;
    }
    uStack_80 = param_2;
    lStack_78 = (long)plVar9;
    lStack_70 = lVar10;
    (*(code *)puVar5[2])(*puVar5,puVar5,param_1,&uStack_80,lVar10);
  }
  else {
    if (*(long *)(param_1 + 0x10) == 0) goto LAB_0332cb88;
    uVar6 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                      (*(long *)(param_1 + 0x10),param_2,&uStack_90,*(undefined8 *)PTR_DAT_0606e338)
    ;
    if ((uVar6 & 1) == 0) goto LAB_0332c8f4;
    lVar10 = *(long *)(param_5 + 0x38);
    uVar11 = uStack_90;
LAB_0332cac0:
    lVar10 = *(long *)(lVar10 + 8);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_028afd50(lVar10);
    }
    lVar10 = FUN_028c2740(uVar11,lVar10,plVar9);
  }
LAB_0332cb50:
  func_0x05c86c40(param_4,lVar10,uVar8);
  if (*(long *)(lVar2 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

