/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$CreateFeatureItemsDictionary
void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__CreateFeatureItemsDictionary (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$CreateFeatureItemsDictionary
   void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__CreateFeatureItemsDictionary
   (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, const MethodInfo* method); */

void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__CreateFeatureItemsDictionary_2b899a4
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  puVar3 = PTR_DAT_06080660;
  puVar2 = PTR_DAT_06080658;
  puVar1 = PTR_DAT_06073370;
  if ((bRam000000000646ee1a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080660);
    FUN_028c25b8(PTR_DAT_06080668);
    FUN_028c25b8(PTR_DAT_06080658);
    FUN_028c25b8(PTR_DAT_0607aa98);
    FUN_028c25b8(PTR_DAT_0607aaa0);
    FUN_028c25b8(PTR_DAT_0607aaa8);
    FUN_028c25b8(PTR_DAT_0607aab8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073370);
                    /* try { // try from 02c89a50 to 02d89a5f has its CatchHandler @ 02c89a60 */
    bRam000000000646ee1a = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
                    /* catch() { ... } // from try @ 02c8996c with catch @ 02c89a60
                       catch() { ... } // from try @ 02c89a50 with catch @ 02c89a60 */
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02c89a64 to 02d89a67 has its CatchHandler @ 02c89a70 */
                    /* try { // try from 02c89a68 to 02d89a73 has its CatchHandler @ 02c88a9c */
  System_Collections_Generic_Dictionary_object__object____ctor_474d1a4(lVar5,*(undefined8 *)puVar3);
                    /* catch() { ... } // from try @ 02c89a64 with catch @ 02c89a70 */
  plVar7 = (long *)(param_1 + 0x80);
  *plVar7 = lVar5;
  thunk_FUN_028d9024(plVar7,lVar5);
  lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if ((lVar5 != 0) &&
     (lVar5 = _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetAllFeatures_2b88eb0(),
     puVar4 = PTR_DAT_06080668, puVar3 = PTR_DAT_0607aaa0, puVar2 = PTR_DAT_0607aa98,
     puVar1 = PTR_DAT_0606d8f8, lVar5 != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_78,lVar5,*(undefined8 *)PTR_DAT_0607aab8);
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    lStack_50 = lStack_68;
    while( true ) {
      do {
        uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_60,*(undefined8 *)puVar3);
        lVar5 = lStack_50;
        if ((uVar6 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_60,*(undefined8 *)puVar2);
          return;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = UnityEngine_Object__op_Inequality_58688bc(lVar5,0,0);
      } while ((uVar6 & 1) == 0);
      if (lVar5 == 0) break;
      uVar6 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(lVar5 + 0x18),0);
      if ((uVar6 & 1) == 0) {
        if (*plVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_Dictionary_object__object___set_Item_474df68
                  (*plVar7,*(undefined8 *)(lVar5 + 0x18),lVar5,*(undefined8 *)puVar4);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

