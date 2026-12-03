/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.StraightProgressionBarView$$OnIconClicked
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView__OnIconClicked (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.StraightProgressionBarView$$OnIconClicked
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView__OnIconClicked
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView__OnIconClicked_2b3baf4
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06071438;
                    /* try { // try from 02c3bb00 to 02d3bb2f has its CatchHandler @ 02c3bda0 */
  if ((bRam000000000646eb6a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e748);
                    /* try { // try from 02c3bb30 to 02d3bc13 has its CatchHandler @ 02c3b008 */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074238);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06076e20);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_0607eeb0);
    FUN_028c25b8(PTR_DAT_06072560);
    FUN_028c25b8(PTR_DAT_0607eeb8);
    bRam000000000646eb6a = 1;
  }
  puVar1 = PTR_DAT_06070a98;
  lVar9 = **(long **)(*(long *)puVar2 + 0xb8);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  puVar8 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uStack_40 = 0;
  uStack_38 = 0;
  System_Nullable_Vector3____ctor_37dc328
            (*puVar8,puVar8[1],puVar8[2],&uStack_40,*(undefined8 *)puVar1);
  puVar3 = PTR_DAT_0607eeb8;
  puVar1 = PTR_DAT_0607eeb0;
  puVar2 = PTR_DAT_060711c8;
  if (lVar9 != 0) {
                    /* try { // try from 02c3bc14 to 02d3bc1b has its CatchHandler @ 02c3bcc8 */
                    /* try { // try from 02c3bc2c to 02d3bc37 has its CatchHandler @ 02c3bcc4 */
    lVar9 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                      (lVar9,0x3e9,0,uStack_40,uStack_38,0,0,*(undefined8 *)PTR_DAT_06076e20);
    uVar10 = *(undefined8 *)(param_1 + 0x60);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
                    /* try { // try from 02c3bc50 to 02d3bc5b has its CatchHandler @ 02c3bcfc */
    lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar1,*(undefined8 *)puVar3,0);
    puVar2 = PTR_DAT_06074238;
    if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 02c3bc64 to 02d3bc6f has its CatchHandler @ 02c3bcd4 */
                    /* try { // try from 02c3bc74 to 02d3bc77 has its CatchHandler @ 02c3bda4 */
                    /* try { // try from 02c3bc78 to 02d3bc7b has its CatchHandler @ 02c3bd94 */
      lVar5 = System_Lazy_object___get_Value_34b5d60
                        (*(long *)(param_1 + 0x68),*(undefined8 *)PTR_DAT_06074238);
                    /* try { // try from 02c3bc7c to 02d3bc7f has its CatchHandler @ 02c3bd88 */
                    /* try { // try from 02c3bc80 to 02d3bc83 has its CatchHandler @ 02c3bd84 */
                    /* try { // try from 02c3bc84 to 02d3bc87 has its CatchHandler @ 02c3bd7c */
      if ((lVar5 != 0) &&
         (uVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_LocalizedName_2b2f9f4
                            (), lVar4 != 0)) {
                    /* try { // try from 02c3bc88 to 02d3bc8b has its CatchHandler @ 02c3bd3c */
                    /* try { // try from 02c3bc8c to 02d3bc8f has its CatchHandler @ 02c3bd9c */
                    /* try { // try from 02c3bc90 to 02d3bc93 has its CatchHandler @ 02c3bd38 */
                    /* try { // try from 02c3bc94 to 02d3bc97 has its CatchHandler @ 02c3bd98 */
                    /* try { // try from 02c3bc98 to 02d3bc9b has its CatchHandler @ 02c3bd60 */
                    /* try { // try from 02c3bc9c to 02d3bc9f has its CatchHandler @ 02c3bd68 */
                    /* try { // try from 02c3bca0 to 02d3bca3 has its CatchHandler @ 02c3bd64 */
        uVar6 = System_String__Replace_4d39a40(lVar4,*(undefined8 *)PTR_DAT_06072560,uVar6,0);
                    /* try { // try from 02c3bca4 to 02d3bca7 has its CatchHandler @ 02c3bd50 */
                    /* try { // try from 02c3bca8 to 02d3bcab has its CatchHandler @ 02c3bd5c */
                    /* try { // try from 02c3bcac to 02d3bcaf has its CatchHandler @ 02c3bd14 */
                    /* try { // try from 02c3bcb0 to 02d3bcb3 has its CatchHandler @ 02c3bd58 */
                    /* try { // try from 02c3bcb4 to 02d3bcb7 has its CatchHandler @ 02c3bd1c */
                    /* try { // try from 02c3bcb8 to 02d3bcbb has its CatchHandler @ 02c3bd24 */
                    /* try { // try from 02c3bcbc to 02d3bcbf has its CatchHandler @ 02c3bcec */
                    /* try { // try from 02c3bcc0 to 02d3bcc3 has its CatchHandler @ 02c3bd20 */
                    /* catch() { ... } // from try @ 02c3bc2c with catch @ 02c3bcc4
                       try { // try from 02c3bcc4 to 02d3bdbb has its CatchHandler @ 02c3b008 */
                    /* catch() { ... } // from try @ 02c3bc14 with catch @ 02c3bcc8 */
                    /* catch() { ... } // from try @ 02c3b9f4 with catch @ 02c3bccc */
                    /* catch() { ... } // from try @ 02c3b9dc with catch @ 02c3bcd0 */
                    /* catch() { ... } // from try @ 02c3bc64 with catch @ 02c3bcd4 */
                    /* catch() { ... } // from try @ 02c3ba30 with catch @ 02c3bcd8 */
        if (((*(long *)(param_1 + 0x68) != 0) &&
            (((lVar4 = System_Lazy_object___get_Value_34b5d60
                                 (*(long *)(param_1 + 0x68),*(undefined8 *)puVar2), lVar4 != 0 &&
              (*(long *)(lVar4 + 0x28) != 0)) &&
             (lVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__get_Section_2b2f7b8
                                (), lVar4 != 0)))) &&
           (uVar7 = UnityEngine_Component__get_transform_58657bc(lVar4,0), lVar9 != 0)) {
                    /* catch() { ... } // from try @ 02c3ba18 with catch @ 02c3bcdc */
                    /* catch() { ... } // from try @ 02c3b9bc with catch @ 02c3bce0 */
                    /* catch() { ... } // from try @ 02c3b968 with catch @ 02c3bce4 */
                    /* catch() { ... } // from try @ 02c3b950 with catch @ 02c3bce8 */
                    /* catch() { ... } // from try @ 02c3bcbc with catch @ 02c3bcec */
                    /* catch() { ... } // from try @ 02c3b930 with catch @ 02c3bcf0 */
                    /* catch() { ... } // from try @ 02c3b748 with catch @ 02c3bcf4
                       catch() { ... } // from try @ 02c3b8d8 with catch @ 02c3bcf4 */
                    /* catch() { ... } // from try @ 02c3b2c4 with catch @ 02c3bcf8 */
                    /* catch() { ... } // from try @ 02c3b42c with catch @ 02c3bcfc
                       catch() { ... } // from try @ 02c3bc50 with catch @ 02c3bcfc */
                    /* catch() { ... } // from try @ 02c3b3f0 with catch @ 02c3bd00 */
          _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Show_2d1d1f4
                    (lVar9,uVar10,uVar6,3,0,0,uVar7,0,0,0);
                    /* catch() { ... } // from try @ 02c3b994 with catch @ 02c3bd04 */
                    /* catch() { ... } // from try @ 02c3b82c with catch @ 02c3bd08 */
                    /* catch() { ... } // from try @ 02c3b7d8 with catch @ 02c3bd0c */
                    /* catch() { ... } // from try @ 02c3b7c0 with catch @ 02c3bd10 */
                    /* catch() { ... } // from try @ 02c3bcac with catch @ 02c3bd14 */
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c3b7a0 with catch @ 02c3bd18 */
  FUN_028c284c();
}

