/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Avatar.TeamAvatarFrameImage$$.ctor
void _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFrameImage___ctor (_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFrameImage_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Avatar.TeamAvatarFrameImage$$.ctor
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFrameImage___ctor
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFrameImage_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFrameImage___ctor_2a38234
               (long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_06077120;
  if ((bRam000000000646dde7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077120,0);
    bRam000000000646dde7 = 1;
  }
  uVar1 = _UNK_012b4170;
  uVar3 = *(undefined8 *)puVar2;
  *(undefined8 *)(param_1 + 0xe8) = _UNK_012b4178;
  *(undefined8 *)(param_1 + 0xe0) = uVar1;
  UnityEngine_UI_MaskableGraphic___ctor_5ac4ed4(param_1,0);
  *(undefined1 *)(param_1 + 0xa0) = 0;
  return;
}

