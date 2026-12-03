/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$InitializeAnimation
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__InitializeAnimation (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, int32_t type, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool activateRefImage, bool activateGameUIEventSystem, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$InitializeAnimation
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__InitializeAnimation
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this,
   int32_t type, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool
   activateRefImage, bool activateGameUIEventSystem, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__InitializeAnimation_2bcb1cc
               (long param_1,undefined8 param_2,long param_3,byte param_4,byte param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  
                    /* try { // try from 02ccb1f4 to 02dcb1ff has its CatchHandler @ 02ccb634 */
  if ((bRam000000000646f06e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081e88);
    FUN_028c25b8(PTR_DAT_06081e90);
    FUN_028c25b8(PTR_DAT_06081c60);
    FUN_028c25b8(PTR_DAT_06081e98);
    FUN_028c25b8(PTR_DAT_06072a18);
    bRam000000000646f06e = 1;
  }
  *(undefined1 *)(param_1 + 0x9a) = 1;
  *(byte *)(param_1 + 0x98) = param_4 & 1;
                    /* try { // try from 02ccb250 to 02dcb27f has its CatchHandler @ 02ccb660 */
  *(byte *)(param_1 + 0x9b) = param_5 & 1;
  puVar1 = PTR_DAT_06081e90;
  if (param_3 != 0) {
    lVar7 = *(long *)(param_1 + 0xa0);
    uVar8 = *(undefined8 *)(param_3 + 0x18);
    plVar3 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06081e88,1);
                    /* try { // try from 02ccb288 to 02dcb293 has its CatchHandler @ 02ccb654 */
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Object___ctor_4ef61b4(lVar4,0);
    if (lVar4 != 0) {
                    /* try { // try from 02ccb2a0 to 02dcb2a7 has its CatchHandler @ 02ccb674 */
      *(undefined8 *)(lVar4 + 0x10) = _UNK_0127dfe8;
      if (plVar3 != (long *)0x0) {
                    /* try { // try from 02ccb2ac to 02dcb2b3 has its CatchHandler @ 02ccb64c */
        lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40));
        if (lVar5 == 0) {
          uVar8 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar8,0);
        }
        if ((int)plVar3[3] == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
                    /* try { // try from 02ccb2cc to 02dcb2d7 has its CatchHandler @ 02ccb630 */
        plVar3[4] = lVar4;
        thunk_FUN_028d9024(plVar3 + 4,lVar4);
        uVar8 = _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__CreateGiftObjects_2bb7a48
                          (uVar8,0,plVar3);
        puVar1 = PTR_DAT_06072a18;
        if (lVar7 != 0) {
                    /* try { // try from 02ccb308 to 02dcb313 has its CatchHandler @ 02ccb670 */
          System_Collections_Generic_List_object___AddRange_35b39fc
                    (lVar7,uVar8,*(undefined8 *)PTR_DAT_06081e98);
          puVar2 = PTR_DAT_06081c60;
          if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
             (lVar4 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x48), lVar4 != 0)) {
                    /* try { // try from 02ccb324 to 02dcb343 has its CatchHandler @ 02ccb63c */
            lVar7 = *(long *)(param_1 + 0x78);
            uVar8 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog__GetAsset_2bb7178
                              (lVar4,*(undefined8 *)(param_3 + 0x10));
            uVar6 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__get_RewardObjects_2bcafc8
                              (param_1);
            uVar6 = System_Linq_Enumerable__ToList_object__313bd34(uVar6,*(undefined8 *)puVar2);
            if (lVar7 != 0) {
              _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject__Initialize_2bc8468
                        (lVar7,uVar8,uVar6);
                    /* try { // try from 02ccb360 to 02dcb363 has its CatchHandler @ 02ccb628 */
              if (*(long *)(param_1 + 0x70) != 0) {
                    /* try { // try from 02ccb368 to 02dcb373 has its CatchHandler @ 02ccb638 */
                lVar4 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_1 + 0x70),0);
                if (cRam000000000646d326 == '\0') {
                    /* try { // try from 02ccb388 to 02dcb41b has its CatchHandler @ 02ccb678 */
                  FUN_028c25b8(PTR_DAT_0606f198);
                  cRam000000000646d326 = '\x01';
                }
                if (lVar4 != 0) {
                  if (pcRam0000000006480e40 == (code *)0x0) {
                    pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
                  }
                  (*pcRam0000000006480e40)(lVar4,&stack0xffffffffffffffd0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

