/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_WaitingPurchases
System_Collections_Generic_List_string__o* _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_WaitingPurchases (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_WaitingPurchases
   System_Collections_Generic_List_string__o*
   _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_WaitingPurchases
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_WaitingPurchases_296b70c(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_06075d08;
  if ((bRam000000000646dbc8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    bRam000000000646dbc8 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06075d08;
  if ((bRam000000000646dfa0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_06072fd8);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606dee0);
    FUN_028c25b8(PTR_DAT_0606ded8);
    FUN_028c25b8(PTR_DAT_06078110);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646dfa0 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x30);
  if (lVar6 == 0) {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                      (*(undefined8 *)PTR_DAT_06078110,*(undefined8 *)PTR_DAT_0606e300,0);
    uVar4 = System_String__IsNullOrEmpty_4d38190(uVar3,0);
    if ((uVar4 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar6 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                        (uVar3,*(undefined8 *)PTR_DAT_06072fd8);
    }
    else {
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606ded8);
      System_Collections_Generic_List_object____ctor_35b2fbc(lVar6,*(undefined8 *)PTR_DAT_0606dee0);
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    plVar5 = (long *)(*(long *)(lVar2 + 0xb8) + 0x30);
    *plVar5 = lVar6;
    thunk_FUN_028d9024(plVar5,lVar6);
  }
  else if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x30);
  }
  return lVar6;
}

