/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.LifeRequestButton$$.ctor
void _GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton___ctor (_GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.LifeRequestButton$$.ctor
   void _GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton___ctor
   (_GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton___ctor_29dfde4(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  *(undefined4 *)(param_1 + 0x38) = 0x41a00000;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  return auVar2;
}

