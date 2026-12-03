/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopEntrancePanel$$<OnActionButtonClick>g__OpenTeamsPanel|15_0
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel___OnActionButtonClick_g__OpenTeamsPanel_15_0 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopEntrancePanel$$<OnActionButtonClick>g__OpenTeamsPanel|15_0
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel___OnActionButtonClick_g__OpenTeamsPanel_15_0
   (const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel___OnActionButtonClick_g__OpenTeamsPanel_15_0_2a60638
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646e443 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e443 = 1;
  }
  puVar1 = PTR_DAT_06070f10;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__Stop_29865ec(0);
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (*(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38) != 0)) &&
     (lVar3 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                        (), lVar3 != 0)) {
    *(undefined1 *)(lVar3 + 0x58) = 1;
    puVar2 = PTR_DAT_060786a0;
    if ((bRam000000000646dfde & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060786a0);
      bRam000000000646dfde = 1;
    }
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    lStack_68 = 0;
    uStack_70 = 0;
    thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
    lStack_68 = lVar3;
    thunk_FUN_028d9024(&lStack_68,lVar3);
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_60 = 4;
    uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
    if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
      FUN_028afdac();
    }
    _GameCore_Modules_Menu_Scripts_Sections_SectionsController__ChangeSectionAsync_d__22__MoveNext_29dce34
              (&uStack_80);
    FUN_029d9c44((ulong)&uStack_80 | 8,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

