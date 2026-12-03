/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.LoadingObject$$Play
void _GameCore_Scripts_UI_Panel_PanelParts_LoadingObject__Play (_GameCore_Scripts_UI_Panel_PanelParts_LoadingObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0334f384) */
/* WARNING: Removing unreachable block (ram,0x0334f38c) */
/* WARNING: Removing unreachable block (ram,0x0334f39c) */
/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.LoadingObject$$Play
   void _GameCore_Scripts_UI_Panel_PanelParts_LoadingObject__Play
   (_GameCore_Scripts_UI_Panel_PanelParts_LoadingObject_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_PanelParts_LoadingObject__Play_28f7bf0(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined4 *puVar6;
  long lVar7;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    lVar4 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x20),0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(lVar4,0,0);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    if (lVar4 != 0) {
      puVar6 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar6,puVar6[1],puVar6[2],lVar4,0);
      uVar5 = 0;
      if ((bRam000000000646faf2 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06071a18,0);
        FUN_028c25b8(PTR_DAT_0607c718);
        FUN_028c25b8(PTR_DAT_06072218);
        bRam000000000646faf2 = 1;
        uVar5 = extraout_x1;
      }
      puVar3 = PTR_DAT_0607c718;
      puVar2 = PTR_DAT_06072218;
      puVar1 = PTR_DAT_06071a18;
      if (cRam000000000646d329 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198,uVar5);
        cRam000000000646d329 = '\x01';
      }
      lVar7 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      uVar5 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                        (*(float *)(lVar7 + 0x48) * -100.0,*(float *)(lVar7 + 0x4c) * -100.0,
                         *(float *)(lVar7 + 0x50) * -100.0,0x3f800000,lVar4,0,0);
      uVar5 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                        (uVar5,1,*(undefined8 *)puVar1);
      lVar4 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                        (uVar5,*(undefined8 *)puVar2);
      uVar5 = *(undefined8 *)puVar3;
      if (((lVar4 != 0) && (*(char *)(lVar4 + 0xe8) != '\0')) && (*(char *)(lVar4 + 0x100) == '\0'))
      {
        *(undefined4 *)(lVar4 + 0xa4) = 0xffffffff;
        *(undefined4 *)(lVar4 + 0xa8) = 2;
        if (*(int *)(lVar4 + 0x10) == 0) {
          *(undefined4 *)(lVar4 + 0x108) = 0x7f800000;
          return;
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

