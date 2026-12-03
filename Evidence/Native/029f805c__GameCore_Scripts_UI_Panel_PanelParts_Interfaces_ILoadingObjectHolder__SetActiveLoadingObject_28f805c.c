/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.Interfaces.ILoadingObjectHolder$$SetActiveLoadingObject
void _GameCore_Scripts_UI_Panel_PanelParts_Interfaces_ILoadingObjectHolder__SetActiveLoadingObject (_GameCore_Scripts_UI_Panel_PanelParts_Interfaces_ILoadingObjectHolder_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0334f38c) */
/* WARNING: Removing unreachable block (ram,0x0334f384) */
/* WARNING: Removing unreachable block (ram,0x02e4c5bc) */
/* WARNING: Removing unreachable block (ram,0x02e4c5d0) */
/* WARNING: Removing unreachable block (ram,0x02e4c5d4) */
/* WARNING: Removing unreachable block (ram,0x0334f39c) */
/* IL2CPP:
   _GameCore.Scripts.UI.Panel.PanelParts.Interfaces.ILoadingObjectHolder$$SetActiveLoadingObject
   void 
   _GameCore_Scripts_UI_Panel_PanelParts_Interfaces_ILoadingObjectHolder__SetActiveLoadingObject
   (_GameCore_Scripts_UI_Panel_PanelParts_Interfaces_ILoadingObjectHolder_o* __this, bool isActive,
   const MethodInfo* method); */

ulong _GameCore_Scripts_UI_Panel_PanelParts_Interfaces_ILoadingObjectHolder__SetActiveLoadingObject_28f805c
                (long *param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 in_x7;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x30;
  
  puVar2 = PTR_DAT_060723d8;
  if ((bRam000000000646d785 & 1) == 0) {
                    /* try { // try from 029f8088 to 02af80eb has its CatchHandler @ 029f8088
                       catch() { ... } // from try @ 029f8088 with catch @ 029f8088
                       catch() { ... } // from try @ 029f83b4 with catch @ 029f8088 */
    FUN_028c25b8(PTR_DAT_060723d8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d785 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  lVar8 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                    /* try { // try from 029f80ec to 02af80ff has its CatchHandler @ 029f83cc */
        puVar5 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_029f80f8;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_029f80f8:
  uVar6 = (*(code *)*puVar5)(param_1,puVar5[1]);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  if ((uVar10 & 1) == 0) {
                    /* try { // try from 029f8170 to 02af8197 has its CatchHandler @ 029f83d8 */
    return uVar10;
  }
  lVar8 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
        puVar5 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_029f8188;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_029f8188:
  lVar8 = (*(code *)*puVar5)(param_1,puVar5[1]);
  if ((lVar8 != 0) && (lVar8 = UnityEngine_Component__get_gameObject_58657f8(lVar8,0), lVar8 != 0))
  {
    UnityEngine_GameObject__SetActive_5868b78(lVar8,param_2 & 1,0);
    lVar8 = *param_1;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
          puVar5 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_029f81fc;
        }
                    /* try { // try from 029f81d4 to 02af8203 has its CatchHandler @ 029f83d4 */
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_029f81fc:
    lVar8 = (*(code *)*puVar5)(param_1,puVar5[1]);
    if (lVar8 != 0) {
      if ((param_2 & 1) == 0) {
        if (*(long *)(lVar8 + 0x20) != 0) {
          lVar8 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar8 + 0x20),0);
          puVar2 = PTR_DAT_0606ff70;
          if ((bRam000000000646fe30 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606ff70,0,0);
            bRam000000000646fe30 = 1;
          }
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if ((bRam000000000646fd8f & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606ff70);
            FUN_028c25b8(PTR_DAT_0608b0a8);
            bRam000000000646fd8f = 1;
          }
          if (lVar8 == 0) {
            uVar10 = 0;
          }
          else {
            if (*(int *)(*(long *)PTR_DAT_0608b0a8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar4 = DG_Tweening_Core_TweenManager__FilteredOperation_2d775e0
                              (0,1,1,lVar8,0,0,0,0,in_x7,unaff_x30,unaff_x21,unaff_x20,unaff_x19);
            uVar10 = (ulong)uVar4;
          }
          return uVar10;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(long *)(lVar8 + 0x20) != 0) {
        lVar8 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar8 + 0x20),0);
        DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(lVar8,0,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (lVar8 != 0) {
          puVar7 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar7,puVar7[1],puVar7[2],lVar8,0);
          uVar6 = 0;
          if ((bRam000000000646faf2 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06071a18,0);
            FUN_028c25b8(PTR_DAT_0607c718);
            FUN_028c25b8(PTR_DAT_06072218);
            bRam000000000646faf2 = 1;
            uVar6 = extraout_x1;
          }
          puVar3 = PTR_DAT_0607c718;
          puVar1 = PTR_DAT_06072218;
          puVar2 = PTR_DAT_06071a18;
          if (cRam000000000646d329 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198,uVar6);
            cRam000000000646d329 = '\x01';
          }
          lVar9 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
          uVar6 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                            (*(float *)(lVar9 + 0x48) * -100.0,*(float *)(lVar9 + 0x4c) * -100.0,
                             *(float *)(lVar9 + 0x50) * -100.0,0x3f800000,lVar8,0,0);
          uVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                            (uVar6,1,*(undefined8 *)puVar2);
          uVar10 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                             (uVar6,*(undefined8 *)puVar1);
          uVar6 = *(undefined8 *)puVar3;
          if (((uVar10 != 0) && (*(char *)(uVar10 + 0xe8) != '\0')) &&
             (*(char *)(uVar10 + 0x100) == '\0')) {
            *(undefined4 *)(uVar10 + 0xa4) = 0xffffffff;
            *(undefined4 *)(uVar10 + 0xa8) = 2;
            if (*(int *)(uVar10 + 0x10) == 0) {
              *(undefined4 *)(uVar10 + 0x108) = 0x7f800000;
              return uVar10;
            }
          }
          return uVar10;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

