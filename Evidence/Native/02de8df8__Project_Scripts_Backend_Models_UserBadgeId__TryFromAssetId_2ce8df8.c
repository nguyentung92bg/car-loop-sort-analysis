/* IL2CPP: _Project.Scripts.Backend.Models.UserBadgeId$$TryFromAssetId
bool _Project_Scripts_Backend_Models_UserBadgeId__TryFromAssetId (System_String_o* badgeAssetId, _Project_Scripts_Backend_Models_UserBadgeId_o* badgeId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.UserBadgeId$$TryFromAssetId
   bool _Project_Scripts_Backend_Models_UserBadgeId__TryFromAssetId (System_String_o* badgeAssetId,
   _Project_Scripts_Backend_Models_UserBadgeId_o* badgeId, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Models_UserBadgeId__TryFromAssetId_2ce8df8
          (long param_1,undefined4 *param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  
  if ((bRam000000000646f9fc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089108);
    bRam000000000646f9fc = 1;
  }
  uStack_24 = 0;
  *param_2 = 0;
  uVar2 = System_String__IsNullOrEmpty_4d38190(param_1,0);
  puVar1 = PTR_DAT_06089108;
  if ((uVar2 & 1) == 0) {
    if (param_1 == 0) {
LAB_02de8eb4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = System_String__StartsWith_4d37c30(param_1,*(undefined8 *)PTR_DAT_06089108,0);
    if ((uVar2 & 1) != 0) {
      if (*(long *)puVar1 == 0) goto LAB_02de8eb4;
                    /* try { // try from 02de8e7c to 02ee8f03 has its CatchHandler @ 02de904c */
      uVar3 = System_String__Substring_4d3baac(param_1,*(undefined4 *)(*(long *)puVar1 + 0x10),0);
      uVar2 = System_Int32__TryParse_4eb08fc(uVar3,&uStack_24,0);
      if ((uVar2 & 1) != 0) {
        *param_2 = uStack_24;
        goto LAB_02de8e44;
      }
    }
    uVar3 = 0;
  }
  else {
LAB_02de8e44:
    uVar3 = 1;
  }
  return uVar3;
}

