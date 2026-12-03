/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.MembersArea$$SetActiveLoadingObject
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_MembersArea__SetActiveLoadingObject (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_MembersArea_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0334f38c) */
/* WARNING: Removing unreachable block (ram,0x0334f384) */
/* WARNING: Removing unreachable block (ram,0x02e4c5bc) */
/* WARNING: Removing unreachable block (ram,0x02e4c5d0) */
/* WARNING: Removing unreachable block (ram,0x02e4c5d4) */
/* WARNING: Removing unreachable block (ram,0x0334f39c) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.MembersArea$$SetActiveLoadingObject
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_MembersArea__SetActiveLoadingObject
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_MembersArea_o* __this, bool isActive,
   const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_MembersArea__SetActiveLoadingObject_2a5d6fc
                (long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 in_x7;
  undefined4 *puVar8;
  long lVar9;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x30;
  undefined1 auVar10 [16];
  
  if ((*(long *)(param_1 + 0x30) != 0) &&
     (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0), lVar5 != 0
     )) {
    UnityEngine_GameObject__SetActive_5868b78(lVar5,param_2 & 1,0);
    lVar5 = *(long *)(param_1 + 0x30);
    if (lVar5 != 0) {
      if ((param_2 & 1) == 0) {
        if (*(long *)(lVar5 + 0x20) != 0) {
          lVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar5 + 0x20),0);
          puVar1 = PTR_DAT_0606ff70;
          if ((bRam000000000646fe30 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606ff70,0,0);
            bRam000000000646fe30 = 1;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if ((bRam000000000646fd8f & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606ff70);
            FUN_028c25b8(PTR_DAT_0608b0a8);
            bRam000000000646fd8f = 1;
          }
          if (lVar5 == 0) {
            uVar6 = 0;
          }
          else {
            if (*(int *)(*(long *)PTR_DAT_0608b0a8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar4 = DG_Tweening_Core_TweenManager__FilteredOperation_2d775e0
                              (0,1,1,lVar5,0,0,0,0,in_x7,unaff_x30,unaff_x21,unaff_x20,unaff_x19);
            uVar6 = (ulong)uVar4;
          }
          return uVar6;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(0,0);
      }
      auVar10 = ZEXT816(0);
      if (*(long *)(lVar5 + 0x20) != 0) {
        lVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar5 + 0x20),0);
        auVar10 = DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(lVar5,0,0);
        if (cRam000000000646d326 == '\0') {
          auVar10 = FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (lVar5 != 0) {
          puVar8 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar8,puVar8[1],puVar8[2],lVar5,0);
          uVar7 = 0;
          if ((bRam000000000646faf2 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06071a18,0);
            FUN_028c25b8(PTR_DAT_0607c718);
            FUN_028c25b8(PTR_DAT_06072218);
            bRam000000000646faf2 = 1;
            uVar7 = extraout_x1;
          }
          puVar3 = PTR_DAT_0607c718;
          puVar2 = PTR_DAT_06072218;
          puVar1 = PTR_DAT_06071a18;
          if (cRam000000000646d329 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198,uVar7);
            cRam000000000646d329 = '\x01';
          }
          lVar9 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
          uVar7 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                            (*(float *)(lVar9 + 0x48) * -100.0,*(float *)(lVar9 + 0x4c) * -100.0,
                             *(float *)(lVar9 + 0x50) * -100.0,0x3f800000,lVar5,0,0);
          uVar7 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                            (uVar7,1,*(undefined8 *)puVar1);
          uVar6 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                            (uVar7,*(undefined8 *)puVar2);
          uVar7 = *(undefined8 *)puVar3;
          if (((uVar6 != 0) && (*(char *)(uVar6 + 0xe8) != '\0')) &&
             (*(char *)(uVar6 + 0x100) == '\0')) {
            *(undefined4 *)(uVar6 + 0xa4) = 0xffffffff;
            *(undefined4 *)(uVar6 + 0xa8) = 2;
            if (*(int *)(uVar6 + 0x10) == 0) {
              *(undefined4 *)(uVar6 + 0x108) = 0x7f800000;
              return uVar6;
            }
          }
          return uVar6;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(auVar10._0_8_,auVar10._8_8_);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

