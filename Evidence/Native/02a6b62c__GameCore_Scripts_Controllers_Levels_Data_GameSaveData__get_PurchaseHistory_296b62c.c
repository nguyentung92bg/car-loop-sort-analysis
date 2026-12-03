/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_PurchaseHistory
_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_PurchaseHistory (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_PurchaseHistory
   _GameCore_Modules_Purchase_Scripts_PurchaseHistory_o*
   _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_PurchaseHistory
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_PurchaseHistory_296b62c(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  
                    /* try { // try from 02a6b62c to 02b6b637 has its CatchHandler @ 02a6b7c4 */
  puVar1 = PTR_DAT_06075d08;
                    /* try { // try from 02a6b644 to 02b6b657 has its CatchHandler @ 02a6b7dc */
  if ((bRam000000000646dbc6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    bRam000000000646dbc6 = 1;
  }
                    /* try { // try from 02a6b660 to 02b6b66b has its CatchHandler @ 02a6b7c8 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06075d08;
  if ((bRam000000000646df60 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_06077c20);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06077c28);
    FUN_028c25b8(PTR_DAT_06077c30);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646df60 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x10);
  if (lVar6 == 0) {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                      (*(undefined8 *)PTR_DAT_06077c30,*(undefined8 *)PTR_DAT_0606e300,0);
    uVar4 = System_String__IsNullOrEmpty_4d38190(uVar3,0);
    if ((uVar4 & 1) == 0) {
      lVar2 = *(long *)puVar1;
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      uVar7 = *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x18);
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06070ee8);
      }
      lVar6 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                        (uVar3,uVar7,*(undefined8 *)PTR_DAT_06077c20);
    }
    else {
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077c28);
      _GameCore_Modules_Purchase_Scripts_PurchaseHistory___ctor_29bc504();
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    plVar5 = (long *)(*(long *)(lVar2 + 0xb8) + 0x10);
    *plVar5 = lVar6;
    thunk_FUN_028d9024(plVar5,lVar6);
  }
  else if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
  }
  return lVar6;
}

