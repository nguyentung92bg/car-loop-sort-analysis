/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$Initialize
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this,
   ElephantSocial_Team_Team_o* team, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__Initialize_29eb778
               (long *param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_28;
  
  if ((bRam000000000646e06a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078b08);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06072530);
    bRam000000000646e06a = 1;
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetLoadingImageState_29ed854
            (param_1,0);
  if ((param_2 != 0) && (*(long *)(param_2 + 0x40) != 0)) {
    uStack_28 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_28,*(undefined4 *)(*(long *)(param_2 + 0x40) + 0x18),
               *(undefined8 *)PTR_DAT_0606d978);
    if (((char)uStack_28 != '\0') && (0 < uStack_28._4_4_)) {
      if ((param_1[0x25] == 0) ||
         (lVar2 = UnityEngine_Component__get_gameObject_58657f8(param_1[0x25],0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      UnityEngine_GameObject__SetActive_5868b78(lVar2,1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetContentFieldState_29ed920
                (param_1,1,param_2);
      puVar1 = PTR_DAT_06070fe0;
      lVar2 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x18);
      if (lVar2 == 0) {
        return;
      }
      (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),1,*(undefined8 *)(lVar2 + 0x28));
      return;
    }
  }
  lVar2 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
  if (lVar2 != 0) {
    uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__GetOperationFailedMessage_29edea8
                      ();
    (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),uVar3,*(undefined8 *)(lVar2 + 0x28));
  }
  auVar4 = (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
  Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar4._0_8_,auVar4._8_8_,0);
  return;
}

