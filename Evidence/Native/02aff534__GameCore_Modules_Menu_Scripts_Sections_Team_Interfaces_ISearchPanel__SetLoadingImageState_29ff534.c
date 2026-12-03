/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ISearchPanel$$SetLoadingImageState
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel__SetLoadingImageState (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0334f38c) */
/* WARNING: Removing unreachable block (ram,0x0334f384) */
/* WARNING: Removing unreachable block (ram,0x02e4c5bc) */
/* WARNING: Removing unreachable block (ram,0x02e4c5d0) */
/* WARNING: Removing unreachable block (ram,0x02e4c5d4) */
/* WARNING: Removing unreachable block (ram,0x0334f39c) */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ISearchPanel$$SetLoadingImageState
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel__SetLoadingImageState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel_o* __this, bool isActive,
   const MethodInfo* method); */

ulong _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel__SetLoadingImageState_29ff534
                (long *param_1,uint param_2)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 in_x7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x30;
  undefined1 auVar13 [16];
  
  puVar3 = PTR_DAT_06078a00;
                    /* try { // try from 02aff558 to 02bff55f has its CatchHandler @ 02aff5dc */
  if ((bRam000000000646e112 & 1) == 0) {
                    /* try { // try from 02aff560 to 02bff597 has its CatchHandler @ 02aff358 */
    FUN_028c25b8(PTR_DAT_06078a00);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e112 = 1;
  }
  puVar2 = PTR_DAT_0606d8f8;
  lVar9 = *param_1;
  uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar11 != 0) {
                    /* try { // try from 02aff598 to 02bff59f has its CatchHandler @ 02aff5c8 */
    piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02aff5b0 with catch @ 02aff5c4
                       try { // try from 02aff5c4 to 02bff5f3 has its CatchHandler @ 02aff358 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02aff598 with catch @ 02aff5c8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02aff3cc with catch @ 02aff5cc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02aff3c0 with catch @ 02aff5d0
                        */
        puVar6 = (undefined8 *)(lVar9 + (long)(*piVar12 + 5) * 0x10 + 0x138);
        goto LAB_02aff5d4;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
                    /* try { // try from 02aff5b0 to 02bff5bb has its CatchHandler @ 02aff5c4 */
    } while (uVar11 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,5);
                    /* try { // try from 02aff5c0 to 02bff5c3 has its CatchHandler @ 02aff5dc */
LAB_02aff5d4:
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02aff3ec with catch @ 02aff5d4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02aff3bc with catch @ 02aff5d8
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02aff4c8 with catch @ 02aff5d8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02aff558 with catch @ 02aff5dc
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02aff5c0 with catch @ 02aff5dc
                        */
  uVar7 = (*(code *)*puVar6)(param_1,puVar6[1]);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02aff5f4 to 02bff60b has its CatchHandler @ 02aff654 */
    FUN_028c272c(*(long *)puVar2);
  }
  uVar11 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar11 & 1) == 0) {
                    /* catch() { ... } // from try @ 02aff5f4 with catch @ 02aff654
                       catch() { ... } // from try @ 02aff644 with catch @ 02aff654 */
    return uVar11;
  }
  lVar9 = *param_1;
                    /* try { // try from 02aff60c to 02bff643 has its CatchHandler @ 02aff358 */
  uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
                    /* try { // try from 02aff658 to 02bff65b has its CatchHandler @ 02aff664 */
                    /* try { // try from 02aff65c to 02bff667 has its CatchHandler @ 02aff358 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02aff658 with catch @ 02aff664
                        */
        puVar6 = (undefined8 *)(lVar9 + (long)(*piVar12 + 5) * 0x10 + 0x138);
        goto LAB_02aff668;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,5);
                    /* try { // try from 02aff644 to 02bff653 has its CatchHandler @ 02aff654 */
