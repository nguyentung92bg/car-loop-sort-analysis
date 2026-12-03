/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionButton$$SelectAsync
void _GameCore_Modules_Menu_Scripts_Sections_SectionButton__SelectAsync (_GameCore_Modules_Menu_Scripts_Sections_SectionButton_o* __this, UnityEngine_Transform_o* selectedMenuImage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionButton$$SelectAsync
   void _GameCore_Modules_Menu_Scripts_Sections_SectionButton__SelectAsync
   (_GameCore_Modules_Menu_Scripts_Sections_SectionButton_o* __this, UnityEngine_Transform_o*
   selectedMenuImage, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_SectionButton__SelectAsync_29db37c
          (long *param_1,undefined8 param_2)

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
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *plVar14;
  
  puVar3 = PTR_DAT_06078610;
  if ((bRam000000000646dfd5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06077978);
    FUN_028c25b8(PTR_DAT_06078618);
    FUN_028c25b8(PTR_DAT_06078620);
    FUN_028c25b8(PTR_DAT_06078628);
    FUN_028c25b8(PTR_DAT_06078610);
    bRam000000000646dfd5 = 1;
  }
  lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar11,0);
  if (lVar11 != 0) {
    *(long *)(lVar11 + 0x20) = (long)param_1;
    thunk_FUN_028d9024((long *)(lVar11 + 0x20),param_1);
    if (param_1[6] != 0) {
      UnityEngine_Behaviour__set_enabled_5864cc8(param_1[6],0,0);
      (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
      *(undefined8 *)(lVar11 + 0x18) = param_2;
      thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x18),param_2);
      if (param_1[8] != 0) {
        uVar12 = UnityEngine_Component__get_transform_58657bc(param_1[8],0);
        DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar12,0,0);
        uVar2 = _UNK_012b5e5c;
        DG_Tweening_DOTweenModuleUI__DOAnchorPosY_28ae4c8
                  ((int)param_1[10],_UNK_012b5e5c,param_1[8],0,0);
        puVar7 = PTR_DAT_06078628;
        puVar6 = PTR_DAT_06078620;
        puVar5 = PTR_DAT_06078618;
        puVar4 = PTR_DAT_06077978;
        puVar3 = PTR_DAT_06070080;
        if (param_1[7] != 0) {
                    /* try { // try from 02adb4b0 to 02bdb53f has its CatchHandler @ 02adb4b0
                       catch() { ... } // from try @ 02adb4b0 with catch @ 02adb4b0
                       catch() { ... } // from try @ 02adb814 with catch @ 02adb4b0
                       catch() { ... } // from try @ 02adb8a8 with catch @ 02adb4b0
                       catch() { ... } // from try @ 02adb910 with catch @ 02adb4b0
                       catch() { ... } // from try @ 02adb980 with catch @ 02adb4b0 */
          UnityEngine_Behaviour__set_enabled_5864cc8(param_1[7],1,0);
          *(undefined4 *)(lVar11 + 0x10) = 0;
          DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(param_1[7],0,0);
          uVar12 = DG_Tweening_ShortcutExtensionsTMPText__DOFade_28b72c8
                             (0x3f800000,_UNK_012b5f58,param_1[7],0);
          uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
          DG_Tweening_TweenCallback___ctor_2d48a44(uVar13,lVar11,*(undefined8 *)puVar6,0);
          uVar12 = DG_Tweening_TweenSettingsExtensions__OnUpdate_object__324e83c
                             (uVar12,uVar13,*(undefined8 *)puVar5);
                    /* try { // try from 02adb540 to 02bdb547 has its CatchHandler @ 02adb8c0 */
          uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* try { // try from 02adb554 to 02bdb557 has its CatchHandler @ 02adb8bc */
          DG_Tweening_TweenCallback___ctor_2d48a44(uVar13,lVar11,*(undefined8 *)puVar7,0);
          DG_Tweening_TweenSettingsExtensions__OnComplete_object__324e708
                    (uVar12,uVar13,*(undefined8 *)puVar4);
          _GameCore_Modules_Menu_Scripts_Sections_SectionButton__SetInnerRectTransformState_29dc060
                    (param_1,1);
          DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(param_1[5],0,0);
          plVar14 = (long *)param_1[5];
          if (plVar14 != (long *)0x0) {
                    /* try { // try from 02adb590 to 02bdb5d7 has its CatchHandler @ 02adb8dc */
            uVar12 = (**(code **)(*plVar14 + 0x388))(plVar14,*(undefined8 *)(*plVar14 + 0x390));
            puVar3 = PTR_DAT_06070388;
            uVar1 = _UNK_012b5cd0;
            lVar11 = param_1[5];
                    /* try { // try from 02adb5d8 to 02bdb5df has its CatchHandler @ 02adb8d4 */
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
              plVar14 = (long *)(lVar9 + 0x10);
              *plVar14 = lVar11;
              thunk_FUN_028d9024(plVar14,lVar11);
              uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
              DG_Tweening_Core_DOGetter_Vector2____ctor_4612434
                        (uVar13,lVar9,*(undefined8 *)puVar7,0);
              uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
              DG_Tweening_Core_DOSetter_Vector2____ctor_4640660
                        (uVar10,lVar9,*(undefined8 *)puVar8,0);
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar12 = DG_Tweening_DOTween__To_2d4a48c(uVar1,uVar12,uVar2,uVar13,uVar10,0);
              uVar13 = DG_Tweening_TweenSettingsExtensions__SetOptions_2d5fc74(uVar12,0,0);
              DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
                        (uVar13,*plVar14,*(undefined8 *)puVar4);
              return uVar12;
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

