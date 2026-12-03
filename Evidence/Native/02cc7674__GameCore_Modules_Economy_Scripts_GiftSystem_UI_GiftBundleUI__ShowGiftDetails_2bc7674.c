/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$ShowGiftDetails
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__ShowGiftDetails (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this, System_Nullable_Vector3__o referencePosition, System_String_o* customDescription, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$ShowGiftDetails
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__ShowGiftDetails
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this,
   System_Nullable_Vector3__o referencePosition, System_String_o* customDescription, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__ShowGiftDetails_2bc7674
               (undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  puVar1 = PTR_DAT_06072a18;
  if ((bRam000000000646f049 & 1) == 0) {
                    /* try { // try from 02cc76b0 to 02dc76bb has its CatchHandler @ 02cc7e0c */
    FUN_028c25b8(PTR_DAT_06070060);
    FUN_028c25b8(PTR_DAT_06072a18);
    bRam000000000646f049 = 1;
  }
                    /* try { // try from 02cc76d8 to 02dc76db has its CatchHandler @ 02cc7de8 */
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = 3;
                    /* try { // try from 02cc76e0 to 02dc76eb has its CatchHandler @ 02cc7e08 */
    if ((param_2 & 0xff) != 0) {
      uVar2 = 0;
    }
                    /* try { // try from 02cc7700 to 02dc77b3 has its CatchHandler @ 02cc7e50 */
    _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__ShowGiftDetailsPanel_2bb74f0
              (**(long **)(*(long *)puVar1 + 0xb8),param_1,uVar2,param_2,param_3,param_4,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

