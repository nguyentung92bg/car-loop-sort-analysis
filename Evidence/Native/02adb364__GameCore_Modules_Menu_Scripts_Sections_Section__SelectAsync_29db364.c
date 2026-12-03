/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Section$$SelectAsync
void _GameCore_Modules_Menu_Scripts_Sections_Section__SelectAsync (_GameCore_Modules_Menu_Scripts_Sections_Section_o* __this, UnityEngine_Transform_o* sectionButtonBackground, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Section$$SelectAsync
   void _GameCore_Modules_Menu_Scripts_Sections_Section__SelectAsync
   (_GameCore_Modules_Menu_Scripts_Sections_Section_o* __this, UnityEngine_Transform_o*
   sectionButtonBackground, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Section__SelectAsync_29db364
          (long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long *plVar15;
  
  puVar3 = PTR_DAT_06078610;
  plVar11 = *(long **)(param_1 + 0x20);
  if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646dfd5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06077978);
    FUN_028c25b8(PTR_DAT_06078618);
    FUN_028c25b8(PTR_DAT_06078620);
    FUN_028c25b8(PTR_DAT_06078628);
    FUN_028c25b8(PTR_DAT_06078610);
    bRam000000000646dfd5 = 1;
  }
  lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar12,0);
  if (lVar12 != 0) {
    *(long *)(lVar12 + 0x20) = (long)plVar11;
    thunk_FUN_028d9024((long *)(lVar12 + 0x20),plVar11);
    if (plVar11[6] != 0) {
      UnityEngine_Behaviour__set_enabled_5864cc8(plVar11[6],0,0);
      (**(code **)(*plVar11 + 0x1e8))(plVar11,*(undefined8 *)(*plVar11 + 0x1f0));
      *(undefined8 *)(lVar12 + 0x18) = param_2;
      thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x18),param_2);
      if (plVar11[8] != 0) {
        uVar13 = UnityEngine_Component__get_transform_58657bc(plVar11[8],0);
        DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar13,0,0);
        uVar2 = _UNK_012b5e5c;
        DG_Tweening_DOTweenModuleUI__DOAnchorPosY_28ae4c8
                  ((int)plVar11[10],_UNK_012b5e5c,plVar11[8],0,0);
        puVar7 = PTR_DAT_06078628;
        puVar6 = PTR_DAT_06078620;
        puVar5 = PTR_DAT_06078618;
        puVar4 = PTR_DAT_06077978;
        puVar3 = PTR_DAT_06070080;
        if (plVar11[7] != 0) {
          UnityEngine_Behaviour__set_enabled_5864cc8(plVar11[7],1,0);
          *(undefined4 *)(lVar12 + 0x10) = 0;
          DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(plVar11[7],0,0);
          uVar13 = DG_Tweening_ShortcutExtensionsTMPText__DOFade_28b72c8
                             (0x3f800000,_UNK_012b5f58,plVar11[7],0);
          uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
          DG_Tweening_TweenCallback___ctor_2d48a44(uVar14,lVar12,*(undefined8 *)puVar6,0);
          uVar13 = DG_Tweening_TweenSettingsExtensions__OnUpdate_object__324e83c
                             (uVar13,uVar14,*(undefined8 *)puVar5);
          uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
          DG_Tweening_TweenCallback___ctor_2d48a44(uVar14,lVar12,*(undefined8 *)puVar7,0);
          DG_Tweening_TweenSettingsExtensions__OnComplete_object__324e708
                    (uVar13,uVar14,*(undefined8 *)puVar4);
          _GameCore_Modules_Menu_Scripts_Sections_SectionButton__SetInnerRectTransformState_29dc060
                    (plVar11,1);
          DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(plVar11[5],0,0);
          plVar15 = (long *)plVar11[5];
          if (plVar15 != (long *)0x0) {
            uVar13 = (**(code **)(*plVar15 + 0x388))(plVar15,*(undefined8 *)(*plVar15 + 0x390));
            puVar3 = PTR_DAT_06070388;
            uVar1 = _UNK_012b5cd0;
            lVar12 = plVar11[5];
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
            lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
            System_Object___ctor_4ef61b4(lVar9,0);
            puVar8 = PTR_DAT_06070398;
            puVar7 = PTR_DAT_06070390;
            puVar6 = PTR_DAT_06070168;
            puVar5 = PTR_DAT_06070160;
            puVar4 = PTR_DAT_0606ffe0;
            puVar3 = PTR_DAT_0606ff70;
            if (lVar9 != 0) {
              plVar11 = (long *)(lVar9 + 0x10);
              *plVar11 = lVar12;
              thunk_FUN_028d9024(plVar11,lVar12);
              uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
              DG_Tweening_Core_DOGetter_Vector2____ctor_4612434
                        (uVar14,lVar9,*(undefined8 *)puVar7,0);
              uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
              DG_Tweening_Core_DOSetter_Vector2____ctor_4640660
                        (uVar10,lVar9,*(undefined8 *)puVar8,0);
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar13 = DG_Tweening_DOTween__To_2d4a48c(uVar1,uVar13,uVar2,uVar14,uVar10,0);
              uVar14 = DG_Tweening_TweenSettingsExtensions__SetOptions_2d5fc74(uVar13,0,0);
              DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
                        (uVar14,*plVar11,*(undefined8 *)puVar4);
              return uVar13;
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

