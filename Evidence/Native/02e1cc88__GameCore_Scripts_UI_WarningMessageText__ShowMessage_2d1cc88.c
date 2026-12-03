/* IL2CPP: _GameCore.Scripts.UI.WarningMessageText$$ShowMessage
void _GameCore_Scripts_UI_WarningMessageText__ShowMessage (_GameCore_Scripts_UI_WarningMessageText_o* __this, System_String_o* message, UnityEngine_Vector3_o position, int32_t direction, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.WarningMessageText$$ShowMessage
   void _GameCore_Scripts_UI_WarningMessageText__ShowMessage
   (_GameCore_Scripts_UI_WarningMessageText_o* __this, System_String_o* message,
   UnityEngine_Vector3_o position, int32_t direction, float duration, const MethodInfo* method); */

void _GameCore_Scripts_UI_WarningMessageText__ShowMessage_2d1cc88
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long param_5,undefined8 param_6,undefined4 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
                    /* try { // try from 02e1cc98 to 02f1cc9b has its CatchHandler @ 02e1cca0 */
                    /* catch() { ... } // from try @ 02e1cc00 with catch @ 02e1cc9c */
                    /* catch() { ... } // from try @ 02e1cc98 with catch @ 02e1cca0 */
                    /* catch() { ... } // from try @ 02e1cbf0 with catch @ 02e1cca4 */
                    /* catch() { ... } // from try @ 02e1cbd0 with catch @ 02e1cca8
                       catch() { ... } // from try @ 02e1cc84 with catch @ 02e1cca8 */
                    /* try { // try from 02e1ccb0 to 02f1ccb3 has its CatchHandler @ 02e1cdc0 */
                    /* try { // try from 02e1ccb4 to 02f1ccdb has its CatchHandler @ 02e1c8e0 */
                    /* catch() { ... } // from try @ 02e1cc44 with catch @ 02e1ccbc */
                    /* catch() { ... } // from try @ 02e1cc0c with catch @ 02e1ccc0 */
  if ((bRam000000000646fbc4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
                    /* try { // try from 02e1ccdc to 02f1ccf3 has its CatchHandler @ 02e1cdb0 */
    FUN_028c25b8(PTR_DAT_06070a90);
    FUN_028c25b8(PTR_DAT_06070a98);
                    /* try { // try from 02e1ccf4 to 02f1cd9f has its CatchHandler @ 02e1c8e0 */
    FUN_028c25b8(PTR_DAT_06070060);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06089f58);
    FUN_028c25b8(PTR_DAT_060702a0);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_060716b8);
    FUN_028c25b8(PTR_DAT_06089f60);
    bRam000000000646fbc4 = 1;
  }
  if (*(char *)(param_5 + 0x28) == '\0') {
    if ((*(long *)(param_5 + 0x20) == 0) ||
       (lVar5 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_5 + 0x20),0), lVar5 == 0))
    goto LAB_02e1d0d4;
    UnityEngine_Transform__get_position_5873c08(lVar5,0);
    uStack_70 = 0;
    uStack_68 = 0;
    System_Nullable_Vector3____ctor_37dc328(&uStack_70,*(undefined8 *)PTR_DAT_06070a98);
    *(undefined8 *)(param_5 + 0x30) = uStack_68;
    *(undefined8 *)(param_5 + 0x28) = uStack_70;
  }
  lVar5 = *(long *)(param_5 + 0x50);
  if (lVar5 != 0) {
                    /* try { // try from 02e1cda0 to 02f1cdaf has its CatchHandler @ 02e1cdb0 */
    DG_Tweening_TweenExtensions__Kill_2d4f280(lVar5,0,0);
  }
                    /* catch() { ... } // from try @ 02e1ccdc with catch @ 02e1cdb0
                       catch() { ... } // from try @ 02e1cda0 with catch @ 02e1cdb0 */
  if (*(long *)(param_5 + 0x20) == 0) {
LAB_02e1d0d4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02e1cdb4 to 02f1cdb7 has its CatchHandler @ 02e1cdc0 */
                    /* try { // try from 02e1cdb8 to 02f1cdc3 has its CatchHandler @ 02e1c8e0 */
  uVar6 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_5 + 0x20),0);
                    /* catch() { ... } // from try @ 02e1ccb0 with catch @ 02e1cdc0
                       catch() { ... } // from try @ 02e1cdb4 with catch @ 02e1cdc0 */
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar6,0,0);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_5 + 0x20),0,0);
  plVar7 = *(long **)(param_5 + 0x20);
  if (plVar7 == (long *)0x0) goto LAB_02e1d0d4;
  (**(code **)(*plVar7 + 0x558))(plVar7,param_6,*(undefined8 *)(*plVar7 + 0x560));
  if ((*(long *)(param_5 + 0x20) == 0) ||
     (lVar5 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_5 + 0x20),0), lVar5 == 0))
  goto LAB_02e1d0d4;
  UnityEngine_Transform__set_position_5873ca8(param_1,param_2,param_3,lVar5,0);
  if (*(long *)(param_5 + 0x20) == 0) goto LAB_02e1d0d4;
  lVar5 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_5 + 0x20),0);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  puVar2 = PTR_DAT_0606ff70;
  puVar1 = PTR_DAT_0606f198;
  if (lVar5 == 0) goto LAB_02e1d0d4;
  puVar8 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  UnityEngine_Transform__set_localScale_5874388(*puVar8,puVar8[1],puVar8[2],lVar5,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
  *(undefined8 *)(param_5 + 0x50) = uVar6;
  thunk_FUN_028d9024((long *)(param_5 + 0x50),uVar6);
  puVar2 = PTR_DAT_06071670;
  if (*(long *)(param_5 + 0x20) == 0) goto LAB_02e1d0d4;
  uVar10 = *(undefined8 *)(param_5 + 0x50);
  uVar6 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_5 + 0x20),0);
  if (cRam000000000646d551 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d551 = '\x01';
  }
  lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
                    /* try { // try from 02e1cf04 to 02f1cf73 has its CatchHandler @ 02e1cf04
                       catch() { ... } // from try @ 02e1cf04 with catch @ 02e1cf04
                       catch() { ... } // from try @ 02e1d0f8 with catch @ 02e1cf04
                       catch() { ... } // from try @ 02e1d274 with catch @ 02e1cf04
                       catch() { ... } // from try @ 02e1d2b8 with catch @ 02e1cf04
                       catch() { ... } // from try @ 02e1d2f4 with catch @ 02e1cf04
                       catch() { ... } // from try @ 02e1d3b8 with catch @ 02e1cf04 */
  uVar6 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                    (*(undefined4 *)(lVar5 + 0xc),*(undefined4 *)(lVar5 + 0x10),
                     *(undefined4 *)(lVar5 + 0x14),*(undefined4 *)(param_5 + 0x38),uVar6,0);
  uVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar6,1,*(undefined8 *)puVar2);
  DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar10,uVar6,0);
  switch(param_7) {
  case 0:
    if (*(long *)(param_5 + 0x20) == 0) goto LAB_02e1d0d4;
    uVar10 = *(undefined8 *)(param_5 + 0x50);
    uVar6 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_5 + 0x20),0);
    fVar11 = *(float *)(param_5 + 0x3c);
    break;
  case 1:
    if (*(long *)(param_5 + 0x20) == 0) goto LAB_02e1d0d4;
    uVar10 = *(undefined8 *)(param_5 + 0x50);
    uVar6 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_5 + 0x20),0);
    fVar11 = *(float *)(param_5 + 0x3c);
    goto LAB_02e1cfcc;
  case 2:
    if (*(long *)(param_5 + 0x20) == 0) goto LAB_02e1d0d4;
    uVar10 = *(undefined8 *)(param_5 + 0x50);
    uVar6 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_5 + 0x20),0);
    fVar11 = -*(float *)(param_5 + 0x3c);
    break;
  case 3:
    if (*(long *)(param_5 + 0x20) == 0) goto LAB_02e1d0d4;
    uVar10 = *(undefined8 *)(param_5 + 0x50);
    uVar6 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_5 + 0x20),0);
    fVar11 = -*(float *)(param_5 + 0x3c);
