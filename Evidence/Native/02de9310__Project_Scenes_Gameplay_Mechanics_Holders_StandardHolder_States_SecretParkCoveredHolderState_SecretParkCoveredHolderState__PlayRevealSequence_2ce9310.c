/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.StandardHolder.States.SecretParkCoveredHolderState.SecretParkCoveredHolderState$$PlayRevealSequence
DG_Tweening_Sequence_o* _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__PlayRevealSequence (_Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState_o* __this, System_Action_o* onImpact, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.StandardHolder.States.SecretParkCoveredHolderState.SecretParkCoveredHolderState$$PlayRevealSequence
   DG_Tweening_Sequence_o*
   _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__PlayRevealSequence
   (_Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState_o*
   __this, System_Action_o* onImpact, const MethodInfo* method); */

undefined8
_Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__PlayRevealSequence_2ce9310
          (long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  puVar3 = PTR_DAT_06089150;
                    /* try { // try from 02de9314 to 02ee9317 has its CatchHandler @ 02de9d64 */
                    /* try { // try from 02de9328 to 02ee932f has its CatchHandler @ 02de9d60 */
                    /* try { // try from 02de9340 to 02ee9343 has its CatchHandler @ 02de9d5c */
                    /* try { // try from 02de9344 to 02ee934f has its CatchHandler @ 02de9d2c */
  if ((bRam000000000646fa02 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
                    /* try { // try from 02de935c to 02ee9363 has its CatchHandler @ 02de9d58 */
    FUN_028c25b8(PTR_DAT_06071a48);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_0607b6d0);
                    /* try { // try from 02de9380 to 02ee939f has its CatchHandler @ 02de9d80 */
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_060700a0);
    FUN_028c25b8(PTR_DAT_06071a20);
    FUN_028c25b8(PTR_DAT_06089158);
    FUN_028c25b8(PTR_DAT_06089160);
    FUN_028c25b8(PTR_DAT_06089168);
                    /* try { // try from 02de93c0 to 02ee93c3 has its CatchHandler @ 02de9cc0 */
                    /* try { // try from 02de93c4 to 02ee93cf has its CatchHandler @ 02de9d20 */
    FUN_028c25b8(PTR_DAT_06089170);
    FUN_028c25b8(PTR_DAT_06089150);
    FUN_028c25b8(PTR_DAT_06089178);
    bRam000000000646fa02 = 1;
  }
                    /* try { // try from 02de93ec to 02ee93ef has its CatchHandler @ 02de9cbc */
                    /* try { // try from 02de93f0 to 02ee93ff has its CatchHandler @ 02de9d1c */
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar8,0);
  if (lVar8 != 0) {
    *(undefined8 *)(lVar8 + 0x28) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x28),param_2);
    puVar3 = PTR_DAT_0606ff70;
    if (*(long *)(param_1 + 0x30) != 0) {
                    /* try { // try from 02de9428 to 02ee942f has its CatchHandler @ 02de9d98 */
      uVar9 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x30),0);
      *(undefined8 *)(lVar8 + 0x18) = uVar9;
      thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x18),uVar9);
                    /* try { // try from 02de9444 to 02ee947b has its CatchHandler @ 02de9d7c */
      *(undefined4 *)(lVar8 + 0x20) = 0x3e99999a;
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
      puVar7 = PTR_DAT_06089178;
      puVar3 = PTR_DAT_06071a20;
      if (*(long *)(param_1 + 0x30) != 0) {
                    /* try { // try from 02de9480 to 02ee948f has its CatchHandler @ 02de9d14 */
        uVar10 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0);
        uVar9 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                          (uVar9,uVar10,*(undefined8 *)puVar3);
        lVar13 = *(long *)puVar7;
        if (*(int *)(lVar13 + 0xe0) == 0) {
                    /* try { // try from 02de94ac to 02ee94b3 has its CatchHandler @ 02de9d10 */
          FUN_028c272c(lVar13);
                    /* try { // try from 02de94b4 to 02ee94bf has its CatchHandler @ 02de9d54 */
          lVar13 = *(long *)puVar7;
        }
        puVar4 = PTR_DAT_06071670;
        puVar3 = PTR_DAT_06070080;
                    /* try { // try from 02de94c4 to 02ee94cb has its CatchHandler @ 02de9d0c */
        lVar14 = *(long *)(*(long *)(lVar13 + 0xb8) + 8);
        if (lVar14 == 0) {
                    /* try { // try from 02de94d8 to 02ee94e3 has its CatchHandler @ 02de9d08 */
          if (*(int *)(lVar13 + 0xe0) == 0) {
            FUN_028c272c(lVar13);
            lVar13 = *(long *)puVar7;
          }
                    /* try { // try from 02de94f0 to 02ee9503 has its CatchHandler @ 02de9d00 */
          uVar10 = **(undefined8 **)(lVar13 + 0xb8);
          lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* try { // try from 02de9510 to 02ee9517 has its CatchHandler @ 02de9cfc */
          DG_Tweening_TweenCallback___ctor_2d48a44(lVar14,uVar10,*(undefined8 *)PTR_DAT_06089158,0);
                    /* try { // try from 02de9518 to 02ee952b has its CatchHandler @ 02de9cf8 */
          plVar11 = (long *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
          *plVar11 = lVar14;
          thunk_FUN_028d9024(plVar11,lVar14);
        }
        puVar6 = PTR_DAT_06089168;
        puVar5 = PTR_DAT_0607b6d0;
                    /* try { // try from 02de9548 to 02ee954b has its CatchHandler @ 02de9cb8 */
        DG_Tweening_TweenSettingsExtensions__InsertCallback_2d5fa20(0,uVar9,lVar14,0);
        uVar2 = _UNK_012b5dbc;
                    /* try { // try from 02de9558 to 02ee9563 has its CatchHandler @ 02de9cf4 */
                    /* try { // try from 02de9570 to 02ee957b has its CatchHandler @ 02de9cec */
        uVar10 = DG_Tweening_ShortcutExtensions__DOMoveY_2d56e38
                           (*(float *)(lVar8 + 0x20) + _UNK_012b5f58,_UNK_012b5dbc,
                            *(undefined8 *)(lVar8 + 0x18),0,0);
        uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                           (uVar10,9,*(undefined8 *)puVar4);
                    /* try { // try from 02de9590 to 02ee9593 has its CatchHandler @ 02de9cb4 */
        DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(0,uVar9,uVar10,0);
                    /* try { // try from 02de9598 to 02ee95a3 has its CatchHandler @ 02de9ce8 */
        uVar10 = *(undefined8 *)(lVar8 + 0x18);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02de95b8 to 02ee966b has its CatchHandler @ 02de9d68 */
          cRam000000000646d551 = '\x01';
        }
        lVar13 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
        uVar10 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                           (*(undefined4 *)(lVar13 + 0xc),*(undefined4 *)(lVar13 + 0x10),
                            *(undefined4 *)(lVar13 + 0x14),_UNK_012b5dc0,uVar10,0);
        uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                           (uVar10,8,*(undefined8 *)puVar4);
        DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5bc0,uVar9,uVar10,0);
        uVar1 = _UNK_012b5bac;
        *(undefined1 *)(lVar8 + 0x10) = 0;
        uVar10 = DG_Tweening_ShortcutExtensions__DOMoveY_2d56e38
                           (*(undefined4 *)(lVar8 + 0x20),uVar1,*(undefined8 *)(lVar8 + 0x18),0,0);
        uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                           (uVar10,0xb,*(undefined8 *)puVar4);
        uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        DG_Tweening_TweenCallback___ctor_2d48a44(uVar12,lVar8,*(undefined8 *)puVar6,0);
        uVar10 = DG_Tweening_TweenSettingsExtensions__OnUpdate_object__324e83c
                           (uVar10,uVar12,*(undefined8 *)puVar5);
                    /* try { // try from 02de9678 to 02ee96ff has its CatchHandler @ 02de9d98 */
        DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(uVar2,uVar9,uVar10,0);
        lVar13 = *(long *)puVar7;
        if (*(int *)(lVar13 + 0xe0) == 0) {
          FUN_028c272c();
          lVar13 = *(long *)puVar7;
        }
        puVar6 = PTR_DAT_06089170;
        puVar5 = PTR_DAT_06071a48;
        puVar4 = PTR_DAT_060700a0;
        lVar14 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x10);
        if (lVar14 == 0) {
          if (*(int *)(lVar13 + 0xe0) == 0) {
            FUN_028c272c();
            lVar13 = *(long *)puVar7;
          }
          uVar10 = **(undefined8 **)(lVar13 + 0xb8);
          lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
          DG_Tweening_TweenCallback___ctor_2d48a44(lVar14,uVar10,*(undefined8 *)PTR_DAT_06089160,0);
          plVar11 = (long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x10);
          *plVar11 = lVar14;
                    /* try { // try from 02de9704 to 02ee970f has its CatchHandler @ 02de9d4c */
          thunk_FUN_028d9024(plVar11,lVar14);
        }
        uVar2 = _UNK_012b5e68;
        DG_Tweening_TweenSettingsExtensions__InsertCallback_2d5fa20(_UNK_012b5e68,uVar9,lVar14,0);
                    /* try { // try from 02de9724 to 02ee972f has its CatchHandler @ 02de9d44 */
        uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02de973c to 02ee973f has its CatchHandler @ 02de9d40 */
        DG_Tweening_TweenCallback_float____ctor_3b39a64(uVar10,lVar8,*(undefined8 *)puVar6,0);
        uVar10 = DG_Tweening_DOVirtual__Float_2d4d750(0,0x3f800000,_UNK_012b5e5c,uVar10,0);
                    /* try { // try from 02de975c to 02ee975f has its CatchHandler @ 02de9ce0 */
        uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                           (uVar10,1,*(undefined8 *)puVar4);
                    /* try { // try from 02de976c to 02ee9777 has its CatchHandler @ 02de9d3c */
        DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(uVar2,uVar9,uVar10,0);
                    /* try { // try from 02de9784 to 02ee978f has its CatchHandler @ 02de9d34 */
        _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__InsertConnectMeshScaleUp_2ce97d0
                  (_UNK_012b5c30,param_1,uVar9);
        _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState__InsertUnitReactions_2ce997c
                  (uVar2,param_1,uVar9);
                    /* try { // try from 02de97a4 to 02ee97a7 has its CatchHandler @ 02de9cdc */
                    /* try { // try from 02de97ac to 02ee97b7 has its CatchHandler @ 02de9d30 */
        return uVar9;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

