/* IL2CPP: _Project.Scripts.Backend.Models.TeamBadgeId$$FromAssetIds
_Project_Scripts_Backend_Models_TeamBadgeId_o _Project_Scripts_Backend_Models_TeamBadgeId__FromAssetIds (System_String_o* badgeAssetId, System_String_o* frameAssetId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamBadgeId$$FromAssetIds
   _Project_Scripts_Backend_Models_TeamBadgeId_o
   _Project_Scripts_Backend_Models_TeamBadgeId__FromAssetIds (System_String_o* badgeAssetId,
   System_String_o* frameAssetId, const MethodInfo* method); */

int _Project_Scripts_Backend_Models_TeamBadgeId__FromAssetIds_2ce3f10
              (undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  
                    /* try { // try from 02de3f20 to 02ee3f27 has its CatchHandler @ 02de41c8 */
  if ((bRam000000000646f9d1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088f78);
    FUN_028c25b8(PTR_DAT_06088f70);
                    /* try { // try from 02de3f44 to 02ee3f47 has its CatchHandler @ 02de41c0 */
    bRam000000000646f9d1 = 1;
  }
                    /* try { // try from 02de3f4c to 02ee3f57 has its CatchHandler @ 02de41c4 */
  uVar3 = System_String__IsNullOrEmpty_4d38190(param_1,0);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 02de3f6c to 02ee4037 has its CatchHandler @ 02de41dc */
    iVar1 = _Project_Scripts_Backend_Models_TeamBadgeId__ParseIndex_2ce3fbc
                      (param_1,*(undefined8 *)PTR_DAT_06088f70);
    iVar1 = iVar1 * 1000;
  }
  else {
    iVar1 = 0;
  }
  uVar3 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  if ((uVar3 & 1) == 0) {
    iVar2 = _Project_Scripts_Backend_Models_TeamBadgeId__ParseIndex_2ce3fbc
                      (param_2,*(undefined8 *)PTR_DAT_06088f78);
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + iVar1;
}

