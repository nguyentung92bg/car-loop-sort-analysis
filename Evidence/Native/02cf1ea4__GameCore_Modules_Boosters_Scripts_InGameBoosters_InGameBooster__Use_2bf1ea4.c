/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$Use
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__Use (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$Use
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__Use
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__Use_2bf1ea4(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  puVar2 = PTR_DAT_06070fe0;
  if ((bRam000000000646f155 & 1) == 0) {
                    /* try { // try from 02cf1ed0 to 02df1f57 has its CatchHandler @ 02cf2060 */
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_060824f8);
    FUN_028c25b8(PTR_DAT_06082500);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646f155 = 1;
  }
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  lVar7 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x18);
  if (lVar7 != 0) {
    (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),0,*(undefined8 *)(lVar7 + 0x28));
                    /* try { // try from 02cf1f58 to 02df1fff has its CatchHandler @ 02cf1ca0 */
    lVar5 = *(long *)puVar2;
  }
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  puVar2 = PTR_DAT_06070f10;
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x80);
  if (lVar5 != 0) {
    (**(code **)(lVar5 + 0x18))
              (*(undefined8 *)(lVar5 + 0x40),param_1,5,*(undefined8 *)(lVar5 + 0x28));
  }
  _GameCore_Scripts_Gameplay_FirstInputTracker__TryTrigger_29295e0(0);
  puVar4 = PTR_DAT_060723e0;
  puVar3 = PTR_DAT_060713c8;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    _GameCore_Scripts_GameManager__SetGameStatus_2cff6c0
              (**(long **)(*(long *)puVar2 + 0xb8),0x2000,0);
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 4;
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
    _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2b990e0
              (uVar6,uVar1,0,1,0);
                    /* try { // try from 02cf2000 to 02df2007 has its CatchHandler @ 02cf2048 */
    uVar1 = 0x65;
    if ((*(uint *)(param_1 + 0x24) & 0xff) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x28);
    }
                    /* try { // try from 02cf2018 to 02df2023 has its CatchHandler @ 02cf2044 */
    _GameCore_Modules_Economy_Scripts_GameEconomy__TryToSpendItem_2b9911c(uVar6,uVar1,0,0);
    *(undefined8 *)(param_1 + 0x24) = 0;
    puVar2 = PTR_DAT_06071028;
    if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
                    /* try { // try from 02cf2038 to 02df203b has its CatchHandler @ 02cf206c */
                    /* try { // try from 02cf203c to 02df203f has its CatchHandler @ 02cf2058 */
                    /* try { // try from 02cf2040 to 02df2043 has its CatchHandler @ 02cf2068 */
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogBoosterUsed_29332ec
                (**(long **)(*(long *)puVar3 + 0xb8),*(undefined4 *)(param_1 + 0x10),0);
                    /* catch() { ... } // from try @ 02cf2018 with catch @ 02cf2044
                       try { // try from 02cf2044 to 02df208b has its CatchHandler @ 02cf1ca0 */
      lVar5 = *(long *)puVar2;
                    /* catch() { ... } // from try @ 02cf2000 with catch @ 02cf2048 */
                    /* catch() { ... } // from try @ 02cf1db4 with catch @ 02cf204c */
      if (*(int *)(lVar5 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02cf1dd4 with catch @ 02cf2050 */
        FUN_028c272c();
                    /* catch() { ... } // from try @ 02cf1db8 with catch @ 02cf2054 */
        lVar5 = *(long *)puVar2;
      }
                    /* catch() { ... } // from try @ 02cf203c with catch @ 02cf2058 */
                    /* catch() { ... } // from try @ 02cf1d50 with catch @ 02cf205c */
                    /* catch() { ... } // from try @ 02cf1ed0 with catch @ 02cf2060 */
                    /* catch() { ... } // from try @ 02cf1d7c with catch @ 02cf2064 */
                    /* catch() { ... } // from try @ 02cf1d68 with catch @ 02cf2068
                       catch() { ... } // from try @ 02cf2040 with catch @ 02cf2068 */
                    /* catch() { ... } // from try @ 02cf1d40 with catch @ 02cf206c
                       catch() { ... } // from try @ 02cf2038 with catch @ 02cf206c */
      return *(undefined1 (*) [16])(*(long *)(lVar5 + 0xb8) + 0x10);
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02cf1d20 with catch @ 02cf2070 */
  FUN_028c284c();
}

