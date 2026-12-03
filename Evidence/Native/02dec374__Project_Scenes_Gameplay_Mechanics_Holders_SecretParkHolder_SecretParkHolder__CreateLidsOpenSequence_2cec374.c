/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$CreateLidsOpenSequence
DG_Tweening_Sequence_o* _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CreateLidsOpenSequence (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$CreateLidsOpenSequence
   DG_Tweening_Sequence_o*
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CreateLidsOpenSequence
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const
   MethodInfo* method); */

undefined8
_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CreateLidsOpenSequence_2cec374
          (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  
  puVar3 = PTR_DAT_06089238;
  if ((bRam000000000646fa1c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089240);
    FUN_028c25b8(PTR_DAT_0606ff60);
    FUN_028c25b8(PTR_DAT_0606ff68);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06072390);
    FUN_028c25b8(PTR_DAT_060702a0);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_06071a20);
    FUN_028c25b8(PTR_DAT_060716b8);
    FUN_028c25b8(PTR_DAT_06089248);
    FUN_028c25b8(PTR_DAT_06089250);
    FUN_028c25b8(PTR_DAT_06089258);
    FUN_028c25b8(PTR_DAT_06089260);
    FUN_028c25b8(PTR_DAT_06089238);
    bRam000000000646fa1c = 1;
  }
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar10,0);
  if (lVar10 != 0) {
    *(long *)(lVar10 + 0x10) = param_4;
    thunk_FUN_028d9024((long *)(lVar10 + 0x10),param_4);
    if (*(long *)(param_4 + 0x118) != 0) {
      UnityEngine_Renderer__set_enabled_5842d98(*(long *)(param_4 + 0x118),1,0);
      if ((*(long *)(param_4 + 0x100) != 0) &&
         (lVar11 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_4 + 0x100),0),
         lVar11 != 0)) {
        uVar17 = UnityEngine_Transform__get_localPosition_5873108(lVar11,0);
        *(undefined4 *)(lVar10 + 0x1c) = uVar17;
        *(undefined4 *)(lVar10 + 0x20) = param_2;
        *(undefined4 *)(lVar10 + 0x24) = param_3;
        if ((*(long *)(param_4 + 0x108) != 0) &&
           (lVar11 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_4 + 0x108),0),
           lVar11 != 0)) {
          uVar17 = UnityEngine_Transform__get_localPosition_5873108(lVar11,0);
          *(undefined4 *)(lVar10 + 0x28) = uVar17;
          *(undefined4 *)(lVar10 + 0x2c) = param_2;
          *(undefined4 *)(lVar10 + 0x30) = param_3;
          puVar4 = PTR_DAT_06071a20;
          puVar2 = PTR_DAT_060716b8;
          puVar1 = PTR_DAT_06071670;
          puVar3 = PTR_DAT_0606ff70;
          if (*(long *)(param_4 + 0x100) != 0) {
            uVar18 = UnityEngine_SpriteRenderer__get_size_5875c3c(*(long *)(param_4 + 0x100),0);
            *(undefined4 *)(lVar10 + 0x18) = 0;
            DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_4 + 0xf8),0,0);
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar12 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
            uVar13 = UnityEngine_Component__get_gameObject_58657f8(param_4,0);
            uVar12 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                               (uVar12,uVar13,*(undefined8 *)puVar4);
            uVar17 = _UNK_012b5e5c;
            uVar13 = DG_Tweening_ShortcutExtensions__DOLocalMoveY_2d57510
                               (_UNK_012b5cd4,_UNK_012b5e5c,*(undefined8 *)(param_4 + 0xf8),0,0);
            uVar13 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                               (uVar13,*(undefined8 *)puVar2);
            uVar13 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                               (uVar13,5,*(undefined8 *)puVar1);
            DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(0,uVar12,uVar13,0);
            if ((*(long *)(param_4 + 0xf8) != 0) &&
               (lVar11 = UnityEngine_Component__GetComponentsInChildren_object__3104a58
                                   (*(long *)(param_4 + 0xf8),*(undefined8 *)PTR_DAT_06089240),
               puVar1 = PTR_DAT_060702a0, lVar11 != 0)) {
              if (0 < (int)*(ulong *)(lVar11 + 0x18)) {
                uVar16 = 0;
                uVar15 = *(ulong *)(lVar11 + 0x18) & 0xffffffff;
                do {
                  if (uVar15 <= uVar16) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  uVar13 = DG_Tweening_DOTweenModuleSprite__DOFade_28ac580
                                     (0,uVar17,*(undefined8 *)(lVar11 + 0x20 + uVar16 * 8),0);
                  uVar13 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                     (uVar13,5,*(undefined8 *)puVar1);
                  DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(0,uVar12,uVar13,0);
                  uVar15 = (ulong)*(uint *)(lVar11 + 0x18);
                  uVar16 = uVar16 + 1;
                } while ((long)uVar16 < (long)(int)*(uint *)(lVar11 + 0x18));
              }
              puVar9 = PTR_DAT_06089260;
              puVar8 = PTR_DAT_06089258;
              puVar7 = PTR_DAT_06089250;
              puVar6 = PTR_DAT_06089248;
              puVar5 = PTR_DAT_06072390;
              puVar4 = PTR_DAT_06070080;
              puVar2 = PTR_DAT_0606ff68;
              puVar1 = PTR_DAT_0606ff60;
              uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
              DG_Tweening_TweenCallback___ctor_2d48a44(uVar13,lVar10,*(undefined8 *)puVar6,0);
              DG_Tweening_TweenSettingsExtensions__InsertCallback_2d5fa20(uVar17,uVar12,uVar13,0);
              uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
              DG_Tweening_Core_DOGetter_float____ctor_461214c(uVar13,lVar10,*(undefined8 *)puVar7,0)
              ;
              uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
              DG_Tweening_Core_DOSetter_float____ctor_4640294(uVar14,lVar10,*(undefined8 *)puVar8,0)
              ;
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar18 = DG_Tweening_DOTween__To_2d4a064(uVar18,_UNK_012b5e90,uVar13,uVar14,0);
              uVar18 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                 (uVar18,10,*(undefined8 *)puVar5);
              DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5d54,uVar12,uVar18,0);
              uVar18 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
              DG_Tweening_TweenCallback___ctor_2d48a44(uVar18,lVar10,*(undefined8 *)puVar9,0);
              DG_Tweening_TweenSettingsExtensions__InsertCallback_2d5fa20
                        (_UNK_012b5d28,uVar12,uVar18,0);
              return uVar12;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

