/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_RescuePurchases
System_Collections_Generic_List_RescuePurchase__o* _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_RescuePurchases (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_RescuePurchases
   System_Collections_Generic_List_RescuePurchase__o*
   _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_RescuePurchases
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_RescuePurchases_296b7ec(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar1 = PTR_DAT_06075d08;
                    /* try { // try from 02a6b7f0 to 02b6b7f3 has its CatchHandler @ 02a6b808 */
  if ((bRam000000000646dbca & 1) == 0) {
                    /* catch() { ... } // from try @ 02a6b7f0 with catch @ 02a6b808 */
                    /* try { // try from 02a6b810 to 02b6b877 has its CatchHandler @ 02a6b88c */
    FUN_028c25b8(PTR_DAT_06075d08);
    bRam000000000646dbca = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06075d08;
  if ((bRam000000000646df84 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_060782f0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060782f8);
    FUN_028c25b8(PTR_DAT_06078300);
    FUN_028c25b8(PTR_DAT_06078308);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646df84 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x20);
  if (lVar6 != 0) {
    if (*(int *)(lVar2 + 0xe0) != 0) {
      return lVar6;
    }
    FUN_028c272c();
    return *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
  }
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                    (*(undefined8 *)PTR_DAT_06078308,*(undefined8 *)PTR_DAT_0606e300,0);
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
    lVar2 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                      (uVar3,uVar7,*(undefined8 *)PTR_DAT_060782f0);
    if (lVar2 != 0) goto LAB_02ad3978;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078300);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar2,*(undefined8 *)PTR_DAT_060782f8);
LAB_02ad3978:
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  plVar5 = (long *)(*(long *)(lVar6 + 0xb8) + 0x20);
  *plVar5 = lVar2;
  thunk_FUN_028d9024(plVar5,lVar2);
  return lVar2;
}

