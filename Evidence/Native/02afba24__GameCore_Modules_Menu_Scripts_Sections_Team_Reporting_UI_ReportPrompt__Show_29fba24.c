/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.UI.ReportPrompt$$Show
void _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportPrompt__Show (_GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportPrompt_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget_o* reportTarget, UnityEngine_RectTransform_o* targetTransform, int32_t position, System_Nullable_Vector3__o referencePosition, UnityEngine_Transform_o* parent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.UI.ReportPrompt$$Show
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportPrompt__Show
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportPrompt_o* __this,
   _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget_o* reportTarget,
   UnityEngine_RectTransform_o* targetTransform, int32_t position, System_Nullable_Vector3__o
   referencePosition, UnityEngine_Transform_o* parent, const MethodInfo* method); */

uint _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportPrompt__Show_29fba24
               (long *param_1,long param_2,undefined8 param_3,uint param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e0ef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e0ef = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02afba90 to 02bfbad3 has its CatchHandler @ 02afbf8c */
  uVar3 = UnityEngine_Object__op_Implicit_586c418(param_7,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_Transform__SetParent_58745ac(lVar4,param_7,0);
  }
  param_1[0xe] = param_2;
  thunk_FUN_028d9024(param_1 + 0xe,param_2);
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02afbad8 to 02bfbadf has its CatchHandler @ 02afbf90 */
                    /* try { // try from 02afbaf4 to 02bfbaf7 has its CatchHandler @ 02afbf34 */
                    /* try { // try from 02afbaf8 to 02bfbb63 has its CatchHandler @ 02afbf98 */
  if ((bRam000000000646fbc7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fbc7 = 1;
  }
  lVar4 = param_1[0xb];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(param_3,lVar4,0);
  lVar4 = *param_1;
  if ((uVar2 & 1) == 0) {
    (**(code **)(lVar4 + 0x238))(param_1,*(undefined8 *)(lVar4 + 0x240));
    param_1[0xb] = 0;
    thunk_FUN_028d9024(param_1 + 0xb,0);
  }
  else {
    (**(code **)(lVar4 + 0x218))(param_1,param_3,0,*(undefined8 *)(lVar4 + 0x220));
    if (param_4 < 6) {
      if ((1 << (ulong)(param_4 & 0x1f) & 0xdU) == 0) {
        _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignHorizontally_2d1d6c8
                  (param_1,param_3,param_4,param_5,param_6);
      }
      else {
        _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignVertically_2d1d9d0();
      }
    }
  }
  return uVar2 & 1;
}

