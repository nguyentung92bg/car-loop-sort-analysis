/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ActivateButton$$InitializeUI
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__InitializeUI (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ActivateButton$$InitializeUI
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__InitializeUI
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__InitializeUI_2abde44
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uStack_38;
  
  if ((bRam000000000646e73a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074f78);
    FUN_028c25b8(PTR_DAT_06075010);
    FUN_028c25b8(PTR_DAT_06075018);
    FUN_028c25b8(PTR_DAT_06075020);
    FUN_028c25b8(PTR_DAT_06075028);
    FUN_028c25b8(PTR_DAT_06075030);
    bRam000000000646e73a = 1;
  }
  lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__get_CurrentTemplate_2abdd24
                    (param_5);
  if ((lVar5 == 0) || (*(long *)(param_5 + 0x38) == 0)) {
LAB_02bbe0a8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_Behaviour__set_enabled_5864cc8
            (*(long *)(param_5 + 0x38),*(undefined1 *)(lVar5 + 0x30),0);
  if ((*(long *)(param_5 + 0x38) == 0) ||
     (lVar6 = UnityEngine_UI_Selectable__get_image_5ace0f4(*(long *)(param_5 + 0x38),0), lVar6 == 0)
     ) goto LAB_02bbe0a8;
  UnityEngine_UI_Image__set_sprite_5953204(lVar6,*(undefined8 *)(lVar5 + 0x18),0);
  if (*(long *)(lVar5 + 0x20) == 0) goto LAB_02bbe0a8;
  lVar6 = *(long *)(param_5 + 0x40);
  uVar9 = UnityEngine_Material__GetColor_5844e80
                    (*(long *)(lVar5 + 0x20),*(undefined8 *)PTR_DAT_06075028,0);
  lVar8 = *(long *)(lVar5 + 0x20);
  if (lVar8 == 0) goto LAB_02bbe0a8;
  uVar7 = UnityEngine_Material__get_shader_5844d2c(lVar8,0);
  if (*(long *)(lVar5 + 0x20) == 0) goto LAB_02bbe0a8;
  uVar10 = UnityEngine_Material__GetFloat_5846db0
                     (*(long *)(lVar5 + 0x20),*(undefined8 *)PTR_DAT_06075030,0);
  if (*(long *)(lVar5 + 0x20) == 0) goto LAB_02bbe0a8;
  uVar11 = UnityEngine_Material__GetFloat_5846db0
                     (*(long *)(lVar5 + 0x20),*(undefined8 *)PTR_DAT_06075020,0);
  if (*(long *)(lVar5 + 0x20) == 0) goto LAB_02bbe0a8;
  uVar12 = UnityEngine_Material__GetFloat_5846db0
                     (*(long *)(lVar5 + 0x20),*(undefined8 *)PTR_DAT_06075010,0);
  puVar1 = PTR_DAT_06074f78;
  if (*(long *)(lVar5 + 0x20) == 0) goto LAB_02bbe0a8;
  uVar13 = UnityEngine_Material__GetFloat_5846db0
                     (*(long *)(lVar5 + 0x20),*(undefined8 *)PTR_DAT_06075018,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__GetModifiedUnderlayMaterial_294f218
                    (uVar9,param_2,param_3,param_4,uVar10,uVar11,uVar12,uVar13,lVar8,uVar7,0);
  puVar1 = PTR_DAT_060711c8;
  if (lVar6 == 0) goto LAB_02bbe0a8;
  TMPro_TMP_Text__set_fontMaterial_577e3a8(lVar6,uVar9,0);
  uVar7 = *(undefined8 *)(param_5 + 0x40);
  uVar9 = *(undefined8 *)(lVar5 + 0x28);
                    /* catch() { ... } // from try @ 02bbe078 with catch @ 02bbe054
                       catch() { ... } // from try @ 02bbe128 with catch @ 02bbe054
                       catch() { ... } // from try @ 02bbe15c with catch @ 02bbe054
                       catch() { ... } // from try @ 02bbe248 with catch @ 02bbe054 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(uVar9,0,0);
                    /* try { // try from 02bbe074 to 02cbe077 has its CatchHandler @ 02bbe12c */
                    /* try { // try from 02bbe078 to 02cbe11f has its CatchHandler @ 02bbe054 */
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar7,uVar9,0,0);
  if ((bRam000000000646e73b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cab8);
    FUN_028c25b8(PTR_DAT_06076bb8);
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_06076bc0);
    bRam000000000646e73b = 1;
  }
  lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__get_SeasonalPass_2abdca4
                    (param_5);
  if (lVar5 == 0) goto LAB_02bbe260;
  if ((bRam000000000646e6ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
    bRam000000000646e6ec = 1;
  }
  if ((*(long *)(lVar5 + 0x20) == 0) || (*(int *)(*(long *)(lVar5 + 0x20) + 0x5c) != 2)) {
LAB_02bbe178:
    bVar3 = false;
  }
  else {
    lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__get_SeasonalPass_2abdca4
                      (param_5);
    if (lVar5 == 0) goto LAB_02bbe260;
    iVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetTargetPassOffer_2ab7ca8
                      ();
    if (iVar4 == 0) goto LAB_02bbe178;
    lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ActivateButton__get_SeasonalPass_2abdca4
                      (param_5);
    if (lVar5 == 0) goto LAB_02bbe260;
    iVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_SeenPassOffer_2ab7248
                      ();
    bVar3 = iVar4 != 6;
  }
  lVar5 = *(long *)(param_5 + 0x58);
  uStack_38 = 0;
  System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,2,*(undefined8 *)PTR_DAT_06076bb8);
  if (lVar5 != 0) {
    _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54
              (lVar5,bVar3,uStack_38,*(undefined8 *)PTR_DAT_06076bc0,0);
    puVar1 = PTR_DAT_060713b0;
    if (bVar3 == false) {
      return;
    }
    if (*(long *)(param_5 + 0x38) != 0) {
      lVar5 = *(long *)(*(long *)(param_5 + 0x38) + 0x100);
      uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      puVar2 = PTR_DAT_0607cab8;
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar9,param_5,*(undefined8 *)PTR_DAT_0607cab8,0)
      ;
      if (lVar5 != 0) {
        UnityEngine_Events_UnityEvent__RemoveListener_587b858(lVar5,uVar9,0);
        if (*(long *)(param_5 + 0x38) != 0) {
          lVar5 = *(long *)(*(long *)(param_5 + 0x38) + 0x100);
          uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          UnityEngine_Events_UnityAction___ctor_587b6fc(uVar9,param_5,*(undefined8 *)puVar2,0);
          if (lVar5 != 0) {
            UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar5,uVar9,0);
            return;
          }
        }
      }
    }
  }
LAB_02bbe260:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

