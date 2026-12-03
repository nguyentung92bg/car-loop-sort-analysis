/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Avatar.TeamAvatarImage$$.ctor
void _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarImage___ctor (_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarImage_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Avatar.TeamAvatarImage$$.ctor
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarImage___ctor
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarImage_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarImage___ctor_2a384e0
               (long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_06077240;
  if ((bRam000000000646e2c2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077240);
    bRam000000000646e2c2 = 1;
  }
  uVar1 = _UNK_012b4170;
  uVar3 = *(undefined8 *)puVar2;
  *(undefined8 *)(param_1 + 0xe8) = _UNK_012b4178;
  *(undefined8 *)(param_1 + 0xe0) = uVar1;
  UnityEngine_UI_MaskableGraphic___ctor_5ac4ed4(param_1,0);
  *(undefined1 *)(param_1 + 0xa0) = 0;
  return;
}

