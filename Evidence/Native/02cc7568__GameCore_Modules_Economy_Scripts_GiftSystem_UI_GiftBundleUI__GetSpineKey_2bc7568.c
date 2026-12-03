/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$GetSpineKey
System_String_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__GetSpineKey (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this, _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAsset_o* gift, int32_t giftState, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$GetSpineKey
   System_String_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__GetSpineKey
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this,
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAsset_o* gift, int32_t giftState, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__GetSpineKey_2bc7568
          (long param_1,long param_2,undefined4 param_3)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
                    /* try { // try from 02cc7568 to 02dc756b has its CatchHandler @ 02cc7dec */
                    /* try { // try from 02cc7584 to 02dc758b has its CatchHandler @ 02cc7e18 */
  if ((bRam000000000646f047 & 1) == 0) {
                    /* try { // try from 02cc7590 to 02dc7597 has its CatchHandler @ 02cc7e48 */
    FUN_028c25b8(PTR_DAT_0606e348);
                    /* try { // try from 02cc759c to 02dc75a3 has its CatchHandler @ 02cc7e44 */
    bRam000000000646f047 = 1;
  }
  puVar1 = PTR_DAT_0606e348;
                    /* try { // try from 02cc75b8 to 02dc75d7 has its CatchHandler @ 02cc7e40 */
  switch(param_3) {
  case 1:
    if (param_2 == 0) goto LAB_02cc7668;
    puVar4 = (undefined8 *)(param_2 + 0x20);
    break;
  case 2:
    if (param_2 == 0) goto LAB_02cc7668;
    puVar4 = (undefined8 *)(param_2 + 0x38);
    break;
  case 3:
    if (param_2 == 0) goto LAB_02cc7668;
    puVar4 = (undefined8 *)(param_2 + 0x30);
    break;
  case 4:
    if (param_2 == 0) goto LAB_02cc7668;
    puVar4 = (undefined8 *)(param_2 + 0x28);
    break;
  default:
    puVar4 = *(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
                    /* try { // try from 02cc75e0 to 02dc75eb has its CatchHandler @ 02cc7e3c */
  }
  uVar5 = *puVar4;
                    /* try { // try from 02cc760c to 02dc7617 has its CatchHandler @ 02cc7e24 */
  uVar2 = System_String__IsNullOrEmpty_4d38190(uVar5,0);
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 02cc7618 to 02dc761f has its CatchHandler @ 02cc7e14 */
                    /* try { // try from 02cc7620 to 02dc7627 has its CatchHandler @ 02cc7e10 */
                    /* try { // try from 02cc7628 to 02dc762f has its CatchHandler @ 02cc7e38 */
    if (((*(long *)(param_1 + 0x40) == 0) ||
        (lVar3 = *(long *)(*(long *)(param_1 + 0x40) + 0xd8), lVar3 == 0)) ||
       (lVar3 = Spine_Unity_SkeletonDataAsset__GetSkeletonData_50d9618(lVar3,1,0), lVar3 == 0)) {
LAB_02cc7668:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02cc763c to 02dc76ab has its CatchHandler @ 02cc7e6c */
    lVar3 = Spine_SkeletonData__FindAnimation_50c5b38(lVar3,uVar5,0);
    if (lVar3 == 0) {
      uVar5 = **(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
  }
  return uVar5;
}

