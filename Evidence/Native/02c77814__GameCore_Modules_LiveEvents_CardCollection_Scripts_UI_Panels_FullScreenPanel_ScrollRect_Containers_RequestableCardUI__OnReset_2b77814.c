/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$OnReset
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__OnReset (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$OnReset
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__OnReset
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__OnReset_2b77814
               (long param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x38),0,0);
                    /* try { // try from 02c7782c to 02d77833 has its CatchHandler @ 02c778a0 */
  if ((*(long *)(param_1 + 0x38) != 0) &&
     (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0), lVar4 != 0
     )) {
                    /* try { // try from 02c77844 to 02d7784f has its CatchHandler @ 02c7789c */
    UnityEngine_GameObject__SetActive_5868b78(lVar4,0,0);
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__SetMask_2b76e98
              (param_1,0,0);
    lVar4 = *(long *)(param_1 + 0x28);
    if (lVar4 != 0) {
      uVar5 = 0;
                    /* try { // try from 02c7786c to 02d7786f has its CatchHandler @ 02c778e4 */
      if ((*(long *)(lVar4 + 0xf0) != 0) &&
         (auVar6 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(lVar4 + 0xf0),0),
         uVar5 = auVar6._8_8_, auVar6._0_8_ != 0)) {
        UnityEngine_GameObject__SetActive_5868b78(auVar6._0_8_,0,0);
        uVar5 = extraout_x1_00;
        if ((*(long *)(lVar4 + 0xf8) != 0) &&
           (auVar6 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(lVar4 + 0xf8),0),
           uVar5 = auVar6._8_8_, auVar6._0_8_ != 0)) {
          UnityEngine_GameObject__SetActive_5868b78(auVar6._0_8_,0,0);
          if ((bRam000000000646ebdb & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0607e748);
            FUN_028c25b8(PTR_DAT_06074238);
            FUN_028c25b8(PTR_DAT_0607f370);
            FUN_028c25b8(PTR_DAT_0607f378);
            bRam000000000646ebdb = 1;
          }
          uStack_48 = *(undefined8 *)(lVar4 + 0x128);
          uStack_50 = *(undefined8 *)(lVar4 + 0x120);
          uStack_40 = *(undefined8 *)(lVar4 + 0x130);
          if ((char)uStack_50 != '\0') {
            if ((*(long *)(lVar4 + 0x28) == 0) ||
               (lVar3 = System_Lazy_object___get_Value_34b5d60
                                  (*(long *)(lVar4 + 0x28),*(undefined8 *)PTR_DAT_06074238),
               puVar2 = PTR_DAT_0607f378, lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar3 = *(long *)(lVar3 + 0x28);
            puVar1 = (undefined8 *)(lVar4 + 0x120);
            if (lVar3 != 0) {
              uStack_48 = *(undefined8 *)(lVar4 + 0x128);
              uStack_50 = *puVar1;
              uStack_40 = *(undefined8 *)(lVar4 + 0x130);
              uVar5 = System_Nullable_ValueTuple_object__object____get_Value_37d07c4
                                (&uStack_50,*(undefined8 *)PTR_DAT_0607f378);
              uStack_48 = *(undefined8 *)(lVar4 + 0x128);
              uStack_50 = *puVar1;
              uStack_40 = *(undefined8 *)(lVar4 + 0x130);
              System_Nullable_ValueTuple_object__object____get_Value_37d07c4
                        (&uStack_50,*(undefined8 *)puVar2);
              _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__ResetCardIcon_2b3a434
                        (lVar3,uVar5,extraout_x1,0);
            }
            uStack_50 = 0;
            uStack_48 = 0;
            uStack_40 = 0;
            *puVar1 = 0;
            *(undefined8 *)(lVar4 + 0x128) = 0;
            *(undefined8 *)(lVar4 + 0x130) = 0;
            thunk_FUN_028d9024(lVar4 + 0x128,0);
          }
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(0,uVar5);
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c77870 to 02d77873 has its CatchHandler @ 02c778fc */
  FUN_028c284c();
}

