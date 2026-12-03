/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Containers.TeamContainer$$Initialize<object>
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__Initialize_object_ (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o* __this, int32_t index, Il2CppObject* info, const MethodInfo_32409E4* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Containers.TeamContainer$$Initialize<object>
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__Initialize_object_
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o* __this,
   int32_t index, Il2CppObject* info, const MethodInfo_32409E4* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__Initialize_object__32409e4
               (long param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam00000000064713e1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078db8);
    bRam00000000064713e1 = 1;
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06078db8 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06078db8))
    {
                    /* try { // try from 03340a60 to 03440a6b has its CatchHandler @ 03340bac */
      *(long **)(param_1 + 0x50) = param_3;
      thunk_FUN_028d9024();
                    /* try { // try from 03340a6c to 03440b6b has its CatchHandler @ 033405e8 */
      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__SetTeamNameText_29fa380
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__SetCapacityText_29fa3c0
                (param_1,0);
      if ((bRam000000000646e0d6 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06076ac8,0);
        bRam000000000646e0d6 = 1;
      }
      if (*(long *)(param_1 + 0x50) != 0) {
        lVar4 = *(long *)(param_1 + 0x40);
        _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(*(long *)(param_1 + 0x50),0);
        uVar2 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90
                          (&stack0xffffffffffffffe8,0);
        if (*(long *)(param_1 + 0x50) != 0) {
          _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(*(long *)(param_1 + 0x50),0);
          uVar3 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId_2ce3e4c
                            (&stack0xffffffffffffffe8,0);
          if (lVar4 != 0) {
            _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff1b0
                      (lVar4,uVar2,uVar3,0,*(undefined8 *)PTR_DAT_06076ac8);
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