LAB_02e1cfcc:
    uVar6 = DG_Tweening_ShortcutExtensions__DOMoveX_2d56c68(fVar11,param_4,uVar6,0,0);
    goto LAB_02e1cfdc;
  default:
    goto LAB_02e1d008;
  }
  uVar6 = DG_Tweening_ShortcutExtensions__DOMoveY_2d56e38(fVar11,param_4,uVar6,0,0);
LAB_02e1cfdc:
  puVar1 = PTR_DAT_060716b8;
  uVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar6,6,*(undefined8 *)puVar2);
  uVar6 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                    (uVar6,*(undefined8 *)puVar1);
  DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar10,uVar6,0);
LAB_02e1d008:
  puVar4 = PTR_DAT_06089f60;
  puVar3 = PTR_DAT_06089f58;
  puVar2 = PTR_DAT_060702a0;
  puVar1 = PTR_DAT_06070080;
                    /* try { // try from 02e1d00c to 02f1d013 has its CatchHandler @ 02e1d1c8 */
                    /* try { // try from 02e1d024 to 02f1d02f has its CatchHandler @ 02e1d1c4 */
  DG_Tweening_TweenSettingsExtensions__AppendInterval_2d4e7f0
            (*(undefined4 *)(param_5 + 0x48),*(undefined8 *)(param_5 + 0x50),0);
  uVar9 = *(undefined8 *)(param_5 + 0x50);
  uVar6 = DG_Tweening_ShortcutExtensionsTMPText__DOFade_28b72c8
                    (0,*(undefined4 *)(param_5 + 0x44),*(undefined8 *)(param_5 + 0x20),0);
  uVar6 = DG_Tweening_TweenSettingsExtensions__From_2d5fa70(0x3f800000,uVar6,1,0,0);
  uVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar6,6,*(undefined8 *)puVar2);
                    /* try { // try from 02e1d078 to 02f1d0f7 has its CatchHandler @ 02e1d1dc */
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  DG_Tweening_TweenCallback___ctor_2d48a44(uVar10,param_5,*(undefined8 *)puVar4,0);
  uVar6 = DG_Tweening_TweenSettingsExtensions__OnKill_object__324e734
                    (uVar6,uVar10,*(undefined8 *)puVar3);
  DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar9,uVar6,0);
  return;
}

