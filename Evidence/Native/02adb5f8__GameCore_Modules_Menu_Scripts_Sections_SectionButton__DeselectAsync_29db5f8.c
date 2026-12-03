/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionButton$$DeselectAsync
void _GameCore_Modules_Menu_Scripts_Sections_SectionButton__DeselectAsync (_GameCore_Modules_Menu_Scripts_Sections_SectionButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionButton$$DeselectAsync
   void _GameCore_Modules_Menu_Scripts_Sections_SectionButton__DeselectAsync
   (_GameCore_Modules_Menu_Scripts_Sections_SectionButton_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_SectionButton__DeselectAsync_29db5f8(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  
                    /* try { // try from 02adb604 to 02bdb607 has its CatchHandler @ 02adb8b0 */
  if (*(long *)(param_1 + 0x30) != 0) {
                    /* try { // try from 02adb60c to 02bdb617 has its CatchHandler @ 02adb8b4 */
    UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x30),1,0);
    if (*(long *)(param_1 + 0x40) != 0) {
      uVar10 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0);
                    /* try { // try from 02adb62c to 02bdb6df has its CatchHandler @ 02adb8d8 */
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar10,0,0);
      uVar1 = _UNK_012b5e5c;
      DG_Tweening_DOTweenModuleUI__DOAnchorPosY_28ae4c8
                (0xc2cc0000,_UNK_012b5e5c,*(undefined8 *)(param_1 + 0x40),0,0);
      if (*(long *)(param_1 + 0x38) != 0) {
        UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x38),0,0);
        DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x38),0,0);
        DG_Tweening_ShortcutExtensionsTMPText__DOFade_28b72c8
                  (0,uVar1,*(undefined8 *)(param_1 + 0x38),0);
        _GameCore_Modules_Menu_Scripts_Sections_SectionButton__SetInnerRectTransformState_29dc060
                  (param_1,0);
        DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x28),0,0);
        plVar11 = *(long **)(param_1 + 0x28);
        if (plVar11 != (long *)0x0) {
          uVar13 = (**(code **)(*plVar11 + 0x388))(plVar11,*(undefined8 *)(*plVar11 + 0x390));
          puVar2 = PTR_DAT_06070388;
          uVar10 = *(undefined8 *)(param_1 + 0x28);
          if ((bRam000000000646d49e & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06070160,0,0);
            FUN_028c25b8(PTR_DAT_06070168);
            FUN_028c25b8(PTR_DAT_0606ff70);
            FUN_028c25b8(PTR_DAT_0606ffe0);
            FUN_028c25b8(PTR_DAT_06070390);
            FUN_028c25b8(PTR_DAT_06070398);
            FUN_028c25b8(PTR_DAT_06070388);
            bRam000000000646d49e = 1;
          }
          lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
          System_Object___ctor_4ef61b4(lVar8,0);
          puVar7 = PTR_DAT_06070398;
          puVar6 = PTR_DAT_06070390;
          puVar5 = PTR_DAT_06070168;
          puVar4 = PTR_DAT_06070160;
          puVar3 = PTR_DAT_0606ffe0;
          puVar2 = PTR_DAT_0606ff70;
          if (lVar8 != 0) {
            puVar12 = (undefined8 *)(lVar8 + 0x10);
            *puVar12 = uVar10;
            thunk_FUN_028d9024(puVar12,uVar10);
            uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
            DG_Tweening_Core_DOGetter_Vector2____ctor_4612434(uVar10,lVar8,*(undefined8 *)puVar6,0);
            uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
            DG_Tweening_Core_DOSetter_Vector2____ctor_4640660(uVar9,lVar8,*(undefined8 *)puVar7,0);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar10 = DG_Tweening_DOTween__To_2d4a48c(0x447a0000,uVar13,uVar1,uVar10,uVar9,0);
            uVar13 = DG_Tweening_TweenSettingsExtensions__SetOptions_2d5fc74(uVar10,0,0);
            DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
                      (uVar13,*puVar12,*(undefined8 *)puVar3);
            return uVar10;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