LAB_02aff668:
  lVar9 = (*(code *)*puVar6)(param_1,puVar6[1]);
  if ((lVar9 != 0) && (lVar9 = UnityEngine_Component__get_gameObject_58657f8(lVar9,0), lVar9 != 0))
  {
    UnityEngine_GameObject__SetActive_5868b78(lVar9,param_2 & 1,0);
    lVar10 = *param_1;
    lVar9 = *(long *)puVar3;
    uVar1 = *(ushort *)(lVar10 + 0x12e);
    uVar11 = (ulong)uVar1;
    if ((param_2 & 1) == 0) {
      if (uVar1 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar9) {
            puVar6 = (undefined8 *)(lVar10 + (long)(*piVar12 + 5) * 0x10 + 0x138);
            goto LAB_02aff778;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar9,5);
LAB_02aff778:
      lVar9 = (*(code *)*puVar6)(param_1,puVar6[1]);
      if (lVar9 != 0) {
        if (*(long *)(lVar9 + 0x20) != 0) {
          lVar9 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar9 + 0x20),0);
          puVar3 = PTR_DAT_0606ff70;
          if ((bRam000000000646fe30 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606ff70,0,0);
            bRam000000000646fe30 = 1;
          }
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if ((bRam000000000646fd8f & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606ff70);
            FUN_028c25b8(PTR_DAT_0608b0a8);
            bRam000000000646fd8f = 1;
          }
          if (lVar9 == 0) {
            uVar11 = 0;
          }
          else {
            if (*(int *)(*(long *)PTR_DAT_0608b0a8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar5 = DG_Tweening_Core_TweenManager__FilteredOperation_2d775e0
                              (0,1,1,lVar9,0,0,0,0,in_x7,unaff_x30,unaff_x21,unaff_x20,unaff_x19);
            uVar11 = (ulong)uVar5;
          }
          return uVar11;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(0,0);
      }
    }
    else {
      if (uVar1 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar9) {
            puVar6 = (undefined8 *)(lVar10 + (long)(*piVar12 + 0x10) * 0x10 + 0x138);
            goto LAB_02aff718;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar9,0x10);
LAB_02aff718:
      (*(code *)*puVar6)(param_1,0,puVar6[1]);
      lVar9 = *param_1;
      uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
            puVar6 = (undefined8 *)(lVar9 + (long)(*piVar12 + 0x11) * 0x10 + 0x138);
            goto LAB_02aff7ac;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0x11);
LAB_02aff7ac:
      (*(code *)*puVar6)(param_1,0,puVar6[1]);
      lVar9 = *param_1;
      uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
            puVar6 = (undefined8 *)(lVar9 + (long)(*piVar12 + 5) * 0x10 + 0x138);
            goto LAB_02aff80c;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,5);
LAB_02aff80c:
      lVar9 = (*(code *)*puVar6)(param_1,puVar6[1]);
      if (lVar9 != 0) {
        auVar13 = ZEXT816(0);
        if (*(long *)(lVar9 + 0x20) != 0) {
          lVar9 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar9 + 0x20),0);
          auVar13 = DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(lVar9,0,0);
          if (cRam000000000646d326 == '\0') {
            auVar13 = FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          if (lVar9 != 0) {
            puVar8 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
            UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar8,puVar8[1],puVar8[2],lVar9,0)
            ;
            uVar7 = 0;
            if ((bRam000000000646faf2 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06071a18,0);
              FUN_028c25b8(PTR_DAT_0607c718);
              FUN_028c25b8(PTR_DAT_06072218);
              bRam000000000646faf2 = 1;
              uVar7 = extraout_x1;
            }
            puVar4 = PTR_DAT_0607c718;
            puVar2 = PTR_DAT_06072218;
            puVar3 = PTR_DAT_06071a18;
            if (cRam000000000646d329 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198,uVar7);
              cRam000000000646d329 = '\x01';
            }
            lVar10 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
            uVar7 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                              (*(float *)(lVar10 + 0x48) * -100.0,*(float *)(lVar10 + 0x4c) * -100.0
                               ,*(float *)(lVar10 + 0x50) * -100.0,0x3f800000,lVar9,0,0);
            uVar7 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                              (uVar7,1,*(undefined8 *)puVar3);
            uVar11 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                               (uVar7,*(undefined8 *)puVar2);
            uVar7 = *(undefined8 *)puVar4;
            if (((uVar11 != 0) && (*(char *)(uVar11 + 0xe8) != '\0')) &&
               (*(char *)(uVar11 + 0x100) == '\0')) {
              *(undefined4 *)(uVar11 + 0xa4) = 0xffffffff;
              *(undefined4 *)(uVar11 + 0xa8) = 2;
              if (*(int *)(uVar11 + 0x10) == 0) {
                *(undefined4 *)(uVar11 + 0x108) = 0x7f800000;
                return uVar11;
              }
            }
            return uVar11;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(auVar13._0_8_,auVar13._8_8_);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

