/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$SetMessageState
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__SetMessageState (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, bool isActive, System_String_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02aac288) */
/* WARNING: Removing unreachable block (ram,0x02aac290) */
/* WARNING: Removing unreachable block (ram,0x02aac298) */
/* WARNING: Removing unreachable block (ram,0x02aac2c4) */
/* WARNING: Removing unreachable block (ram,0x02aac2e0) */
/* WARNING: Removing unreachable block (ram,0x02aac338) */
/* WARNING: Removing unreachable block (ram,0x02aac34c) */
/* WARNING: Removing unreachable block (ram,0x02aac2fc) */
/* WARNING: Removing unreachable block (ram,0x02aac310) */
/* WARNING: Removing unreachable block (ram,0x02aac314) */
/* WARNING: Removing unreachable block (ram,0x02aac358) */
/* WARNING: Removing unreachable block (ram,0x02aac444) */
/* WARNING: Removing unreachable block (ram,0x02aac44c) */
/* WARNING: Removing unreachable block (ram,0x02aac460) */
/* WARNING: Removing unreachable block (ram,0x02aac480) */
/* WARNING: Removing unreachable block (ram,0x02aac494) */
/* WARNING: Removing unreachable block (ram,0x02aac374) */
/* WARNING: Removing unreachable block (ram,0x02aac37c) */
/* WARNING: Removing unreachable block (ram,0x02aac384) */
/* WARNING: Removing unreachable block (ram,0x02aac398) */
/* WARNING: Removing unreachable block (ram,0x02aac3b8) */
/* WARNING: Removing unreachable block (ram,0x02aac3cc) */
/* WARNING: Removing unreachable block (ram,0x02aac4a8) */
/* WARNING: Removing unreachable block (ram,0x02aac324) */
/* WARNING: Removing unreachable block (ram,0x02aac32c) */
/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$SetMessageState
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__SetMessageState
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, bool isActive,
   System_String_o* message, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__SetMessageState_29ac0c4
               (long param_1,uint param_2,undefined8 param_3)

{
  long lVar1;
  long *plVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646de33 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072370);
    bRam000000000646de33 = 1;
  }
  if ((*(long *)(param_1 + 0x40) != 0) &&
     (lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x40),0), lVar1 != 0
     )) {
    UnityEngine_GameObject__SetActive_5868b78(lVar1,param_2 & 1,0);
    if ((param_2 & 1) == 0) {
      if ((bRam000000000646de34 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606f178);
        FUN_028c25b8(PTR_DAT_06073898);
        FUN_028c25b8(PTR_DAT_0606d978);
        FUN_028c25b8(PTR_DAT_06077340);
        FUN_028c25b8(PTR_DAT_0606da48);
        FUN_028c25b8(PTR_DAT_0606e3c0);
        FUN_028c25b8(PTR_DAT_06077348);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646de34 = 1;
      }
      if (*(long *)(param_1 + 0x40) != 0) {
        lVar1 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (lVar1 != 0) {
          puVar3 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localPosition_5873194(*puVar3,puVar3[1],puVar3[2],lVar1,0);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = *(undefined8 *)(param_1 + 0x40);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d0861c(0,uVar4,0);
    uVar4 = DG_Tweening_DOTweenModuleUI__DOFade_28acbd0
                      (0x3f800000,0x3f000000,*(undefined8 *)(param_1 + 0x40),0);
    DG_Tweening_TweenSettingsExtensions__From_float__float__FloatOptions__324e498
              (0,uVar4,1,0,*(undefined8 *)PTR_DAT_06072370);
    plVar2 = *(long **)(param_1 + 0x48);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02aac1ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x558))(plVar2,param_3,*(undefined8 *)(*plVar2 + 0x560));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

