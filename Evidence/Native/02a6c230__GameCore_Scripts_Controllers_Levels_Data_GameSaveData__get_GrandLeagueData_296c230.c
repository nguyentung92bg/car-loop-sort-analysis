/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_GrandLeagueData
_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_GrandLeagueData (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_GrandLeagueData
   _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o*
   _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_GrandLeagueData
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_GrandLeagueData_296c230(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long *plVar10;
  
  puVar2 = PTR_DAT_060724a0;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dbe0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d18);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060724a0);
    FUN_028c25b8(PTR_DAT_06075d20);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646dbe0 = 1;
  }
  uVar9 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  if ((uVar3 & 1) != 0) {
    if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
      lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                        (**(long **)(*(long *)puVar2 + 0xb8),0);
      if (lVar4 == 0) goto LAB_02a6c318;
      lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
      if (lVar4 != 0) {
        if ((bRam000000000646ede6 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060801e8,0);
          FUN_028c25b8(PTR_DAT_060801f0);
          FUN_028c25b8(PTR_DAT_06070ee8);
          FUN_028c25b8(PTR_DAT_06071070);
          FUN_028c25b8(PTR_DAT_06075d20);
          FUN_028c25b8(PTR_DAT_0606e300);
          bRam000000000646ede6 = 1;
        }
        puVar1 = PTR_DAT_06071070;
        plVar10 = (long *)(lVar4 + 0x38);
        if (*plVar10 == 0) {
          if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
            FUN_028c272c();
          }
          puVar2 = PTR_DAT_06075d20;
          uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                            (*(undefined8 *)PTR_DAT_06075d20,0);
          if ((uVar3 & 1) != 0) {
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar9 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                              (*(undefined8 *)puVar2,*(undefined8 *)PTR_DAT_0606e300,0);
            uVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_DataConverters_2b84f90
                              ();
            uVar5 = System_Linq_Enumerable__ToArray_object__3139f4c
                              (uVar5,*(undefined8 *)PTR_DAT_060801e8);
            if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_06070ee8);
            }
            lVar4 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                              (uVar9,uVar5,*(undefined8 *)PTR_DAT_060801f0);
            *plVar10 = lVar4;
            thunk_FUN_028d9024(plVar10,lVar4);
          }
        }
        return *plVar10;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02a6c318:
  puVar2 = PTR_DAT_06075d20;
  puVar1 = PTR_DAT_06071070;
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar2,0);
  if ((uVar3 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar9 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                      (*(undefined8 *)puVar2,*(undefined8 *)PTR_DAT_0606e300,0);
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06070ee8);
    }
    lVar4 = *(long *)PTR_DAT_06075d18;
    if (*(long *)(lVar4 + 0x38) == 0) {
      FUN_028c25b8(PTR_DAT_06070ee8);
      if (*(long *)(lVar4 + 0x38) == 0) {
        FUN_028afdac(lVar4);
      }
    }
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = **(long **)(lVar4 + 0x38);
    puVar8 = *(undefined8 **)(lVar4 + 0x38);
    if (puVar8 == (undefined8 *)0x0) {
      FUN_028c25b8(PTR_DAT_06070ee8);
      FUN_028c25b8(PTR_DAT_0606ecf8);
      puVar8 = *(undefined8 **)(lVar4 + 0x38);
      if (puVar8 == (undefined8 *)0x0) {
        FUN_028afdac(lVar4);
        puVar8 = *(undefined8 **)(lVar4 + 0x38);
      }
    }
    uVar5 = *puVar8;
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = System_Type__GetTypeFromHandle_4ec1964(uVar5,0);
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06070ee8);
    }
    lVar6 = Newtonsoft_Json_JsonConvert__DeserializeObject_4f3c97c(uVar9,uVar5,0,0);
    lVar4 = *(long *)(*(long *)(lVar4 + 0x38) + 8);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50(lVar4);
    }
    if (lVar6 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = thunk_FUN_0287a254(lVar6,lVar4);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar6,lVar4);
      }
    }
    return lVar7;
  }
  return 0;
}

