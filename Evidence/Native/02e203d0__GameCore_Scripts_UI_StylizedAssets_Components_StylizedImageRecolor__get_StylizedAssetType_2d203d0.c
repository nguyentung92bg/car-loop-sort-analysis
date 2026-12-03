/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedImageRecolor$$get_StylizedAssetType
System_Type_o* _GameCore_Scripts_UI_StylizedAssets_Components_StylizedImageRecolor__get_StylizedAssetType (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedImageRecolor_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.StylizedAssets.Components.StylizedImageRecolor$$get_StylizedAssetType
   System_Type_o*
   _GameCore_Scripts_UI_StylizedAssets_Components_StylizedImageRecolor__get_StylizedAssetType
   (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedImageRecolor_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_UI_StylizedAssets_Components_StylizedImageRecolor__get_StylizedAssetType_2d203d0
          (void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_060800c0;
  puVar1 = PTR_DAT_0606ecf8;
                    /* catch() { ... } // from try @ 02e203bc with catch @ 02e203dc */
                    /* catch() { ... } // from try @ 02e203a4 with catch @ 02e203e0 */
                    /* catch() { ... } // from try @ 02e20170 with catch @ 02e203e4 */
                    /* catch() { ... } // from try @ 02e20178 with catch @ 02e203e8 */
                    /* catch() { ... } // from try @ 02e20150 with catch @ 02e203ec */
                    /* catch() { ... } // from try @ 02e20274 with catch @ 02e203f0 */
  if ((bRam000000000646fbe3 & 1) == 0) {
                    /* catch() { ... } // from try @ 02e20198 with catch @ 02e203f8 */
    FUN_028c25b8(PTR_DAT_060800c0);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    bRam000000000646fbe3 = 1;
  }
  uVar6 = *(undefined8 *)puVar2;
                    /* try { // try from 02e2041c to 02f20433 has its CatchHandler @ 02e20638 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02e20434 to 02f204fb has its CatchHandler @ 02e20100 */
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

