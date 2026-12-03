/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$OnProductHolderInitialized
void _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__OnProductHolderInitialized (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this, _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$OnProductHolderInitialized
   void _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__OnProductHolderInitialized
   (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this,
   _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* holder, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__OnProductHolderInitialized_29da86c
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  
  if ((bRam000000000646dfc8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a50);
    FUN_028c25b8(PTR_DAT_060785d0);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dfc8 = 1;
  }
  lVar4 = _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_ProductHolder_29da0a4(param_1);
  if ((lVar4 == 0) ||
     (lVar4 = _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_ProductHolder_29da0a4(param_1),
     puVar1 = PTR_DAT_06070fe0, lVar4 != param_2)) {
    return;
  }
  lVar4 = *(long *)PTR_DAT_06070fe0;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_06072a50;
  uVar7 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0xa8);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072a50);
  System_Action_object____ctor_3688f8c(uVar5,param_1,*(undefined8 *)PTR_DAT_060785d0,0);
  lVar4 = System_Delegate__Remove_4ef969c(uVar7,uVar5,0);
  if (lVar4 == 0) {
    lVar6 = 0;
    plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xa8);
    *plVar8 = 0;
  }
  else {
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
    plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xa8);
    *plVar8 = lVar6;
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
  }
  thunk_FUN_028d9024(plVar8,lVar6);
  uVar3 = _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_CanBeDisplayed_29da0ec(param_1);
  lVar4 = *(long *)(param_1 + 0x28);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (pcRam00000000064806b0 == (code *)0x0) {
    pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
  }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064806b0)(lVar4,uVar3 & 1);
  return;
}

