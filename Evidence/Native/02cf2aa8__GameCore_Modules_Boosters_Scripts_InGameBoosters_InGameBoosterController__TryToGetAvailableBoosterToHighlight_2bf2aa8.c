/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$TryToGetAvailableBoosterToHighlight
_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__TryToGetAvailableBoosterToHighlight (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, _GameCore_Modules_Economy_Scripts_InventoryItemType_array* options, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$TryToGetAvailableBoosterToHighlight
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o*
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__TryToGetAvailableBoosterToHighlight
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this,
   _GameCore_Modules_Economy_Scripts_InventoryItemType_array* options, const MethodInfo* method); */

long _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__TryToGetAvailableBoosterToHighlight_2bf2aa8
               (undefined8 param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  if ((bRam000000000646f15e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082540);
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646f15e = 1;
  }
  if ((param_2 != 0) && (*(long *)(param_2 + 0x18) != 0)) {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    /* try { // try from 02cf2b08 to 02df2b0f has its CatchHandler @ 02cf2bf0 */
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__Shuffle_Int32Enum__314f718
              (param_2,0,*(undefined8 *)PTR_DAT_06082540);
    if (0 < (int)*(ulong *)(param_2 + 0x18)) {
                    /* try { // try from 02cf2b30 to 02df2b37 has its CatchHandler @ 02cf2bec */
      uVar3 = 0;
      uVar2 = *(ulong *)(param_2 + 0x18) & 0xffffffff;
      do {
        if (uVar2 <= uVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar1 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__GetInGameBooster_2becccc
                          (param_1,*(undefined4 *)(param_2 + 0x20 + uVar3 * 4));
        if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar2 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsUsable_2bf1b30
                          ();
                    /* try { // try from 02cf2b5c to 02df2b5f has its CatchHandler @ 02cf2c08 */
        if ((uVar2 & 1) != 0) {
          return lVar1;
        }
        uVar2 = (ulong)*(uint *)(param_2 + 0x18);
        uVar3 = uVar3 + 1;
      } while ((long)uVar3 < (long)(int)*(uint *)(param_2 + 0x18));
    }
  }
                    /* try { // try from 02cf2b7c to 02df2b83 has its CatchHandler @ 02cf2c00 */
                    /* try { // try from 02cf2b84 to 02df2b8f has its CatchHandler @ 02cf2c04 */
  return 0;
}

