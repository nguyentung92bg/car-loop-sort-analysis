/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$TryMigrateFromPlayerPrefs<int>
int32_t _Project_Scripts_Data_SyncedPlayerPrefsData__TryMigrateFromPlayerPrefs_int_ (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, int32_t defaultValue, const MethodInfo_322CFB4* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$TryMigrateFromPlayerPrefs<int>
   int32_t _Project_Scripts_Data_SyncedPlayerPrefsData__TryMigrateFromPlayerPrefs_int_
   (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, int32_t
   defaultValue, const MethodInfo_322CFB4* method); */

undefined4
_Project_Scripts_Data_SyncedPlayerPrefsData__TryMigrateFromPlayerPrefs_int__322cfb4
          (undefined8 param_1,undefined8 param_2,undefined4 param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  uint uStack_58;
  uint uStack_54;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_060908b8);
    FUN_028c25b8(PTR_DAT_0606dd80);
    FUN_028c25b8(PTR_DAT_060908f0);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06090910);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_06087610);
    FUN_028c25b8(PTR_DAT_0606ecf8);
                    /* try { // try from 0332d05c to 0342d083 has its CatchHandler @ 0332d1f8 */
    FUN_028c25b8(PTR_DAT_0606e300);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  puVar1 = PTR_DAT_06071070;
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(param_2,0);
  puVar2 = PTR_DAT_0606ecf8;
  if ((uVar5 & 1) != 0) {
                    /* try { // try from 0332d098 to 0342d0f7 has its CatchHandler @ 0332d1fc */
    uVar11 = *(undefined8 *)(*(long *)(param_4 + 0x38) + 8);
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
    uVar6 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)PTR_DAT_06087610,0);
    uVar5 = System_Type__op_Equality_4ecabe4(uVar11,uVar6,0);
    if ((uVar5 & 1) == 0) {
      uVar6 = *(undefined8 *)PTR_DAT_060908f0;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = System_Type__GetTypeFromHandle_4ec1964(uVar6,0);
      uVar5 = System_Type__op_Equality_4ecabe4(uVar11,uVar6,0);
      if ((uVar5 & 1) == 0) {
                    /* try { // try from 0332d270 to 0342d297 has its CatchHandler @ 0332d2ac */
        uVar6 = *(undefined8 *)PTR_DAT_06090910;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = System_Type__GetTypeFromHandle_4ec1964(uVar6,0);
                    /* try { // try from 0332d298 to 0342d2a3 has its CatchHandler @ 0332cf5c */
        uVar5 = System_Type__op_Equality_4ecabe4(uVar11,uVar6,0);
                    /* try { // try from 0332d2a4 to 0342d2ab has its CatchHandler @ 0332d2ac */
        if ((uVar5 & 1) == 0) {
          uVar6 = *(undefined8 *)PTR_DAT_060908b8;
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar6 = System_Type__GetTypeFromHandle_4ec1964(uVar6,0);
          uVar5 = System_Type__op_Equality_4ecabe4(uVar11,uVar6,0);
          if ((uVar5 & 1) == 0) {
            return param_3;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetBool_2d022b4(param_2,0,0);
          puVar1 = PTR_DAT_0606dd80;
          uStack_54 = CONCAT31(uStack_54._1_3_,uVar3) & 0xffffff01;
          uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dd80,&uStack_54);
          _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c(param_1,param_2,uVar11,0);
          uVar11 = *(undefined8 *)puVar1;
          uStack_58 = CONCAT31(uStack_58._1_3_,uVar3) & 0xffffff01;
        }
        else {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 0332d270 with catch @ 0332d2ac
                       catch(type#2 @ 00000000) { ... } // from try @ 0332d2a4 with catch @ 0332d2ac
                        */
                    /* try { // try from 0332d2b0 to 0342d44f has its CatchHandler @ 0332d2b0
                       catch() { ... } // from try @ 0332d2b0 with catch @ 0332d2b0
                       catch() { ... } // from try @ 0332d4fc with catch @ 0332d2b0
                       catch() { ... } // from try @ 0332d554 with catch @ 0332d2b0
                       catch() { ... } // from try @ 0332d6a4 with catch @ 0332d2b0
                       catch() { ... } // from try @ 0332d754 with catch @ 0332d2b0 */
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetFloat_2d022a4(0,param_2,0);
          puVar1 = PTR_DAT_0606e960;
          uStack_54 = uVar4;
          uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e960,&uStack_54);
          _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c(param_1,param_2,uVar11,0);
          uVar11 = *(undefined8 *)puVar1;
          uStack_58 = uVar4;
        }
        plVar7 = (long *)thunk_FUN_02879f80(uVar11,&uStack_58);
        lVar9 = **(long **)(param_4 + 0x38);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_028afd50(lVar9);
        }
      }
      else {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(param_2,0,0);
        puVar1 = PTR_DAT_0606e950;
        uStack_54 = uVar4;
        uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_54);
                    /* try { // try from 0332d1e4 to 0342d1e7 has its CatchHandler @ 0332d1f0 */
                    /* try { // try from 0332d1e8 to 0342d213 has its CatchHandler @ 0332cf5c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332d1e4 with catch @ 0332d1f0
                        */
        _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c(param_1,param_2,uVar11,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332d108 with catch @ 0332d1f4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332d05c with catch @ 0332d1f8
                        */
        uStack_58 = uVar4;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332d098 with catch @ 0332d1fc
                        */
        plVar7 = (long *)thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_58);
        lVar9 = **(long **)(param_4 + 0x38);
                    /* try { // try from 0332d214 to 0342d217 has its CatchHandler @ 0332d230 */
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_028afd50(lVar9);
        }
      }
      if (plVar7 == (long *)0x0) goto LAB_0332d3c8;
      lVar10 = *plVar7;
      lVar9 = *(long *)(lVar9 + 0x40);
                    /* catch() { ... } // from try @ 0332d214 with catch @ 0332d230 */
    }
    else {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 0332d108 to 0342d10f has its CatchHandler @ 0332d1f4 */
                    /* try { // try from 0332d110 to 0342d1e3 has its CatchHandler @ 0332cf5c */
      plVar7 = (long *)_GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                                 (param_2,*(undefined8 *)PTR_DAT_0606e300,0);
      _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c(param_1,param_2,plVar7,0);
      lVar9 = **(long **)(param_4 + 0x38);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_028afd50(lVar9);
      }
      if (plVar7 == (long *)0x0) {
LAB_0332d3c8:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar10 = *plVar7;
      lVar9 = *(long *)(lVar9 + 0x40);
    }
    if (*(long *)(lVar10 + 0x40) != lVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar7);
    }
    puVar8 = (undefined4 *)thunk_FUN_0287a4a4();
    param_3 = *puVar8;
  }
  return param_3;
}

