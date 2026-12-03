/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$SetRewards
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__SetRewards (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$SetRewards
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__SetRewards
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__SetRewards_2ad0f20
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd0e98 with catch @ 02bd0f20
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd0e9c with catch @ 02bd0f24
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd0ebc with catch @ 02bd0f28
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd0e44 with catch @ 02bd0f2c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd0f18 with catch @ 02bd0f30
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd0d98 with catch @ 02bd0f34
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd0ddc with catch @ 02bd0f38
                        */
  if ((bRam000000000646e7c8 & 1) == 0) {
                    /* try { // try from 02bd0f50 to 02cd0f53 has its CatchHandler @ 02bd0f74 */
    FUN_028c25b8(PTR_DAT_060747a0);
                    /* try { // try from 02bd0f54 to 02cd0f7b has its CatchHandler @ 02bd0a70 */
    FUN_028c25b8(PTR_DAT_060747a8);
    FUN_028c25b8(PTR_DAT_060747b0);
                    /* catch() { ... } // from try @ 02bd0f50 with catch @ 02bd0f74 */
    FUN_028c25b8(PTR_DAT_0607cf10);
                    /* try { // try from 02bd0f7c to 02cd0f83 has its CatchHandler @ 02bd0f98 */
    FUN_028c25b8(PTR_DAT_060747b8);
                    /* try { // try from 02bd0f84 to 02cd0f8f has its CatchHandler @ 02bd0a70 */
    FUN_028c25b8(PTR_DAT_0607cf18);
                    /* try { // try from 02bd0f90 to 02cd0f97 has its CatchHandler @ 02bd0f98 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bd0f7c with catch @ 02bd0f98
                       catch(type#2 @ 00000000) { ... } // from try @ 02bd0f90 with catch @ 02bd0f98
                        */
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646e7c8 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__MergeRewards_2ad1180
            (param_1);
  puVar6 = PTR_DAT_0607cf18;
  puVar5 = PTR_DAT_0607cf10;
  puVar4 = PTR_DAT_060747a8;
  puVar3 = PTR_DAT_060747a0;
  puVar2 = PTR_DAT_06071438;
  if (*(long *)(param_1 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_88,*(long *)(param_1 + 0x70),*(undefined8 *)PTR_DAT_060747b8);
  uStack_68 = uStack_80;
  uStack_70 = uStack_88;
  uStack_60 = uStack_78;
  while( true ) {
    uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_70,*(undefined8 *)puVar4);
    uVar7 = uStack_60;
    if ((uVar8 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_70,*(undefined8 *)puVar3);
      return;
    }
    if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar9 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                      (**(long **)(*(long *)puVar2 + 0xb8),0x4f0,*(undefined8 *)(param_1 + 0x68),0,0
                       ,0,0,*(undefined8 *)puVar6);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_LastChanceRewardView__Initialize_2ac91bc
              (lVar9,uVar7);
    lVar10 = *(long *)(param_1 + 0x80);
    if (lVar10 == 0) break;
    lVar11 = *(long *)(lVar10 + 0x10);
    lVar13 = *(long *)puVar5;
    *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar1 = *(uint *)(lVar10 + 0x18);
    if (uVar1 < *(uint *)(lVar11 + 0x18)) {
      *(uint *)(lVar10 + 0x18) = uVar1 + 1;
      plVar12 = (long *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
      *plVar12 = lVar9;
      thunk_FUN_028d9024(plVar12,lVar9);
    }
    else {
      System_Collections_Generic_List_object___AddWithResize_35b37f0
                (lVar10,lVar9,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

