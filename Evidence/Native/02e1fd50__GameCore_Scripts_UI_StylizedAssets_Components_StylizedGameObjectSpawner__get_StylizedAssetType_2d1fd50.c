/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedGameObjectSpawner$$get_StylizedAssetType
System_Type_o* _GameCore_Scripts_UI_StylizedAssets_Components_StylizedGameObjectSpawner__get_StylizedAssetType (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedGameObjectSpawner_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.StylizedAssets.Components.StylizedGameObjectSpawner$$get_StylizedAssetType
   System_Type_o*
   _GameCore_Scripts_UI_StylizedAssets_Components_StylizedGameObjectSpawner__get_StylizedAssetType
   (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedGameObjectSpawner_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_UI_StylizedAssets_Components_StylizedGameObjectSpawner__get_StylizedAssetType_2d1fd50
          (void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_0608a000;
  puVar1 = PTR_DAT_0606ecf8;
  if ((bRam000000000646fbdd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a000);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    bRam000000000646fbdd = 1;
  }
  uVar6 = *(undefined8 *)puVar2;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02e1fc0c with catch @ 02e1fdac */
                    /* catch() { ... } // from try @ 02e1fbf4 with catch @ 02e1fdb0 */
                    /* catch() { ... } // from try @ 02e1fbd0 with catch @ 02e1fdb4 */
                    /* catch() { ... } // from try @ 02e1fb5c with catch @ 02e1fdb8 */
  if ((bRam0000000006479186 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ecf8,0);
    bRam0000000006479186 = 1;
  }
  uVar5 = System_IntPtr__op_Equality_4ef6a0c(uVar6,0,0);
  if ((uVar5 & 1) != 0) {
    return 0;
  }
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = FUN_02848570(uVar6,1);
  uVar5 = FUN_0287cd04(uRam0000000006485cc0,&stack0xffffffffffffffe8,&stack0xffffffffffffffe0);
  if ((uVar5 & 1) == 0) {
    lVar3 = FUN_0287a350(*(undefined8 *)(PTR_DAT_060f1df0 + 0x1a0));
    *(long *)(lVar3 + 0x10) = lVar4 + 0x20;
    uVar6 = FUN_0287ce0c(uRam0000000006485cc0,&stack0xffffffffffffffe8,lVar3);
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}

