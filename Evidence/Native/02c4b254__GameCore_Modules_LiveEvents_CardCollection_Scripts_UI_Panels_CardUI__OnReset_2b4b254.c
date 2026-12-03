/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$OnReset
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__OnReset (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$OnReset
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__OnReset
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__OnReset_2b4b254
               (long param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
                    /* try { // try from 02c4b264 to 02d4b26b has its CatchHandler @ 02c4b52c */
  if ((*(long *)(param_1 + 0xf0) != 0) &&
     (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xf0),0), lVar4 != 0
     )) {
                    /* try { // try from 02c4b270 to 02d4b27b has its CatchHandler @ 02c4b528 */
    UnityEngine_GameObject__SetActive_5868b78(lVar4,0,0);
    if ((*(long *)(param_1 + 0xf8) != 0) &&
       (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xf8),0),
       lVar4 != 0)) {
                    /* try { // try from 02c4b298 to 02d4b29b has its CatchHandler @ 02c4b51c */
      UnityEngine_GameObject__SetActive_5868b78(lVar4,0,0);
                    /* try { // try from 02c4b2a0 to 02d4b2ab has its CatchHandler @ 02c4b524 */
      if ((bRam000000000646ebdb & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607e748);
        FUN_028c25b8(PTR_DAT_06074238);
        FUN_028c25b8(PTR_DAT_0607f370);
        FUN_028c25b8(PTR_DAT_0607f378);
        bRam000000000646ebdb = 1;
      }
      uStack_48 = *(undefined8 *)(param_1 + 0x128);
      uStack_50 = *(undefined8 *)(param_1 + 0x120);
      uStack_40 = *(undefined8 *)(param_1 + 0x130);
      if ((char)uStack_50 != '\0') {
        if ((*(long *)(param_1 + 0x28) == 0) ||
           (lVar4 = System_Lazy_object___get_Value_34b5d60
                              (*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_06074238),
           puVar2 = PTR_DAT_0607f378, lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar4 = *(long *)(lVar4 + 0x28);
        puVar1 = (undefined8 *)(param_1 + 0x120);
        if (lVar4 != 0) {
          uStack_48 = *(undefined8 *)(param_1 + 0x128);
          uStack_50 = *puVar1;
          uStack_40 = *(undefined8 *)(param_1 + 0x130);
          uVar3 = System_Nullable_ValueTuple_object__object____get_Value_37d07c4
                            (&uStack_50,*(undefined8 *)PTR_DAT_0607f378);
          uStack_48 = *(undefined8 *)(param_1 + 0x128);
          uStack_50 = *puVar1;
          uStack_40 = *(undefined8 *)(param_1 + 0x130);
          System_Nullable_ValueTuple_object__object____get_Value_37d07c4
                    (&uStack_50,*(undefined8 *)puVar2);
          _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__ResetCardIcon_2b3a434
                    (lVar4,uVar3,extraout_x1,0);
        }
        uStack_50 = 0;
        uStack_48 = 0;
        uStack_40 = 0;
        *puVar1 = 0;
        *(undefined8 *)(param_1 + 0x128) = 0;
        *(undefined8 *)(param_1 + 0x130) = 0;
        thunk_FUN_028d9024(param_1 + 0x128,0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

