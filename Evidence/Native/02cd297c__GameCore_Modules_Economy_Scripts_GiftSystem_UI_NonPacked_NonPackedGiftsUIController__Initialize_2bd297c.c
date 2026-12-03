/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$Initialize
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__Initialize (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this, System_String_o* titleText, UnityEngine_Sprite_o* titleSprite, System_String_o* description, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$Initialize
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__Initialize
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this,
   System_String_o* titleText, UnityEngine_Sprite_o* titleSprite, System_String_o* description,
   const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__Initialize_2bd297c
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  code *pcVar12;
  ulong uVar13;
  int *piVar14;
  undefined1 auVar15 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar3 = PTR_DAT_06081948;
  puVar2 = PTR_DAT_06072358;
                    /* try { // try from 02cd2988 to 02dd298b has its CatchHandler @ 02cd29a8 */
                    /* try { // try from 02cd298c to 02dd298f has its CatchHandler @ 02cd29b4 */
                    /* catch() { ... } // from try @ 02cd2968 with catch @ 02cd2990
                       try { // try from 02cd2990 to 02dd29cb has its CatchHandler @ 02cd2680 */
                    /* catch() { ... } // from try @ 02cd2950 with catch @ 02cd2994 */
                    /* catch() { ... } // from try @ 02cd271c with catch @ 02cd2998 */
                    /* catch() { ... } // from try @ 02cd2724 with catch @ 02cd299c */
                    /* catch() { ... } // from try @ 02cd26f4 with catch @ 02cd29a0 */
                    /* catch() { ... } // from try @ 02cd26e8 with catch @ 02cd29a4 */
                    /* catch() { ... } // from try @ 02cd2988 with catch @ 02cd29a8 */
                    /* catch() { ... } // from try @ 02cd2820 with catch @ 02cd29ac */
                    /* catch() { ... } // from try @ 02cd2744 with catch @ 02cd29b0 */
                    /* catch() { ... } // from try @ 02cd26d4 with catch @ 02cd29b4
                       catch() { ... } // from try @ 02cd298c with catch @ 02cd29b4 */
  if ((bRam000000000646f098 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02cd29cc to 02dd29e3 has its CatchHandler @ 02cd2ac0 */
    FUN_028c25b8(PTR_DAT_06081948);
    FUN_028c25b8(PTR_DAT_06072358);
                    /* try { // try from 02cd29e4 to 02dd2aaf has its CatchHandler @ 02cd2680 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646f098 = 1;
  }
  uStack_58 = 0;
  System_Nullable_float____ctor_37d9948(0,&uStack_58,*(undefined8 *)puVar2);
  uStack_60 = 0;
  System_Nullable_float____ctor_37d9948(0,&uStack_60,*(undefined8 *)puVar2);
  uStack_68 = 0;
  System_Nullable_float____ctor_37d9948(0,&uStack_68,*(undefined8 *)puVar2);
  uStack_70 = 0;
  System_Nullable_float____ctor_37d9948(0,&uStack_70,*(undefined8 *)puVar2);
  uVar6 = uStack_58;
  uVar5 = uStack_60;
  uVar4 = uStack_68;
  uVar10 = uStack_70;
  lVar11 = *param_1;
  lVar9 = *(long *)puVar3;
  uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar13 != 0) {
    piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == lVar9) {
        puVar7 = (undefined8 *)(lVar11 + (long)(*piVar14 + 0x12) * 0x10 + 0x138);
        goto LAB_02cd2aa0;
      }
      uVar13 = uVar13 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar13 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar9,0x12);
LAB_02cd2aa0:
                    /* try { // try from 02cd2ab0 to 02dd2abf has its CatchHandler @ 02cd2ac0 */
  (*(code *)*puVar7)(param_1,uVar6,uVar5,uVar4,uVar10,puVar7[1]);
  puVar2 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 02cd29cc with catch @ 02cd2ac0
                       catch() { ... } // from try @ 02cd2ab0 with catch @ 02cd2ac0 */
  if (param_1[0x10] != 0) {
                    /* try { // try from 02cd2ac4 to 02dd2ac7 has its CatchHandler @ 02cd2ad0 */
                    /* try { // try from 02cd2ac8 to 02dd2ad3 has its CatchHandler @ 02cd2680 */
                    /* catch() { ... } // from try @ 02cd2ac4 with catch @ 02cd2ad0 */
    UnityEngine_ParticleSystem__Stop_58c5228(param_1[0x10],0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = UnityEngine_Object__op_Equality_58695f4(param_3,0,0);
    lVar11 = *param_1;
    lVar9 = *(long *)puVar3;
    uVar1 = *(ushort *)(lVar11 + 0x12e);
    uVar13 = (ulong)uVar1;
    if ((uVar8 & 1) == 0) {
      if (uVar1 != 0) {
        piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == lVar9) {
            puVar7 = (undefined8 *)(lVar11 + (long)(*piVar14 + 0x16) * 0x10 + 0x138);
            goto LAB_02cd2b9c;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar9,0x16);
LAB_02cd2b9c:
      pcVar12 = (code *)*puVar7;
      uVar10 = puVar7[1];
    }
    else {
      if (uVar1 != 0) {
        piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == lVar9) {
            puVar7 = (undefined8 *)(lVar11 + (long)(*piVar14 + 0x15) * 0x10 + 0x138);
            goto LAB_02cd2b7c;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar9,0x15);
LAB_02cd2b7c:
      pcVar12 = (code *)*puVar7;
      uVar10 = puVar7[1];
      param_3 = param_2;
    }
    auVar15 = (*pcVar12)(param_1,param_3,0,uVar10);
    Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar15._0_8_,auVar15._8_8_,0);
    uVar13 = System_String__IsNullOrEmpty_4d38190(param_4,0);
    if ((param_1[9] != 0) &&
       (lVar9 = UnityEngine_Component__get_gameObject_58657f8(param_1[9],0), lVar9 != 0)) {
      if ((uVar13 & 1) == 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar9,1,0);
        lVar9 = param_1[10];
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(lVar9,param_4,0,0);
      }
      else {
        UnityEngine_GameObject__SetActive_5868b78(lVar9,0,0);
      }
      *(undefined1 *)((long)param_1 + 0xaa) = 1;
      *(undefined1 *)(param_1 + 0x15) = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

