/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.SO_FeatureItemCatalog$$GetAllFeatureTriggerLevels
System_Collections_Generic_IEnumerable_int__o* _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetAllFeatureTriggerLevels (_GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.SO_FeatureItemCatalog$$GetAllFeatureTriggerLevels
   System_Collections_Generic_IEnumerable_int__o*
   _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetAllFeatureTriggerLevels
   (_GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetAllFeatureTriggerLevels_2b88f24
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06080600;
  if ((bRam000000000646ee0d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080600);
    bRam000000000646ee0d = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
                    /* try { // try from 02c88f70 to 02d88f97 has its CatchHandler @ 02c89910 */
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x18) = uVar2;
  *(undefined8 *)(lVar3 + 0x20) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x20),param_1);
                    /* try { // try from 02c88f98 to 02d88fa3 has its CatchHandler @ 02c898f8 */
  return lVar3;
}

