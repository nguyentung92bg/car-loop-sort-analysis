/* IL2CPP: _Project.Scripts.Backend.Models.TeamBadgeId$$WithBadge
_Project_Scripts_Backend_Models_TeamBadgeId_o _Project_Scripts_Backend_Models_TeamBadgeId__WithBadge (_Project_Scripts_Backend_Models_TeamBadgeId_o __this, System_String_o* badgeAssetId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamBadgeId$$WithBadge
   _Project_Scripts_Backend_Models_TeamBadgeId_o
   _Project_Scripts_Backend_Models_TeamBadgeId__WithBadge
   (_Project_Scripts_Backend_Models_TeamBadgeId_o __this, System_String_o* badgeAssetId, const
   MethodInfo* method); */

int _Project_Scripts_Backend_Models_TeamBadgeId__WithBadge_2ce4124(int *param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_DAT_06088f70;
  if ((bRam000000000646f9d2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088f70);
    bRam000000000646f9d2 = 1;
  }
  iVar2 = _Project_Scripts_Backend_Models_TeamBadgeId__ParseIndex_2ce3fbc
                    (param_2,*(undefined8 *)puVar1);
                    /* try { // try from 02de4178 to 02ee417f has its CatchHandler @ 02de41bc */
                    /* try { // try from 02de4190 to 02ee419b has its CatchHandler @ 02de41b8 */
  return *param_1 % 1000 + iVar2 * 1000;
}

