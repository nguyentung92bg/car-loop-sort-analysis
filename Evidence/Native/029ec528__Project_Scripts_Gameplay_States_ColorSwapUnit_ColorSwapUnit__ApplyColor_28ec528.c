/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$ApplyColor
void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__ApplyColor (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$ApplyColor
   void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__ApplyColor
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, const MethodInfo*
   method); */

ulong _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__ApplyColor_28ec528
                (undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if ((bRam000000000646d717 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071718);
                    /* try { // try from 029ec54c to 02aec54f has its CatchHandler @ 029ec550 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec54c with catch @ 029ec550
                        */
    bRam000000000646d717 = 1;
  }
                    /* try { // try from 029ec554 to 02aec557 has its CatchHandler @ 029ec560 */
  plVar9 = *(long **)(param_4 + 0x30);
                    /* try { // try from 029ec558 to 02aec563 has its CatchHandler @ 029ec410 */
  if (plVar9 != (long *)0x0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec554 with catch @ 029ec560
                        */
                    /* try { // try from 029ec564 to 02aec64f has its CatchHandler @ 029ec564
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec564 with catch @ 029ec564
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec6a0 with catch @ 029ec564
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec704 with catch @ 029ec564
                        */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
    if ((*(byte *)(*plVar9 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*plVar9 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071718)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar9);
    }
    uVar3 = (**(code **)(*plVar9 + 0x6d8))(plVar9,*(undefined8 *)(*plVar9 + 0x6e0));
    if (plVar9[0xc] != 0) {
      lVar4 = 0x40;
      if (*(char *)(param_4 + 0x44) != '\0') {
        lVar4 = 0x38;
      }
      *(undefined4 *)(plVar9[0xc] + 0x14) = *(undefined4 *)(param_4 + lVar4);
      (**(code **)(*plVar9 + 0x718))(plVar9,0,*(undefined8 *)(*plVar9 + 0x720));
      lVar4 = _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__get_StateObject_28eb60c
                        (param_4);
      if (lVar4 != 0) {
        _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__ApplyColor_28ecdd8
                  (lVar4,uVar3);
      }
      puVar2 = PTR_DAT_0607fda8;
      if ((bRam000000000646ecc5 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606ff70,0);
        FUN_028c25b8(PTR_DAT_06070080);
        FUN_028c25b8(PTR_DAT_06073668);
        FUN_028c25b8(PTR_DAT_06071670);
        FUN_028c25b8(PTR_DAT_0607fdb0);
        FUN_028c25b8(PTR_DAT_06071a20);
        FUN_028c25b8(PTR_DAT_0607fdb8);
        FUN_028c25b8(PTR_DAT_0607fda8);
        bRam000000000646ecc5 = 1;
      }
      lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Object___ctor_4ef61b4(lVar4,0);
      puVar2 = PTR_DAT_0606ff70;
      if (lVar4 != 0) {
        plVar10 = (long *)(lVar4 + 0x10);
        *plVar10 = plVar9[7];
        thunk_FUN_028d9024(plVar10);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        DG_Tweening_DOTween__Kill_2d4c570(plVar9,1,0);
        uVar5 = DG_Tweening_DOTween__IsTweening_2d4d0f8(*plVar10,0,0);
        if ((uVar5 & 1) != 0) {
          return uVar5;
        }
        if (*plVar10 != 0) {
          fVar11 = (float)UnityEngine_Transform__get_localScale_58742e8(*plVar10,0);
          *(float *)(lVar4 + 0x18) = fVar11;
          *(float *)(lVar4 + 0x1c) = param_2;
          *(float *)(lVar4 + 0x20) = param_3;
          fVar14 = fVar11 * _UNK_012b5d94;
          fVar12 = param_2 * _UNK_012b5d88;
          fVar13 = param_3 * _UNK_012b5d94;
          fVar11 = fVar11 * _UNK_012b5ab4;
          param_2 = param_2 * _UNK_012b5aac;
          param_3 = param_3 * _UNK_012b5ab4;
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar5 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
          uVar6 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                            (fVar14,fVar12,fVar13,_UNK_012b5db8,*(undefined8 *)(lVar4 + 0x10),0);
          puVar2 = PTR_DAT_06071670;
          uVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                            (uVar6,6,*(undefined8 *)PTR_DAT_06071670);
          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar5,uVar6,0);
          uVar6 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                            (fVar11,param_2,param_3,_UNK_012b5bac,*(undefined8 *)(lVar4 + 0x10),0);
          uVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                            (uVar6,6,*(undefined8 *)puVar2);
          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar5,uVar6,0);
          uVar6 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                            (*(undefined4 *)(lVar4 + 0x18),*(undefined4 *)(lVar4 + 0x1c),
                             *(undefined4 *)(lVar4 + 0x20),_UNK_012b5aa8,
                             *(undefined8 *)(lVar4 + 0x10),0);
          uVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                            (uVar6,0x1b,*(undefined8 *)puVar2);
          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar5,uVar6,0);
          uVar6 = DG_Tweening_ShortcutExtensions__DOPunchRotation_2d58f20
                            (0,0,0x40800000,_UNK_012b5ed0,0x3f000000,*(undefined8 *)(lVar4 + 0x10),3
                             ,0);
          DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar5,uVar6,0);
          uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
          DG_Tweening_TweenCallback___ctor_2d48a44(uVar6,lVar4,*(undefined8 *)PTR_DAT_0607fdb8,0);
          DG_Tweening_TweenSettingsExtensions__OnKill_object__324e734
                    (uVar5,uVar6,*(undefined8 *)PTR_DAT_06073668);
          DG_Tweening_TweenSettingsExtensions__SetId_object__324f098
                    (uVar5,plVar9,*(undefined8 *)PTR_DAT_0607fdb0);
          if (*(long *)(lVar4 + 0x10) != 0) {
            uVar6 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(lVar4 + 0x10),0);
            if ((bRam00000000064713eb & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0606d8f8,uVar6,*(undefined8 *)PTR_DAT_06071a20);
              FUN_028c25b8(PTR_DAT_060971b8);
              FUN_028c25b8(PTR_DAT_0608b0a8);
              bRam00000000064713eb = 1;
            }
            if (((uVar5 != 0) && (*(char *)(uVar5 + 0xe8) != '\0')) &&
               (*(char *)(uVar5 + 0xe9) == '\0')) {
              if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar6,0,0);
              if ((uVar7 & 1) == 0) {
                uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060971b8);
                DG_Tweening_Core_TweenLink___ctor_2d74b44(uVar8,uVar6,6,0);
                if (*(int *)(*(long *)PTR_DAT_0608b0a8 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                DG_Tweening_Core_TweenManager__AddTweenLink_2d765d4(uVar5,uVar8,0);
              }
            }
            return uVar5;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

