/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$SetLoadingImageState
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetLoadingImageState (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, bool active, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0334f384) */
/* WARNING: Removing unreachable block (ram,0x0334f38c) */
/* WARNING: Removing unreachable block (ram,0x0334f39c) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$SetLoadingImageState
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetLoadingImageState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, bool active, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetLoadingImageState_29ed854
               (long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined4 *puVar7;
  
  if ((*(long *)(param_1 + 0x130) != 0) &&
     (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x130),0),
     lVar4 != 0)) {
    UnityEngine_GameObject__SetActive_5868b78(lVar4,param_2 & 1,0);
                    /* try { // try from 02aed88c to 02bed89b has its CatchHandler @ 02aed89c */
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x130),0,0);
                    /* catch() { ... } // from try @ 02aed798 with catch @ 02aed89c
                       catch() { ... } // from try @ 02aed88c with catch @ 02aed89c */
                    /* try { // try from 02aed8a0 to 02bed8a3 has its CatchHandler @ 02aed8ac */
    lVar4 = *(long *)(param_1 + 0x130);
                    /* try { // try from 02aed8a4 to 02bed8af has its CatchHandler @ 02aed3f8 */
    if (cRam000000000646d326 == '\0') {
                    /* catch() { ... } // from try @ 02aed8a0 with catch @ 02aed8ac */
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    if (lVar4 != 0) {
      puVar7 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar7,puVar7[1],puVar7[2],lVar4,0);
      if ((param_2 & 1) == 0) {
        return;
      }
      uVar5 = *(undefined8 *)(param_1 + 0x130);
      uVar6 = 0;
      if ((bRam000000000646faf2 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06071a18,0);
        FUN_028c25b8(PTR_DAT_0607c718);
        FUN_028c25b8(PTR_DAT_06072218);
        bRam000000000646faf2 = 1;
        uVar6 = extraout_x1;
      }
      puVar3 = PTR_DAT_0607c718;
      puVar2 = PTR_DAT_06072218;
      puVar1 = PTR_DAT_06071a18;
      if (cRam000000000646d329 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198,uVar6);
        cRam000000000646d329 = '\x01';
      }
      lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      uVar6 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                        (*(float *)(lVar4 + 0x48) * -200.0,*(float *)(lVar4 + 0x4c) * -200.0,
                         *(float *)(lVar4 + 0x50) * -200.0,0x3f800000,uVar5,0,0);
      uVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                        (uVar6,1,*(undefined8 *)puVar1);
      lVar4 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                        (uVar6,*(undefined8 *)puVar2);
      uVar6 = *(undefined8 *)puVar3;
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

