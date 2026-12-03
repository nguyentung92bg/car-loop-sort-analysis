/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$get_PurchaseOrigins
System_Collections_Generic_Dictionary_string__PurchaseOrigin__o* _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_PurchaseOrigins (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$get_PurchaseOrigins
   System_Collections_Generic_Dictionary_string__PurchaseOrigin__o*
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_PurchaseOrigins (const
   MethodInfo* method); */

long _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_PurchaseOrigins_29d39ac(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar1 = PTR_DAT_06075d08;
                    /* try { // try from 02ad39b0 to 02bd39b7 has its CatchHandler @ 02ad3d18 */
                    /* try { // try from 02ad39c0 to 02bd39cb has its CatchHandler @ 02ad3d14 */
  if ((bRam000000000646df85 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078310);
                    /* try { // try from 02ad39d8 to 02bd39e3 has its CatchHandler @ 02ad3cfc */
    FUN_028c25b8(PTR_DAT_06078318);
                    /* try { // try from 02ad39e8 to 02bd39f7 has its CatchHandler @ 02ad3d04 */
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_06078320);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06078328);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646df85 = 1;
  }
  lVar2 = *(long *)puVar1;
                    /* try { // try from 02ad3a38 to 02bd3a5f has its CatchHandler @ 02ad3d10 */
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x28);
  if (lVar6 != 0) {
    if (*(int *)(lVar2 + 0xe0) != 0) {
      return lVar6;
    }
    FUN_028c272c();
    return *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x28);
  }
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02ad3a9c to 02bd3ac3 has its CatchHandler @ 02ad3c08 */
  uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                    (*(undefined8 *)PTR_DAT_06078328,*(undefined8 *)PTR_DAT_0606e300,0);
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
                    /* try { // try from 02ad3af8 to 02bd3b1f has its CatchHandler @ 02ad3c04 */
    lVar2 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                      (uVar3,uVar7,*(undefined8 *)PTR_DAT_06078320);
    if (lVar2 != 0) goto LAB_02ad3b30;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078318);
                    /* try { // try from 02ad3b28 to 02bd3b33 has its CatchHandler @ 02ad3bf4 */
  System_Collections_Generic_Dictionary_object__object____ctor_474d1a4
            (lVar2,*(undefined8 *)PTR_DAT_06078310);
LAB_02ad3b30:
  lVar6 = *(long *)puVar1;
                    /* try { // try from 02ad3b38 to 02bd3b43 has its CatchHandler @ 02ad3bf0 */
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  plVar5 = (long *)(*(long *)(lVar6 + 0xb8) + 0x28);
  *plVar5 = lVar2;
  thunk_FUN_028d9024(plVar5,lVar2);
  return lVar2;
}

