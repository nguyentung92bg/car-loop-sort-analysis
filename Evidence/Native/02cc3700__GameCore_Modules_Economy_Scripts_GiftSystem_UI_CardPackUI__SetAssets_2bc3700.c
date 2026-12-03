/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackUI$$SetAssets
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetAssets (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackUI$$SetAssets
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetAssets
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetAssets_2bc3700
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  
  puVar4 = PTR_DAT_06072a18;
                    /* try { // try from 02cc3718 to 02dc3727 has its CatchHandler @ 02cc3728 */
  if ((bRam000000000646f02e & 1) == 0) {
                    /* catch() { ... } // from try @ 02cc3634 with catch @ 02cc3728
                       catch() { ... } // from try @ 02cc3718 with catch @ 02cc3728 */
                    /* try { // try from 02cc372c to 02dc372f has its CatchHandler @ 02cc3738 */
                    /* try { // try from 02cc3730 to 02dc373b has its CatchHandler @ 02cc31f0 */
    FUN_028c25b8(PTR_DAT_06072a18);
                    /* catch() { ... } // from try @ 02cc372c with catch @ 02cc3738 */
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646f02e = 1;
  }
                    /* try { // try from 02cc3748 to 02dc379f has its CatchHandler @ 02cc3748
                       catch() { ... } // from try @ 02cc3748 with catch @ 02cc3748
                       catch() { ... } // from try @ 02cc3900 with catch @ 02cc3748
                       catch() { ... } // from try @ 02cc39bc with catch @ 02cc3748
                       catch() { ... } // from try @ 02cc3a38 with catch @ 02cc3748
                       catch() { ... } // from try @ 02cc3b1c with catch @ 02cc3748 */
  if ((((**(long **)(*(long *)puVar4 + 0xb8) != 0) &&
       (lVar5 = *(long *)(**(long **)(*(long *)puVar4 + 0xb8) + 0x50), lVar5 != 0)) &&
      (lVar5 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackCatalog__GetAsset_2bb7380
                         (lVar5,param_2), lVar5 != 0)) && (*(long *)(param_1 + 0x50) != 0)) {
    *(undefined8 *)(*(long *)(param_1 + 0x50) + 0xd8) = *(undefined8 *)(lVar5 + 0x18);
    thunk_FUN_028d9024();
    lVar6 = *(long *)(param_1 + 0x50);
    if (lVar6 != 0) {
      *(undefined8 *)(lVar6 + 0x118) = *(undefined8 *)(lVar5 + 0x20);
      thunk_FUN_028d9024(lVar6 + 0x118);
                    /* try { // try from 02cc37a0 to 02dc37a7 has its CatchHandler @ 02cc3a00 */
      if (*(long *)(param_1 + 0x50) != 0) {
                    /* try { // try from 02cc37a8 to 02dc37af has its CatchHandler @ 02cc39f0 */
        Spine_Unity_SkeletonGraphic__Initialize_50e1674(*(long *)(param_1 + 0x50),1,0);
                    /* try { // try from 02cc37b0 to 02dc37b7 has its CatchHandler @ 02cc39ec */
        lVar5 = *(long *)(param_1 + 0x50);
        if (lVar5 != 0) {
                    /* try { // try from 02cc37b8 to 02dc37bf has its CatchHandler @ 02cc39e8 */
                    /* try { // try from 02cc37c0 to 02dc37c7 has its CatchHandler @ 02cc39e4 */
                    /* try { // try from 02cc37d0 to 02dc37db has its CatchHandler @ 02cc39fc */
          *(undefined8 *)(lVar5 + 0x118) = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
                    /* try { // try from 02cc37e0 to 02dc37e7 has its CatchHandler @ 02cc39e0 */
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)((lVar5 + 0x118U >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar3) {
                *puVar1 = *puVar1 | 1L << (lVar5 + 0x118U >> 0xc & 0x3f);
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

