/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$TryMigrateFromPlayerPrefs<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _Project_Scripts_Data_SyncedPlayerPrefsData__TryMigrateFromPlayerPrefs___Il2CppFullySharedGenericType_ (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o defaultValue, const MethodInfo_322D3D0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Data.SyncedPlayerPrefsData$$TryMigrateFromPlayerPrefs<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _Project_Scripts_Data_SyncedPlayerPrefsData__TryMigrateFromPlayerPrefs___Il2CppFullySharedGenericType_
   (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o defaultValue, const MethodInfo_322D3D0*
   method); */

void _Project_Scripts_Data_SyncedPlayerPrefsData__TryMigrateFromPlayerPrefs___Il2CppFullySharedGenericType__322d3d0
               (undefined8 param_1,undefined8 param_2,undefined8 ****param_3,undefined8 param_4,
               long param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auStack_a0 [8];
  undefined8 uStack_98;
  undefined8 uStack_90;
  uint uStack_88;
  uint uStack_84;
  undefined8 ***pppuStack_80;
  long lStack_78;
  
  lVar1 = tpidr_el0;
  lStack_78 = *(long *)(lVar1 + 0x28);
  plVar10 = *(long **)(param_5 + 0x38);
  pppuStack_80 = param_3;
  if (plVar10 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_060908b8);
    FUN_028c25b8(PTR_DAT_0606dd80);
    FUN_028c25b8(PTR_DAT_060908f0);
    FUN_028c25b8(PTR_DAT_0606e950);
                    /* try { // try from 0332d450 to 0342d477 has its CatchHandler @ 0332d6b8 */
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06090910);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_06087610);
    FUN_028c25b8(PTR_DAT_0606ecf8);
                    /* try { // try from 0332d48c to 0342d4fb has its CatchHandler @ 0332d6bc */
    FUN_028c25b8(PTR_DAT_0606e300);
    plVar10 = *(long **)(param_5 + 0x38);
    if (plVar10 == (long *)0x0) {
      FUN_028afdac(param_5);
      plVar10 = *(long **)(param_5 + 0x38);
    }
  }
  puVar2 = PTR_DAT_06071070;
  uVar11 = (ulong)*(uint *)(*plVar10 + 0xfc);
  puVar9 = auStack_a0 + -(uVar11 + 0xf & 0x1fffffff0);
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(param_2,0);
  puVar3 = PTR_DAT_0606ecf8;
  if ((uVar6 & 1) == 0) {
    if (-1 < *(int *)(**(long **)(param_5 + 0x38) + 0x28)) {
      param_3 = &pppuStack_80;
    }
    func_0x05c86c40(puVar9,param_3,uVar11);
  }
  else {
                    /* try { // try from 0332d4fc to 0342d543 has its CatchHandler @ 0332d2b0 */
    lVar12 = (*(long **)(param_5 + 0x38))[1];
    uStack_90 = param_1;
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = System_Type__GetTypeFromHandle_4ec1964(lVar12,0);
    uVar8 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)PTR_DAT_06087610,0);
                    /* try { // try from 0332d544 to 0342d553 has its CatchHandler @ 0332d6b4 */
    uVar6 = System_Type__op_Equality_4ecabe4(uVar7,uVar8,0);
    if ((uVar6 & 1) == 0) {
      uVar8 = *(undefined8 *)PTR_DAT_060908f0;
      uStack_98 = param_4;
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = System_Type__GetTypeFromHandle_4ec1964(uVar8,0);
      uVar6 = System_Type__op_Equality_4ecabe4(uVar7,uVar8,0);
      if ((uVar6 & 1) == 0) {
                    /* try { // try from 0332d6a0 to 0342d6a3 has its CatchHandler @ 0332d6b0 */
        uVar8 = *(undefined8 *)PTR_DAT_06090910;
                    /* try { // try from 0332d6a4 to 0342d6d3 has its CatchHandler @ 0332d2b0 */
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332d6a0 with catch @ 0332d6b0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332d544 with catch @ 0332d6b4
                        */
        uVar8 = System_Type__GetTypeFromHandle_4ec1964(uVar8,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332d450 with catch @ 0332d6b8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332d48c with catch @ 0332d6bc
                        */
        uVar6 = System_Type__op_Equality_4ecabe4(uVar7,uVar8,0);
        if ((uVar6 & 1) == 0) {
          uVar8 = *(undefined8 *)PTR_DAT_060908b8;
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar8 = System_Type__GetTypeFromHandle_4ec1964(uVar8,0);
          uVar6 = System_Type__op_Equality_4ecabe4(uVar7,uVar8,0);
          param_4 = uStack_98;
          if ((uVar6 & 1) == 0) {
            if (-1 < *(int *)(**(long **)(param_5 + 0x38) + 0x28)) {
              param_3 = &pppuStack_80;
            }
            func_0x05c86c40(puVar9,param_3,uVar11);
            param_4 = uStack_98;
          }
          else {
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetBool_2d022b4(param_2,0,0);
            puVar2 = PTR_DAT_0606dd80;
            uStack_84 = CONCAT31(uStack_84._1_3_,uVar4) & 0xffffff01;
            uVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dd80,&uStack_84);
            _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c(uStack_90,param_2,uVar7,0);
            uStack_88 = CONCAT31(uStack_88._1_3_,uVar4) & 0xffffff01;
            uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_88);
            lVar12 = **(long **)(param_5 + 0x38);
            if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
              lVar12 = FUN_028afd50(lVar12);
            }
            puVar9 = (undefined1 *)FUN_028c2740(uVar7,lVar12,puVar9);
          }
          goto LAB_0332d764;
        }
                    /* try { // try from 0332d6d4 to 0342d6d7 has its CatchHandler @ 0332d6ec */
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetFloat_2d022a4(0,param_2,0);
        puVar2 = PTR_DAT_0606e960;
                    /* catch() { ... } // from try @ 0332d6d4 with catch @ 0332d6ec */
        uStack_84 = uVar5;
        uVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e960,&uStack_84);
        _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c(uStack_90,param_2,uVar7,0);
        uVar7 = *(undefined8 *)puVar2;
        uStack_88 = uVar5;
      }
      else {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(param_2,0,0);
        puVar2 = PTR_DAT_0606e950;
        uStack_84 = uVar5;
        uVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_84);
        _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c(uStack_90,param_2,uVar7,0);
        uVar7 = *(undefined8 *)puVar2;
        uStack_88 = uVar5;
      }
      uVar7 = thunk_FUN_02879f80(uVar7,&uStack_88);
      param_4 = uStack_98;
                    /* try { // try from 0332d72c to 0342d753 has its CatchHandler @ 0332d768 */
      lVar12 = **(long **)(param_5 + 0x38);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_028afd50(lVar12);
      }
                    /* try { // try from 0332d754 to 0342d75f has its CatchHandler @ 0332d2b0 */
      puVar9 = (undefined1 *)FUN_028c2740(uVar7,lVar12,puVar9);
                    /* try { // try from 0332d760 to 0342d767 has its CatchHandler @ 0332d768 */
    }
    else {
                    /* try { // try from 0332d554 to 0342d69f has its CatchHandler @ 0332d2b0 */
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                        (param_2,*(undefined8 *)PTR_DAT_0606e300,0);
      _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c(uStack_90,param_2,uVar7,0);
      lVar12 = **(long **)(param_5 + 0x38);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_028afd50(lVar12);
      }
      puVar9 = (undefined1 *)FUN_028c2740(uVar7,lVar12,puVar9);
    }
  }
LAB_0332d764:
                    /* catch(type#2 @ 00000000) { ... } // from try @ 0332d72c with catch @ 0332d768
                       catch(type#2 @ 00000000) { ... } // from try @ 0332d760 with catch @ 0332d768
                        */
  func_0x05c86c40(param_4,puVar9,uVar11);
  if (*(long *)(lVar1 + 0x28) != lStack_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

