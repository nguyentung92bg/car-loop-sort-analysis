/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.LastChanceRewardView$$Initialize
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_LastChanceRewardView__Initialize (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_LastChanceRewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.LastChanceRewardView$$Initialize
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_LastChanceRewardView__Initialize
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_LastChanceRewardView_o*
   __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_LastChanceRewardView__Initialize_2ac91bc
               (long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  
  puVar4 = PTR_DAT_06072810;
  puVar3 = PTR_DAT_06072808;
  puVar2 = PTR_DAT_060727f8;
  if ((bRam000000000646e784 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727f8);
    FUN_028c25b8(PTR_DAT_06072800);
    FUN_028c25b8(PTR_DAT_06072808);
    FUN_028c25b8(PTR_DAT_06072810);
    bRam000000000646e784 = 1;
  }
  plVar10 = *(long **)(param_1 + 0x28);
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack___ctor_2b97324(lVar5,0);
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar6,*(undefined8 *)puVar3);
  if (lVar6 != 0) {
    lVar8 = *(long *)(lVar6 + 0x10);
    lVar9 = *(long *)PTR_DAT_06072800;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (lVar8 != 0) {
      uVar1 = *(uint *)(lVar6 + 0x18);
      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar1 + 1;
        puVar7 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
        *puVar7 = param_2;
        thunk_FUN_028d9024(puVar7,param_2);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar6,param_2,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
      }
      if (lVar5 != 0) {
        *(long *)(lVar5 + 0x18) = lVar6;
        thunk_FUN_028d9024((long *)(lVar5 + 0x18),lVar6);
        if (plVar10 != (long *)0x0) {
                    /* try { // try from 02bc92e0 to 02cc9377 has its CatchHandler @ 02bc92e0
                       catch() { ... } // from try @ 02bc92e0 with catch @ 02bc92e0
                       catch() { ... } // from try @ 02bc9394 with catch @ 02bc92e0
                       catch() { ... } // from try @ 02bc9404 with catch @ 02bc92e0
                       catch() { ... } // from try @ 02bc9444 with catch @ 02bc92e0 */
                    /* WARNING: Could not recover jumptable at 0x02bc9318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar10 + 0x1f8))
                    (_UNK_012b5f30,plVar10,lVar5,0,0,0,0,0,*(undefined8 *)(*plVar10 + 0x200));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

