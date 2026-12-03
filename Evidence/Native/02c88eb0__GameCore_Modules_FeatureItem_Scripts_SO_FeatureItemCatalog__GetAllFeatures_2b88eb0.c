/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.SO_FeatureItemCatalog$$GetAllFeatures
System_Collections_Generic_List_FeatureItemSO__o* _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetAllFeatures (_GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.SO_FeatureItemCatalog$$GetAllFeatures
   System_Collections_Generic_List_FeatureItemSO__o*
   _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetAllFeatures
   (_GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetAllFeatures_2b88eb0
               (long param_1)

{
  long lVar1;
  
  if ((bRam000000000646ee0c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060805f0);
                    /* try { // try from 02c88ed4 to 02d88f5b has its CatchHandler @ 02c89954 */
    FUN_028c25b8(PTR_DAT_060805f8);
    bRam000000000646ee0c = 1;
  }
  lVar1 = *(long *)(param_1 + 0x18);
  if (lVar1 == 0) {
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060805f8);
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar1,*(undefined8 *)PTR_DAT_060805f0);
  }
  return lVar1;
}

