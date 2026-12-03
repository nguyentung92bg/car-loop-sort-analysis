/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$Initialize
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__Initialize (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$Initialize
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__Initialize
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__Initialize_2ad446c
               (long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  
                    /* try { // try from 02bd4478 to 02cd4497 has its CatchHandler @ 02bd4518 */
  if ((bRam000000000646e7e5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cfb0);
    FUN_028c25b8(PTR_DAT_0607cac0);
    FUN_028c25b8(PTR_DAT_0607cfb8);
                    /* try { // try from 02bd44ac to 02cd44b7 has its CatchHandler @ 02bd4510 */
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e7e5 = 1;
  }
                    /* try { // try from 02bd44cc to 02cd44d7 has its CatchHandler @ 02bd450c */
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  puVar3 = PTR_DAT_0607cfb8;
  puVar2 = PTR_DAT_060713b0;
  if (param_1[7] != 0) {
                    /* try { // try from 02bd44d8 to 02cd44ff has its CatchHandler @ 02bd4360 */
    lVar9 = *(long *)(param_1[7] + 0x100);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                    /* try { // try from 02bd4500 to 02cd4503 has its CatchHandler @ 02bd4508 */
                    /* try { // try from 02bd4504 to 02cd452f has its CatchHandler @ 02bd4360 */
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar3,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd4500 with catch @ 02bd4508
                        */
    if (lVar9 != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd44cc with catch @ 02bd450c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd44ac with catch @ 02bd4510
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd445c with catch @ 02bd4514
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd4478 with catch @ 02bd4518
                        */
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar9,uVar4,0);
      puVar3 = PTR_DAT_0607cfb0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd4460 with catch @ 02bd451c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd4440 with catch @ 02bd4520
                        */
      if (param_1[6] != 0) {
        lVar9 = *(long *)(param_1[6] + 0x100);
                    /* try { // try from 02bd4530 to 02cd4533 has its CatchHandler @ 02bd4558 */
                    /* try { // try from 02bd4534 to 02cd455f has its CatchHandler @ 02bd4360 */
        uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar3,0);
        if (lVar9 != 0) {
                    /* catch() { ... } // from try @ 02bd4530 with catch @ 02bd4558 */
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar9,uVar4,0);
          puVar3 = PTR_DAT_0607cac0;
                    /* try { // try from 02bd4560 to 02cd4567 has its CatchHandler @ 02bd457c */
          if (param_1[0xd] != 0) {
                    /* try { // try from 02bd4568 to 02cd4573 has its CatchHandler @ 02bd4360 */
            lVar9 = *(long *)(param_1[0xd] + 0x100);
                    /* try { // try from 02bd4574 to 02cd457b has its CatchHandler @ 02bd457c */
            uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bd4560 with catch @ 02bd457c
                       catch(type#2 @ 00000000) { ... } // from try @ 02bd4574 with catch @ 02bd457c
                        */
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar3,0);
            if (lVar9 != 0) {
              uVar4 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar4,uVar4,0);
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000648113c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060e05e0,uVar4,0);
                bRam000000000648113c = 1;
              }
              lVar5 = *(long *)(lVar9 + 0x18);
              if (lVar5 != 0) {
                lVar6 = *(long *)(lVar5 + 0x10);
                lVar8 = *(long *)PTR_DAT_060e05e0;
                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                if (lVar6 != 0) {
                  uVar1 = *(uint *)(lVar5 + 0x18);
                  if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                    *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                    puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar7 = uVar4;
                    thunk_FUN_028d9024(puVar7,uVar4);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar5,uVar4,
                               *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                  }
                  *(undefined1 *)(lVar9 + 0x28) = 1;
                  return;
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

