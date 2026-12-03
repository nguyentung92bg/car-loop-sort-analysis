/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$Initialize
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__Initialize (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$Initialize
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__Initialize
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__Initialize_2ac5618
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
  
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bc5600 with catch @ 02bc5618
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bc5524 with catch @ 02bc561c
                        */
  if ((bRam000000000646e768 & 1) == 0) {
                    /* try { // try from 02bc5634 to 02cc5637 has its CatchHandler @ 02bc5658 */
                    /* try { // try from 02bc5638 to 02cc565f has its CatchHandler @ 02bc53e8 */
    FUN_028c25b8(PTR_DAT_0607cc38);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e768 = 1;
  }
                    /* catch() { ... } // from try @ 02bc5634 with catch @ 02bc5658 */
  _GameCore_Scripts_UI_Panel_Panel__Initialize_2d23a9c(param_1,0);
  puVar2 = PTR_DAT_0607cc38;
                    /* try { // try from 02bc5660 to 02cc5667 has its CatchHandler @ 02bc567c */
  if (*(long *)(param_1 + 0x38) != 0) {
                    /* try { // try from 02bc5668 to 02cc5673 has its CatchHandler @ 02bc53e8 */
    lVar8 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
                    /* try { // try from 02bc5674 to 02cc567b has its CatchHandler @ 02bc567c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bc5660 with catch @ 02bc567c
                       catch(type#2 @ 00000000) { ... } // from try @ 02bc5674 with catch @ 02bc567c
                        */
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

