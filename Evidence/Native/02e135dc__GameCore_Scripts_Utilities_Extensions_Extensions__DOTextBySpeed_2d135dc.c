/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextBySpeed
DG_Tweening_Tween_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextBySpeed (TMPro_TextMeshProUGUI_o* tmp, System_String_o* value, float speed, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOTextBySpeed
   DG_Tweening_Tween_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextBySpeed
   (TMPro_TextMeshProUGUI_o* tmp, System_String_o* value, float speed, const MethodInfo* method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__DOTextBySpeed_2d135dc
               (undefined8 param_1,long *param_2,long param_3)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  
  if ((bRam000000000646fb65 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ac28);
    FUN_028c25b8(PTR_DAT_06089c70);
    bRam000000000646fb65 = 1;
  }
  if (param_2 != (long *)0x0) {
    TMPro_TMP_Text__set_maxVisibleCharacters_577fbe0(param_2,0,0);
    (**(code **)(*param_2 + 0x558))(param_2,param_3,*(undefined8 *)(*param_2 + 0x560));
    puVar3 = PTR_DAT_06089c70;
    puVar2 = PTR_DAT_0607ac28;
    if (param_3 != 0) {
      uVar4 = DG_Tweening_ShortcutExtensionsTMPText__DOMaxVisibleCharacters_28b9f18
                        (param_1,param_2,*(undefined4 *)(param_3 + 0x10),0);
      lVar5 = DG_Tweening_TweenSettingsExtensions__SetSpeedBased_object__324f454
                        (uVar4,*(undefined8 *)puVar3);
      uVar4 = *(undefined8 *)puVar2;
                    /* catch() { ... } // from try @ 02e134f0 with catch @ 02e13690 */
      if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
        *(undefined4 *)(lVar5 + 0xb4) = 1;
        uVar6 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(1,0,uVar4);
        if ((uVar6 & 1) != 0) {
          fVar1 = -2.1474836e+09;
          if (*(float *)(lVar5 + 0xc0) != INFINITY) {
            fVar1 = (float)(int)*(float *)(lVar5 + 0xc0);
          }
          *(float *)(lVar5 + 0xc0) = fVar1;
        }
        *(undefined8 *)(lVar5 + 0xb8) = 0;
        thunk_FUN_028d9024((undefined8 *)(lVar5 + 0xb8),0);
      }
      return lVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02e134d8 with catch @ 02e13694 */
  FUN_028c284c();
}

