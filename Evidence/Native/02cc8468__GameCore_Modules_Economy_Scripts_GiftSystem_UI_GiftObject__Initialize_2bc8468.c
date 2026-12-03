/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftObject$$Initialize
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject__Initialize (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject_o* __this, _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAsset_o* chestAsset, System_Collections_Generic_List_IInventoryItemUIObject__o* rewards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftObject$$Initialize
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject__Initialize
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject_o* __this,
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAsset_o* chestAsset,
   System_Collections_Generic_List_IInventoryItemUIObject__o* rewards, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject__Initialize_2bc8468
               (long param_1,long param_2,undefined8 param_3)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_06081928;
  if ((bRam000000000646f055 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081928);
    bRam000000000646f055 = 1;
  }
                    /* try { // try from 02cc84ac to 02dc84bb has its CatchHandler @ 02cc84bc */
  *(undefined8 *)(param_1 + 0x80) = param_3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x80),param_3);
                    /* catch() { ... } // from try @ 02cc83c8 with catch @ 02cc84bc
                       catch() { ... } // from try @ 02cc84ac with catch @ 02cc84bc */
                    /* try { // try from 02cc84c0 to 02dc84c3 has its CatchHandler @ 02cc84cc */
  uVar3 = *(undefined8 *)(param_1 + 0x38);
                    /* try { // try from 02cc84c4 to 02dc84cf has its CatchHandler @ 02cc7fbc */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02cc84c0 with catch @ 02cc84cc */
    FUN_028c272c();
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__Ensure_2bbf584
            (uVar3);
  if ((param_2 != 0) && (*(long *)(param_1 + 0x38) != 0)) {
    *(undefined8 *)(*(long *)(param_1 + 0x38) + 0xd8) = *(undefined8 *)(param_2 + 0x18);
    thunk_FUN_028d9024();
    if (*(long *)(param_1 + 0x38) != 0) {
      Spine_Unity_SkeletonGraphic__Initialize_50e1674(*(long *)(param_1 + 0x38),1,0);
      plVar2 = *(long **)(param_1 + 0x38);
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0x298))(plVar2,*(undefined8 *)(*plVar2 + 0x2a0));
        plVar2 = *(long **)(param_1 + 0x38);
        if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02cc8558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar2 + 0x2a8))(plVar2,*(undefined8 *)(*plVar2 + 0x2b0));
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

