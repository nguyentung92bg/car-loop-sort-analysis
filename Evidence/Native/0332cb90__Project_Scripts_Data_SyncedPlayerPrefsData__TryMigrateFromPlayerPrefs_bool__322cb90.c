/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$TryMigrateFromPlayerPrefs<bool>
bool _Project_Scripts_Data_SyncedPlayerPrefsData__TryMigrateFromPlayerPrefs_bool_ (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, bool defaultValue, const MethodInfo_322CB90* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$TryMigrateFromPlayerPrefs<bool>
   bool _Project_Scripts_Data_SyncedPlayerPrefsData__TryMigrateFromPlayerPrefs_bool_
   (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, bool defaultValue,
   const MethodInfo_322CB90* method); */

byte _Project_Scripts_Data_SyncedPlayerPrefsData__TryMigrateFromPlayerPrefs_bool__322cb90
               (undefined8 param_1,undefined8 param_2,byte param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  char *pcVar8;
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
    uVar11 = *(undefined8 *)(*(long *)(param_4 + 0x38) + 8);
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
    uVar6 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)PTR_DAT_06087610,0);
                    /* try { // try from 0332ccbc to 0342cce3 has its CatchHandler @ 0332ceac */
    uVar5 = System_Type__op_Equality_4ecabe4(uVar11,uVar6,0);
    if ((uVar5 & 1) == 0) {
      uVar6 = *(undefined8 *)PTR_DAT_060908f0;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = System_Type__GetTypeFromHandle_4ec1964(uVar6,0);
      uVar5 = System_Type__op_Equality_4ecabe4(uVar11,uVar6,0);
                    /* try { // try from 0332cd78 to 0342ce93 has its CatchHandler @ 0332ca1c */
      if ((uVar5 & 1) == 0) {
        uVar6 = *(undefined8 *)PTR_DAT_06090910;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = System_Type__GetTypeFromHandle_4ec1964(uVar6,0);
        uVar5 = System_Type__op_Equality_4ecabe4(uVar11,uVar6,0);
        if ((uVar5 & 1) == 0) {
          uVar6 = *(undefined8 *)PTR_DAT_060908b8;
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar6 = System_Type__GetTypeFromHandle_4ec1964(uVar6,0);
                    /* try { // try from 0332cf1c to 0342cf43 has its CatchHandler @ 0332cf58 */
          uVar5 = System_Type__op_Equality_4ecabe4(uVar11,uVar6,0);
          if ((uVar5 & 1) == 0) goto LAB_0332ce2c;
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetBool_2d022b4(param_2,0,0);
          puVar1 = PTR_DAT_0606dd80;
                    /* try { // try from 0332cf44 to 0342cf4f has its CatchHandler @ 0332ca1c */
                    /* try { // try from 0332cf50 to 0342cf57 has its CatchHandler @ 0332cf58 */
          uStack_54 = CONCAT31(uStack_54._1_3_,uVar3) & 0xffffff01;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 0332cf1c with catch @ 0332cf58
                       catch(type#2 @ 00000000) { ... } // from try @ 0332cf50 with catch @ 0332cf58
                        */
                    /* try { // try from 0332cf5c to 0342d05b has its CatchHandler @ 0332cf5c
                       catch() { ... } // from try @ 0332cf5c with catch @ 0332cf5c
                       catch() { ... } // from try @ 0332d110 with catch @ 0332cf5c
                       catch() { ... } // from try @ 0332d1e8 with catch @ 0332cf5c
                       catch() { ... } // from try @ 0332d298 with catch @ 0332cf5c */
          uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dd80,&uStack_54);
          _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c(param_1,param_2,uVar11,0);
          uVar11 = *(undefined8 *)puVar1;
          uStack_58 = CONCAT31(uStack_58._1_3_,uVar3) & 0xffffff01;
        }
        else {
                    /* try { // try from 0332ce94 to 0342ce97 has its CatchHandler @ 0332cea4 */
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 0332ce98 to 0342cec3 has its CatchHandler @ 0332ca1c */
            FUN_028c272c();
          }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332ce94 with catch @ 0332cea4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332ccf8 with catch @ 0332cea8
                        */
          uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetFloat_2d022a4(0,param_2,0);
          puVar1 = PTR_DAT_0606e960;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0332ccbc with catch @ 0332ceac
                        */
          uStack_54 = uVar4;
                    /* try { // try from 0332cec4 to 0342cec7 has its CatchHandler @ 0332cedc */
          uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e960,&uStack_54);
          _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c(param_1,param_2,uVar11,0);
                    /* catch() { ... } // from try @ 0332cec4 with catch @ 0332cedc */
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
        _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c(param_1,param_2,uVar11,0);
        uStack_58 = uVar4;
        plVar7 = (long *)thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_58);
        lVar9 = **(long **)(param_4 + 0x38);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_028afd50(lVar9);
        }
      }
      if (plVar7 == (long *)0x0) goto LAB_0332cfac;
      lVar10 = *plVar7;
      lVar9 = *(long *)(lVar9 + 0x40);
    }
    else {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      plVar7 = (long *)_GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                                 (param_2,*(undefined8 *)PTR_DAT_0606e300,0);
                    /* try { // try from 0332ccf8 to 0342cd77 has its CatchHandler @ 0332cea8 */
      _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c(param_1,param_2,plVar7,0);
      lVar9 = **(long **)(param_4 + 0x38);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_028afd50(lVar9);
      }
      if (plVar7 == (long *)0x0) {
LAB_0332cfac:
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
    pcVar8 = (char *)thunk_FUN_0287a4a4();
    param_3 = *pcVar8 != '\0';
  }
LAB_0332ce2c:
  return param_3 & 1;
}

