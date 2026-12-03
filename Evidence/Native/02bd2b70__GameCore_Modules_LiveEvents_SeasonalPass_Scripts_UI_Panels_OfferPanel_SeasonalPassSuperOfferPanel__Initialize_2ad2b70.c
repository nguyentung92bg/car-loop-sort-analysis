/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassSuperOfferPanel$$Initialize
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassSuperOfferPanel__Initialize (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassSuperOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassSuperOfferPanel$$Initialize
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassSuperOfferPanel__Initialize
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassSuperOfferPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassSuperOfferPanel__Initialize_2ad2b70
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  
                    /* try { // try from 02bd2b70 to 02cd2b73 has its CatchHandler @ 02bd2b7c */
                    /* try { // try from 02bd2b74 to 02cd2b7f has its CatchHandler @ 02bd2a7c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bd2b70 with catch @ 02bd2b7c
                        */
                    /* try { // try from 02bd2b80 to 02cd2cf3 has its CatchHandler @ 02bd2b80
                       catch() { ... } // from try @ 02bd2b80 with catch @ 02bd2b80
                       catch() { ... } // from try @ 02bd2d00 with catch @ 02bd2b80
                       catch() { ... } // from try @ 02bd2e70 with catch @ 02bd2b80
                       catch() { ... } // from try @ 02bd2ea8 with catch @ 02bd2b80
                       catch() { ... } // from try @ 02bd2f58 with catch @ 02bd2b80 */
  if ((bRam000000000646e7da & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cf60);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e7da = 1;
  }
  _GameCore_Scripts_UI_Panel_Panel__Initialize_2d23a9c(param_1,0);
  puVar2 = PTR_DAT_0607cf60;
  if (*(long *)(param_1 + 0x30) != 0) {
    lVar8 = *(long *)(*(long *)(param_1 + 0x30) + 0x100);
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)puVar2,0);
    if (lVar8 != 0) {
      uVar3 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar3,uVar3,0);
      lVar8 = *(long *)(lVar8 + 0x10);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((bRam000000000648113c & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060e05e0,uVar3,0);
        bRam000000000648113c = 1;
      }
      lVar4 = *(long *)(lVar8 + 0x18);
      if (lVar4 != 0) {
        lVar5 = *(long *)(lVar4 + 0x10);
        lVar7 = *(long *)PTR_DAT_060e05e0;
        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
        if (lVar5 != 0) {
          uVar1 = *(uint *)(lVar4 + 0x18);
          if (uVar1 < *(uint *)(lVar5 + 0x18)) {
            *(uint *)(lVar4 + 0x18) = uVar1 + 1;
            puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
            *puVar6 = uVar3;
            thunk_FUN_028d9024(puVar6,uVar3);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar4,uVar3,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70)
                      );
          }
          *(undefined1 *)(lVar8 + 0x28) = 1;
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

