/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$SetAssets
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetAssets (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CollectionInfo_CollectionInfo_o* info, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$SetAssets
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetAssets
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CollectionInfo_CollectionInfo_o* info, int32_t state,
   const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetAssets_2bc71d0
               (long param_1,undefined8 param_2,undefined4 param_3)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  
                    /* catch() { ... } // from try @ 02cc711c with catch @ 02cc71d0 */
  puVar4 = PTR_DAT_06072a18;
                    /* catch() { ... } // from try @ 02cc710c with catch @ 02cc71d4 */
                    /* catch() { ... } // from try @ 02cc7104 with catch @ 02cc71d8 */
                    /* catch() { ... } // from try @ 02cc71b8 with catch @ 02cc71dc */
                    /* catch() { ... } // from try @ 02cc70cc with catch @ 02cc71e0 */
                    /* catch() { ... } // from try @ 02cc7030 with catch @ 02cc71e4 */
                    /* catch() { ... } // from try @ 02cc7008 with catch @ 02cc71e8 */
                    /* catch() { ... } // from try @ 02cc71b4 with catch @ 02cc71ec */
                    /* catch() { ... } // from try @ 02cc71b0 with catch @ 02cc71f0 */
                    /* catch() { ... } // from try @ 02cc706c with catch @ 02cc71f4 */
                    /* catch() { ... } // from try @ 02cc70bc with catch @ 02cc71f8
                       catch() { ... } // from try @ 02cc70f8 with catch @ 02cc71f8
                       catch() { ... } // from try @ 02cc71bc with catch @ 02cc71f8 */
  if ((bRam000000000646f046 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a18);
                    /* try { // try from 02cc720c to 02dc720f has its CatchHandler @ 02cc723c */
                    /* try { // try from 02cc7210 to 02dc725b has its CatchHandler @ 02cc6f44 */
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646f046 = 1;
  }
                    /* catch() { ... } // from try @ 02cc720c with catch @ 02cc723c */
  if ((((**(long **)(*(long *)puVar4 + 0xb8) != 0) &&
       (lVar5 = *(long *)(**(long **)(*(long *)puVar4 + 0xb8) + 0x48), lVar5 != 0)) &&
      (lVar5 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog__GetAsset_2bb7178
                         (lVar5,param_2), lVar5 != 0)) && (*(long *)(param_1 + 0x40) != 0)) {
    *(undefined8 *)(*(long *)(param_1 + 0x40) + 0xd8) = *(undefined8 *)(lVar5 + 0x18);
    thunk_FUN_028d9024();
                    /* try { // try from 02cc725c to 02dc7267 has its CatchHandler @ 02cc7268 */
    if (*(long *)(param_1 + 0x48) != 0) {
      *(undefined8 *)(*(long *)(param_1 + 0x48) + 0xd8) = *(undefined8 *)(lVar5 + 0x18);
                    /* catch() { ... } // from try @ 02cc725c with catch @ 02cc7268 */
      thunk_FUN_028d9024();
      uVar6 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__GetSpineKey_2bc7568
                        (param_1,lVar5,param_3);
      uVar7 = System_String__IsNullOrEmpty_4d38190(uVar6,0);
      lVar5 = *(long *)(param_1 + 0x40);
      if (lVar5 != 0) {
        if ((uVar7 & 1) == 0) {
          *(undefined8 *)(lVar5 + 0x118) = uVar6;
          thunk_FUN_028d9024(lVar5 + 0x118,uVar6);
          lVar5 = *(long *)(param_1 + 0x48);
          if (lVar5 == 0) goto LAB_02cc73a8;
          *(undefined8 *)(lVar5 + 0x118) = uVar6;
          thunk_FUN_028d9024(lVar5 + 0x118,uVar6);
        }
        else {
          lVar5 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444(lVar5,0);
          if (lVar5 == 0) goto LAB_02cc73a8;
          Spine_AnimationState__ClearTracks_50a8258(lVar5,0);
          if ((*(long *)(param_1 + 0x40) == 0) ||
             (lVar5 = Spine_Unity_SkeletonGraphic__get_Skeleton_50df45c(*(long *)(param_1 + 0x40),0)
             , lVar5 == 0)) goto LAB_02cc73a8;
          Spine_Skeleton__SetToSetupPose_50babfc(lVar5,0);
          if ((*(long *)(param_1 + 0x48) == 0) ||
             (lVar5 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444
                                (*(long *)(param_1 + 0x48),0), lVar5 == 0)) goto LAB_02cc73a8;
          Spine_AnimationState__ClearTracks_50a8258(lVar5,0);
          if ((*(long *)(param_1 + 0x48) == 0) ||
             (lVar5 = Spine_Unity_SkeletonGraphic__get_Skeleton_50df45c(*(long *)(param_1 + 0x48),0)
             , lVar5 == 0)) goto LAB_02cc73a8;
          Spine_Skeleton__SetToSetupPose_50babfc(lVar5,0);
        }
        if (*(long *)(param_1 + 0x40) != 0) {
          Spine_Unity_SkeletonGraphic__Initialize_50e1674(*(long *)(param_1 + 0x40),1,0);
          puVar4 = PTR_DAT_0606e348;
          lVar5 = *(long *)(param_1 + 0x40);
          if (lVar5 != 0) {
            *(undefined8 *)(lVar5 + 0x118) = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
            thunk_FUN_028d9024(lVar5 + 0x118);
            if (*(long *)(param_1 + 0x48) != 0) {
              Spine_Unity_SkeletonGraphic__Initialize_50e1674(*(long *)(param_1 + 0x48),1,0);
              lVar5 = *(long *)(param_1 + 0x48);
              if (lVar5 != 0) {
                *(undefined8 *)(lVar5 + 0x118) = **(undefined8 **)(*(long *)puVar4 + 0xb8);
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
      }
    }
  }
LAB_02cc73a8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

