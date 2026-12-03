/* IL2CPP: _Project.Scripts.Gameplay.Controllers.UIController$$OnFastGame
void _Project_Scripts_Gameplay_Controllers_UIController__OnFastGame (_Project_Scripts_Gameplay_Controllers_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Controllers.UIController$$OnFastGame
   void _Project_Scripts_Gameplay_Controllers_UIController__OnFastGame
   (_Project_Scripts_Gameplay_Controllers_UIController_o* __this, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Controllers_UIController__OnFastGame_2a1dc00(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  long lVar12;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646e214 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06075fa8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06071ac8);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_06071a20);
    FUN_028c25b8(PTR_DAT_06079d30);
    bRam000000000646e214 = 1;
  }
  puVar3 = PTR_DAT_06075fa8;
  lVar9 = *(long *)(param_1 + 0x58);
  uVar7 = *(undefined8 *)(param_1 + 0x60);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetRandomElement_object__314d864
                    (uVar7,*(undefined8 *)puVar3);
  if (lVar9 != 0) {
    UnityEngine_UI_Image__set_sprite_5953204(lVar9,uVar7,0);
    plVar8 = *(long **)(param_1 + 0x58);
    if (plVar8 != (long *)0x0) {
      (**(code **)(*plVar8 + 0x408))(plVar8,*(undefined8 *)(*plVar8 + 0x410));
      if (*(long *)(param_1 + 0x58) != 0) {
        lVar9 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x58),0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar2 = PTR_DAT_0606f198;
        if (lVar9 != 0) {
          puVar11 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localScale_5874388(*puVar11,puVar11[1],puVar11[2],lVar9,0);
          if ((*(long *)(param_1 + 0x58) != 0) &&
             (lVar9 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x58),0),
             puVar3 = PTR_DAT_0606ff70, lVar9 != 0)) {
            UnityEngine_GameObject__SetActive_5868b78(lVar9,1,0);
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar7 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
            puVar3 = PTR_DAT_06071a20;
            if (*(long *)(param_1 + 0x58) != 0) {
              uVar10 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x58),0);
              lVar9 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                                (uVar7,uVar10,*(undefined8 *)puVar3);
              uVar1 = _UNK_012b5b78;
              DG_Tweening_TweenSettingsExtensions__PrependInterval_2d5f908(_UNK_012b5b78,lVar9,0);
              puVar3 = PTR_DAT_06071670;
              if (*(long *)(param_1 + 0x58) != 0) {
                uVar7 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x58),0);
                if (cRam000000000646d551 == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f198);
                  cRam000000000646d551 = '\x01';
                }
                lVar12 = *(long *)(*(long *)puVar2 + 0xb8);
                uVar7 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                                  (*(float *)(lVar12 + 0xc) * _UNK_012b5aa4,
                                   *(float *)(lVar12 + 0x10) * _UNK_012b5aa4,
                                   *(float *)(lVar12 + 0x14) * _UNK_012b5aa4,_UNK_012b5a10,uVar7,0);
                uVar7 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                  (uVar7,0x1b,*(undefined8 *)puVar3);
                DG_Tweening_TweenSettingsExtensions__Append_2d5a598(lVar9,uVar7,0);
                if (*(long *)(param_1 + 0x58) != 0) {
                  uVar7 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x58),0);
                  if (cRam000000000646d551 == '\0') {
                    FUN_028c25b8(PTR_DAT_0606f198);
                    cRam000000000646d551 = '\x01';
                  }
                  lVar12 = *(long *)(*(long *)puVar2 + 0xb8);
                  uVar7 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                                    (*(float *)(lVar12 + 0xc) * _UNK_012b5b14,
                                     *(float *)(lVar12 + 0x10) * _UNK_012b5b14,
                                     *(float *)(lVar12 + 0x14) * _UNK_012b5b14,_UNK_012b5f58,uVar7,0
                                    );
                  uVar7 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                    (uVar7,6,*(undefined8 *)puVar3);
                  DG_Tweening_TweenSettingsExtensions__Append_2d5a598(lVar9,uVar7,0);
                  DG_Tweening_TweenSettingsExtensions__AppendInterval_2d4e7f0(_UNK_012b5c00,lVar9,0)
                  ;
                  puVar6 = PTR_DAT_06079d30;
                  puVar5 = PTR_DAT_06071ac8;
                  puVar4 = PTR_DAT_06070080;
                  if (*(long *)(param_1 + 0x58) != 0) {
                    uVar7 = UnityEngine_Component__get_transform_58657bc
                                      (*(long *)(param_1 + 0x58),0);
                    if (cRam000000000646d326 == '\0') {
                      FUN_028c25b8(PTR_DAT_0606f198);
                      cRam000000000646d326 = '\x01';
                    }
                    puVar11 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
                    uVar7 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                                      (*puVar11,puVar11[1],puVar11[2],uVar1,uVar7,0);
                    uVar7 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                      (uVar7,0x1a,*(undefined8 *)puVar3);
                    DG_Tweening_TweenSettingsExtensions__Append_2d5a598(lVar9,uVar7,0);
                    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    DG_Tweening_TweenCallback___ctor_2d48a44(uVar7,param_1,*(undefined8 *)puVar6,0);
                    uVar10 = *(undefined8 *)puVar5;
                    if ((lVar9 != 0) && (*(char *)(lVar9 + 0xe8) != '\0')) {
                      *(undefined8 *)(lVar9 + 0x80) = uVar7;
                      thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x80),uVar7,uVar10);
                    }
                    return lVar9;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

