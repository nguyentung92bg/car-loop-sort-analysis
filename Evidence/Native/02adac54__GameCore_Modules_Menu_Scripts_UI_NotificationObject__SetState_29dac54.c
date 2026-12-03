/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.NotificationObject$$SetState
void _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState (_GameCore_Modules_Menu_Scripts_UI_NotificationObject_o* __this, bool isActive, System_Nullable_NotificationObject_TemplateType__o type, System_String_o* innerText, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.NotificationObject$$SetState
   void _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState
   (_GameCore_Modules_Menu_Scripts_UI_NotificationObject_o* __this, bool isActive,
   System_Nullable_NotificationObject_TemplateType__o type, System_String_o* innerText, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54
               (long param_1,uint param_2,ulong param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  ulong uStack_48;
  
  uStack_48 = param_3;
  if ((bRam000000000646dfcb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_060785d8);
    FUN_028c25b8(PTR_DAT_060785e0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073670);
    FUN_028c25b8(PTR_DAT_060785e8);
    FUN_028c25b8(PTR_DAT_060716b0);
    FUN_028c25b8(PTR_DAT_06071ad0);
    FUN_028c25b8(PTR_DAT_0606e9b0);
    bRam000000000646dfcb = 1;
  }
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x20),0), lVar4 != 0
     )) {
    UnityEngine_GameObject__SetActive_5868b78(lVar4,param_2 & 1,0);
    if ((param_3 & 0xff) != 0) {
      uVar3 = System_Nullable_Int32Enum___get_Value_37d5a70
                        (&uStack_48,*(undefined8 *)PTR_DAT_060785e0);
      _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetNotificationAsset_29daf2c
                (param_1,uVar3);
    }
    plVar8 = (long *)(param_1 + 0x40);
    if (*plVar8 != 0) {
      DG_Tweening_TweenExtensions__Kill_2d4f280(*plVar8,0,0);
    }
    if (*(long *)(param_1 + 0x20) != 0) {
      lVar4 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x20),0);
      if (cRam000000000646d551 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d551 = '\x01';
      }
      puVar2 = PTR_DAT_0606f198;
      puVar1 = PTR_DAT_0606d8f8;
      if (lVar4 != 0) {
        lVar6 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
        UnityEngine_Transform__set_localScale_5874388
                  (*(undefined4 *)(lVar6 + 0xc),*(undefined4 *)(lVar6 + 0x10),
                   *(undefined4 *)(lVar6 + 0x14),lVar4,0);
        uVar9 = *(undefined8 *)(param_1 + 0x28);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
        if ((uVar5 & 1) != 0) {
          _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetNotificationText_29db050
                    (param_1,param_4,0);
        }
        if (((param_2 & 1) != 0) && (*(char *)(param_1 + 0x38) != '\0')) {
          if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar9 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
          uVar9 = DG_Tweening_TweenSettingsExtensions__SetId_object__324f0c4
                            (uVar9,*(undefined8 *)PTR_DAT_0606e9b0,*(undefined8 *)PTR_DAT_060785e8);
          *(undefined8 *)(param_1 + 0x40) = uVar9;
          thunk_FUN_028d9024(plVar8,uVar9);
          if (*(long *)(param_1 + 0x20) == 0) goto LAB_02adaf28;
          uVar7 = *(undefined8 *)(param_1 + 0x40);
          uVar9 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x20),0);
          if (cRam000000000646d551 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d551 = '\x01';
          }
          lVar4 = *(long *)(*(long *)puVar2 + 0xb8);
          uVar9 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                            (*(float *)(lVar4 + 0xc) * _UNK_012b5c00,
                             *(float *)(lVar4 + 0x10) * _UNK_012b5c00,
                             *(float *)(lVar4 + 0x14) * _UNK_012b5c00,_UNK_012b5e5c,uVar9,0);
          uVar9 = DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
                            (uVar9,4,1,*(undefined8 *)PTR_DAT_06071ad0);
          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar7,uVar9,0);
          uVar9 = DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
                            (*plVar8,0xffffffff,0,*(undefined8 *)PTR_DAT_060716b0);
          DG_Tweening_TweenSettingsExtensions__SetDelay_object__324ecd8
                    (0x3f800000,uVar9,*(undefined8 *)PTR_DAT_06073670);
        }
        return;
      }
    }
  }
LAB_02adaf28:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

