/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedSpriteRenderer$$get_StylizedAssetType
System_Type_o* _GameCore_Scripts_UI_StylizedAssets_Components_StylizedSpriteRenderer__get_StylizedAssetType (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedSpriteRenderer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.StylizedAssets.Components.StylizedSpriteRenderer$$get_StylizedAssetType
   System_Type_o*
   _GameCore_Scripts_UI_StylizedAssets_Components_StylizedSpriteRenderer__get_StylizedAssetType
   (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedSpriteRenderer_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_UI_StylizedAssets_Components_StylizedSpriteRenderer__get_StylizedAssetType_2d2050c
          (void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_0607a5e8;
  puVar1 = PTR_DAT_0606ecf8;
                    /* try { // try from 02e2051c to 02f2051f has its CatchHandler @ 02e2061c */
                    /* try { // try from 02e20528 to 02f2053b has its CatchHandler @ 02e20618 */
  if ((bRam000000000646fbe5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a5e8);
    FUN_028c25b8(PTR_DAT_0606ecf8);
                    /* try { // try from 02e20548 to 02f2055b has its CatchHandler @ 02e20614 */
    bRam000000000646fbe5 = 1;
  }
  uVar6 = *(undefined8 *)puVar2;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02e20560 to 02f20563 has its CatchHandler @ 02e20610 */
    FUN_028c272c();
  }
                    /* try { // try from 02e20564 to 02f20573 has its CatchHandler @ 02e20100 */
                    /* try { // try from 02e20574 to 02f20583 has its CatchHandler @ 02e20638 */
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

