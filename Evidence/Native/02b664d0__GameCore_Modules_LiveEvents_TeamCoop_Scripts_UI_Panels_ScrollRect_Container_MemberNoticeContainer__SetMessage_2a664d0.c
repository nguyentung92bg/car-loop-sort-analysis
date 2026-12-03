/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberNoticeContainer$$SetMessage
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer__SetMessage (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer_o* __this, int32_t noticeType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberNoticeContainer$$SetMessage
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer__SetMessage
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer_o*
   __this, int32_t noticeType, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberNoticeContainer__SetMessage_2a664d0
                (long param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  
  puVar3 = PTR_DAT_0606d8f8;
                    /* try { // try from 02b664f8 to 02c66577 has its CatchHandler @ 02b66698 */
  if ((bRam000000000646e46f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607b578);
    FUN_028c25b8(PTR_DAT_0607b580);
    FUN_028c25b8(PTR_DAT_0607b588);
    FUN_028c25b8(PTR_DAT_0607b590);
    bRam000000000646e46f = 1;
  }
  uVar9 = *(undefined8 *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  puVar5 = PTR_DAT_0607b590;
  puVar2 = (undefined8 *)PTR_DAT_0607b588;
  puVar1 = (undefined8 *)PTR_DAT_0607b580;
  puVar4 = PTR_DAT_0607b578;
  puVar3 = PTR_DAT_060711c8;
  if ((uVar6 & 1) == 0) {
    return uVar6;
  }
                    /* try { // try from 02b66578 to 02c6657f has its CatchHandler @ 02b66684 */
  plVar8 = *(long **)(param_1 + 0x30);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02b665b0 to 02c665b7 has its CatchHandler @ 02b6668c */
  if (param_2 != 1) {
    puVar1 = (undefined8 *)puVar4;
    puVar2 = (undefined8 *)puVar5;
  }
  uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar2,*puVar1,0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar3);
  }
                    /* try { // try from 02b665f4 to 02c665fb has its CatchHandler @ 02b66694 */
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar9,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar7 = (**(code **)(*plVar8 + 0x548))(plVar8,*(undefined8 *)(*plVar8 + 0x550));
  uVar6 = System_String__op_Inequality_4d37bc4(uVar7,uVar9,0);
  if ((uVar6 & 1) != 0) {
    uVar6 = (**(code **)(*plVar8 + 0x558))(plVar8,uVar9,*(undefined8 *)(*plVar8 + 0x560));
  }
  return uVar6;
}

