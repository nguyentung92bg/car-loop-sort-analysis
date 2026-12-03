/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Avatar.TeamAvatarFramePreviewPoolObject$$.ctor
void _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFramePreviewPoolObject___ctor (_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFramePreviewPoolObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Avatar.TeamAvatarFramePreviewPoolObject$$.ctor
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFramePreviewPoolObject___ctor
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFramePreviewPoolObject_o* __this,
   const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFramePreviewPoolObject___ctor_2a383ac
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_0607a490;
  if ((bRam000000000646e2be & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a490);
    bRam000000000646e2be = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar3 = *(undefined8 *)puVar2;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

