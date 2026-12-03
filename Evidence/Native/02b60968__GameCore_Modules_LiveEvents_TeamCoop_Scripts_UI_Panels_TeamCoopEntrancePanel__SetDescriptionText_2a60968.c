/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopEntrancePanel$$SetDescriptionText
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__SetDescriptionText (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopEntrancePanel$$SetDescriptionText
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__SetDescriptionText
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel_o* __this, const
   MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__SetDescriptionText_2a60968
                (long param_1)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  
  if ((bRam000000000646e442 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607b2d8);
    FUN_028c25b8(PTR_DAT_0607b2e0);
    FUN_028c25b8(PTR_DAT_0607b2e8);
    FUN_028c25b8(PTR_DAT_0607b2f0);
    FUN_028c25b8(PTR_DAT_0607b2f8);
    FUN_028c25b8(PTR_DAT_0607b300);
    bRam000000000646e442 = 1;
  }
  plVar10 = *(long **)(param_1 + 0x60);
  plVar3 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_LiveEvent_2a5ff70
                             (param_1);
  puVar1 = PTR_DAT_060711c8;
  if (plVar3 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0));
    if (iVar2 == 3) {
      puVar8 = (undefined8 *)PTR_DAT_0607b2d8;
      puVar9 = (undefined8 *)PTR_DAT_0607b2f0;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
        puVar8 = (undefined8 *)PTR_DAT_0607b2d8;
        puVar9 = (undefined8 *)PTR_DAT_0607b2f0;
      }
    }
    else {
      lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_LiveEvent_2a5ff70
                        (param_1);
      if (lVar4 == 0) goto LAB_02b60ac4;
      uVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_UserHasATeam_2a526e4();
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
                    /* try { // try from 02b60a68 to 02c60a6f has its CatchHandler @ 02b60b84 */
      puVar8 = (undefined8 *)PTR_DAT_0607b300;
      puVar9 = (undefined8 *)PTR_DAT_0607b2e8;
      if ((uVar7 & 1) == 0) {
                    /* try { // try from 02b60a7c to 02c60af7 has its CatchHandler @ 02b60b8c */
        puVar8 = (undefined8 *)PTR_DAT_0607b2e0;
        puVar9 = (undefined8 *)PTR_DAT_0607b2f8;
      }
    }
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar9,*puVar8,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    if ((bRam000000000646fb4f & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060711c8,uVar5,0,0);
      bRam000000000646fb4f = 1;
    }
    if (plVar10 != (long *)0x0) {
      uVar6 = (**(code **)(*plVar10 + 0x548))(plVar10,*(undefined8 *)(*plVar10 + 0x550));
      uVar7 = System_String__op_Inequality_4d37bc4(uVar6,uVar5,0);
      if ((uVar7 & 1) != 0) {
        uVar7 = (**(code **)(*plVar10 + 0x558))(plVar10,uVar5,*(undefined8 *)(*plVar10 + 0x560));
      }
      return uVar7;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02b60ac4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

