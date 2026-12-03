/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamButton$$ChangeSection
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton__ChangeSection (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamButton$$ChangeSection
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton__ChangeSection
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton__ChangeSection_29e93fc(long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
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
  
  puVar1 = PTR_DAT_060713c8;
  if ((bRam000000000646e045 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e045 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamScreenOpened_2949c68
              (**(long **)(*(long *)puVar1 + 0xb8),0);
    lVar3 = param_1[4];
    uVar2 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
                    /* try { // try from 02ae9454 to 02be9457 has its CatchHandler @ 02ae9490 */
    if (lVar3 != 0) {
      *(undefined1 *)(lVar3 + 0x58) = 1;
      puVar1 = PTR_DAT_060786a0;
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
      uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
      uStack_60 = uVar2;
      if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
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
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02ae9458 to 02be945b has its CatchHandler @ 02ae8f6c */
  FUN_028c284c();
}

