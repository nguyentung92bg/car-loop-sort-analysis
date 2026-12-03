/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankContainer$$SetDescriptionText
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__SetDescriptionText (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.BonusBank.BonusBankContainer$$SetDescriptionText
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__SetDescriptionText
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer_o*
   __this, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer__SetDescriptionText_2acc218
                (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646e79f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e79f = 1;
  }
  plVar5 = *(long **)(param_1 + 0x50);
  uVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_BonusBank_BonusBankContainer___SetDescriptionText_g__GetDescriptionText_34_0_2acc288
                    ();
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar2,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = (**(code **)(*plVar5 + 0x548))(plVar5,*(undefined8 *)(*plVar5 + 0x550));
  uVar4 = System_String__op_Inequality_4d37bc4(uVar3,uVar2,0);
  if ((uVar4 & 1) != 0) {
    uVar4 = (**(code **)(*plVar5 + 0x558))(plVar5,uVar2,*(undefined8 *)(*plVar5 + 0x560));
  }
  return uVar4;
}

