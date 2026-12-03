/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankContainer$$SetHeaderText
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__SetHeaderText (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankContainer$$SetHeaderText
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__SetHeaderText
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer_o*
   __this, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__SetHeaderText_2acc518
                (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646e7a0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607cb48);
    bRam000000000646e7a0 = 1;
  }
  puVar2 = PTR_DAT_0607cb48;
  plVar6 = *(long **)(param_1 + 0x78);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar2,0,0);
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar3,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = (**(code **)(*plVar6 + 0x548))(plVar6,*(undefined8 *)(*plVar6 + 0x550));
  uVar5 = System_String__op_Inequality_4d37bc4(uVar4,uVar3,0);
  if ((uVar5 & 1) != 0) {
    uVar5 = (**(code **)(*plVar6 + 0x558))(plVar6,uVar3,*(undefined8 *)(*plVar6 + 0x560));
  }
  return uVar5;
}

