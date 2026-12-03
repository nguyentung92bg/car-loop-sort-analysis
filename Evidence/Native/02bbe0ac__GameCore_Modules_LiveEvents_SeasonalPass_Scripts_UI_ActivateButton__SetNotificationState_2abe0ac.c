/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ActivateButton$$SetNotificationState
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__SetNotificationState (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ActivateButton$$SetNotificationState
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__SetNotificationState
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__SetNotificationState_2abe0ac
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_38;
  
  if ((bRam000000000646e73b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cab8);
    FUN_028c25b8(PTR_DAT_06076bb8);
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_06076bc0);
    bRam000000000646e73b = 1;
  }
  lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__get_SeasonalPass_2abdca4
                    (param_1);
  if (lVar5 == 0) goto LAB_02bbe260;
  if ((bRam000000000646e6ec & 1) == 0) {
                    /* try { // try from 02bbe120 to 02cbe123 has its CatchHandler @ 02bbe128 */
                    /* try { // try from 02bbe124 to 02cbe127 has its CatchHandler @ 02bbe12c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bbe120 with catch @ 02bbe128
                       try { // try from 02bbe128 to 02cbe143 has its CatchHandler @ 02bbe054 */
    FUN_028c25b8(PTR_DAT_06074720);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bbe074 with catch @ 02bbe12c
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02bbe124 with catch @ 02bbe12c
                        */
    bRam000000000646e6ec = 1;
  }
                    /* try { // try from 02bbe144 to 02cbe15b has its CatchHandler @ 02bbe240 */
  if ((*(long *)(lVar5 + 0x20) == 0) || (*(int *)(*(long *)(lVar5 + 0x20) + 0x5c) != 2)) {
LAB_02bbe178:
    bVar3 = false;
  }
  else {
    lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__get_SeasonalPass_2abdca4
                      (param_1);
    if (lVar5 == 0) goto LAB_02bbe260;
    iVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetTargetPassOffer_2ab7ca8
                      ();
    if (iVar4 == 0) goto LAB_02bbe178;
                    /* try { // try from 02bbe15c to 02cbe22f has its CatchHandler @ 02bbe054 */
    lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__get_SeasonalPass_2abdca4
                      (param_1);
    if (lVar5 == 0) goto LAB_02bbe260;
    iVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_SeenPassOffer_2ab7248
                      ();
    bVar3 = iVar4 != 6;
  }
  lVar5 = *(long *)(param_1 + 0x58);
  uStack_38 = 0;
  System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,2,*(undefined8 *)PTR_DAT_06076bb8);
  if (lVar5 != 0) {
    _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54
              (lVar5,bVar3,uStack_38,*(undefined8 *)PTR_DAT_06076bc0,0);
    puVar1 = PTR_DAT_060713b0;
    if (bVar3 == false) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bbe244 with catch @ 02bbe250
                        */
      return;
    }
    if (*(long *)(param_1 + 0x38) != 0) {
      lVar5 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      puVar2 = PTR_DAT_0607cab8;
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,param_1,*(undefined8 *)PTR_DAT_0607cab8,0)
      ;
      if (lVar5 != 0) {
        UnityEngine_Events_UnityEvent__RemoveListener_587b858(lVar5,uVar6,0);
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar5 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
          uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02bbe230 to 02cbe23f has its CatchHandler @ 02bbe240 */
          UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,param_1,*(undefined8 *)puVar2,0);
          if (lVar5 != 0) {
                    /* catch() { ... } // from try @ 02bbe144 with catch @ 02bbe240
                       catch() { ... } // from try @ 02bbe230 with catch @ 02bbe240 */
                    /* try { // try from 02bbe244 to 02cbe247 has its CatchHandler @ 02bbe250 */
                    /* try { // try from 02bbe248 to 02cbe253 has its CatchHandler @ 02bbe054 */
            UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar5,uVar6,0);
            return;
          }
        }
      }
    }
  }
LAB_02bbe260:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02bbe284 with catch @ 02bbe260
                       catch() { ... } // from try @ 02bbe334 with catch @ 02bbe260
                       catch() { ... } // from try @ 02bbe368 with catch @ 02bbe260
                       catch() { ... } // from try @ 02bbe454 with catch @ 02bbe260 */
  FUN_028c284c();
}

