/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.SO_FeatureItemCatalog$$SetFeatureUnlocked
void _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__SetFeatureUnlocked (_GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog_o* __this, System_String_o* featureId, bool unlocked, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.SO_FeatureItemCatalog$$SetFeatureUnlocked
   void _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__SetFeatureUnlocked
   (_GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog_o* __this, System_String_o*
   featureId, bool unlocked, const MethodInfo* method); */

void _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__SetFeatureUnlocked_2b89124
               (undefined8 param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646ee10 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06080608);
    bRam000000000646ee10 = 1;
  }
                    /* try { // try from 02c89164 to 02d8916b has its CatchHandler @ 02c898c0 */
  uVar2 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  puVar1 = PTR_DAT_06071070;
  if ((uVar2 & 1) != 0) {
    return;
  }
                    /* try { // try from 02c8917c to 02d89187 has its CatchHandler @ 02c898bc */
  uVar3 = System_String__Concat_4d2ec84(*(undefined8 *)PTR_DAT_06080608,param_2,0);
                    /* try { // try from 02c8919c to 02d891a7 has its CatchHandler @ 02c8992c */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_06071070;
  param_3 = param_3 & 1;
                    /* try { // try from 02c891b8 to 02d8923f has its CatchHandler @ 02c89954 */
  if ((bRam000000000646fad1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070,param_3,0);
    bRam000000000646fad1 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (pcRam0000000006480480 == (code *)0x0) {
    pcRam0000000006480480 = (code *)FUN_028c257c(&UNK_01298af1,param_3,0);
  }
  uVar2 = (*pcRam0000000006480480)(uVar3,param_3);
  if ((uVar2 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar3 = thunk_FUN_0287a350();
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar3,uVar4);
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff48);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,uVar4);
}

