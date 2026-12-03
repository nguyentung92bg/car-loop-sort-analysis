/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$SetTexts
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__SetTexts (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$SetTexts
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__SetTexts
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o*
   __this, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__SetTexts_2ad0b08
                (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long *plVar9;
  
  if ((bRam000000000646e7c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607cf08);
    FUN_028c25b8(PTR_DAT_0607cba8);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e7c3 = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__get_LiveEvent_2acfbf0
                    (param_1);
  puVar3 = PTR_DAT_0607cf08;
  puVar2 = PTR_DAT_0607cba8;
  puVar1 = PTR_DAT_060711c8;
  if (lVar4 != 0) {
    uVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_LocalizedName_2ab761c
                      (lVar4,0);
    _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__SetHeaderText_2ad0c14
              (param_1,uVar5);
    plVar9 = *(long **)(param_1 + 0x58);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar2,*(undefined8 *)puVar3,0);
    lVar6 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__get_LiveEvent_2acfbf0
                      (param_1);
    if ((lVar6 != 0) &&
       (uVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_LocalizedName_2ab761c
                          (lVar6,0), lVar4 != 0)) {
      uVar5 = System_String__Replace_4d39a40(lVar4,*(undefined8 *)PTR_DAT_06072560,uVar5,0);
      if ((bRam000000000646fb4f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8,uVar5,0,0);
        bRam000000000646fb4f = 1;
      }
      if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar7 = (**(code **)(*plVar9 + 0x548))(plVar9,*(undefined8 *)(*plVar9 + 0x550));
      uVar8 = System_String__op_Inequality_4d37bc4(uVar7,uVar5,0);
      if ((uVar8 & 1) != 0) {
        uVar8 = (**(code **)(*plVar9 + 0x558))(plVar9,uVar5,*(undefined8 *)(*plVar9 + 0x560));
      }
      return uVar8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

