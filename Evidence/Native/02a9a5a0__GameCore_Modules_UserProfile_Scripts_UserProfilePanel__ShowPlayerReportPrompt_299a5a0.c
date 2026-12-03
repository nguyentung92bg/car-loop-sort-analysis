/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$ShowPlayerReportPrompt
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__ShowPlayerReportPrompt (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, System_String_o* avatarId, int32_t passType, System_String_o* playerName, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$ShowPlayerReportPrompt
   void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__ShowPlayerReportPrompt
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, System_String_o* avatarId,
   int32_t passType, System_String_o* playerName, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__ShowPlayerReportPrompt_299a5a0
               (long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06071438;
  if ((bRam000000000646dd76 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06076bd8);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646dd76 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    lVar2 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                      (**(long **)(*(long *)puVar1 + 0xb8),0x2720,0,0,0,0,0,
                       *(undefined8 *)PTR_DAT_06076bd8);
    uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget__ForPlayer_29fb304
                      (*(undefined8 *)(param_1 + 0x158),param_2,param_3,param_4,0);
    if (*(long *)(param_1 + 0x58) != 0) {
      plVar4 = (long *)UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x58),0);
      lVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      puVar1 = PTR_DAT_06070a98;
      if (lVar5 != 0) {
        UnityEngine_Transform__get_position_5873c08(lVar5,0);
        uStack_50 = 0;
        uStack_48 = 0;
        System_Nullable_Vector3____ctor_37dc328(&uStack_50,*(undefined8 *)puVar1);
        uVar6 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (lVar2 != 0) {
          if (plVar4 != (long *)0x0) {
            if (*plVar4 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2bcc(plVar4);
            }
          }
          _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportPrompt__Show_29fba24
                    (lVar2,uVar3,plVar4,0,uStack_50,uStack_48,uVar6,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

