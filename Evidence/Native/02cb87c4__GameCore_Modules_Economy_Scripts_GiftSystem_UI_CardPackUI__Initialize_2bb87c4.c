/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackUI$$Initialize
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__Initialize (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackUI$$Initialize
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__Initialize
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__Initialize_2bb87c4
               (long param_1,long param_2)

{
  byte bVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  
  puVar2 = PTR_DAT_06081928;
  if ((bRam000000000646f02c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e20);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06081928);
    bRam000000000646f02c = 1;
  }
  *(long *)(param_1 + 0x28) = param_2;
  thunk_FUN_028d9024((long *)(param_1 + 0x28),param_2);
  uVar4 = *(undefined8 *)(param_1 + 0x50);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__Ensure_2bbf584
            (uVar4);
  if (param_2 == 0) goto LAB_02cb89a4;
  plVar5 = *(long **)(param_2 + 0x20);
  if (plVar5 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06080e20 + 0x130);
    if ((*(byte *)(*plVar5 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*plVar5 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06080e20)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar5);
    }
  }
  plVar6 = (long *)(param_1 + 0x60);
  lVar7 = *plVar6;
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(lVar7,0,0);
  if ((uVar3 & 1) == 0) {
    if ((*plVar6 == 0) || (plVar5 == (long *)0x0)) goto LAB_02cb89a4;
    if (*(int *)(*plVar6 + 0x1c) != *(int *)((long)plVar5 + 0x1c)) goto LAB_02cb88d8;
  }
  else {
LAB_02cb88d8:
    *(long **)(param_1 + 0x60) = plVar5;
    thunk_FUN_028d9024(plVar6,plVar5);
    _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetAssets_2bc3700(param_1,param_2);
    if (plVar5 == (long *)0x0) goto LAB_02cb89a4;
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    UnityEngine_GameObject__SetActive_5868b78
              (*(long *)(param_1 + 0x38),*(int *)((long)plVar5 + 0x1c) == 4,0);
    _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetCountBadgeState_2bc3808
              (param_1,1 < *(int *)(param_2 + 0x18));
    uVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar4,0,0);
    lVar7 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    if (lVar7 != 0) {
      if (pcRam0000000006480e10 == (code *)0x0) {
        pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
      }
      (*pcRam0000000006480e10)(lVar7,&stack0xffffffffffffffd0);
      return;
    }
  }
LAB_02cb89a4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

