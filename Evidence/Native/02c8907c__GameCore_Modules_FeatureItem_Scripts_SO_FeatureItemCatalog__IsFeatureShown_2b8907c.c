/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.SO_FeatureItemCatalog$$IsFeatureShown
bool _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__IsFeatureShown (_GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog_o* __this, System_String_o* featureId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.SO_FeatureItemCatalog$$IsFeatureShown
   bool _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__IsFeatureShown
   (_GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog_o* __this, System_String_o*
   featureId, const MethodInfo* method); */

bool _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__IsFeatureShown_2b8907c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  
                    /* try { // try from 02c89088 to 02d89093 has its CatchHandler @ 02c898dc */
  if ((bRam000000000646ee0f & 1) == 0) {
                    /* try { // try from 02c89098 to 02d890a3 has its CatchHandler @ 02c898d8 */
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06080610);
    bRam000000000646ee0f = 1;
  }
                    /* try { // try from 02c890b8 to 02d8914b has its CatchHandler @ 02c8990c */
  uVar3 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  puVar1 = PTR_DAT_06071070;
  if ((uVar3 & 1) != 0) {
    return false;
  }
  uVar4 = System_String__Concat_4d2ec84(*(undefined8 *)PTR_DAT_06080610,param_2,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646face & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070,0,0);
    bRam000000000646face = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar2 = UnityEngine_PlayerPrefs__GetInt_58627f8(uVar4,0,0);
  return iVar2 != 0;
}

