/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.UserLifeScrollRect$$.ctor
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRect___ctor (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.UserLifeScrollRect$$.ctor
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRect___ctor
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRect_o*
   __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRect___ctor_29f8a50
          (ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  puVar1 = PTR_DAT_060790a0;
  if ((bRam000000000646e0c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060790a0);
    bRam000000000646e0c3 = 1;
  }
  uVar2 = *(undefined8 *)puVar1;
  *(undefined4 *)(param_1 + 0x44) = 0x3a03126f;
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02af8a8c to 02bf8beb has its CatchHandler @ 02af8a8c
                       catch() { ... } // from try @ 02af8a8c with catch @ 02af8a8c
                       catch() { ... } // from try @ 02af8c04 with catch @ 02af8a8c
                       catch() { ... } // from try @ 02af8c54 with catch @ 02af8a8c
                       catch() { ... } // from try @ 02af8c84 with catch @ 02af8a8c */
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_1;
  return auVar3;
}

