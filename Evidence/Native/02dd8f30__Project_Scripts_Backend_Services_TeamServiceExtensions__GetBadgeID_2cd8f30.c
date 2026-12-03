/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetBadgeID
System_String_o* _Project_Scripts_Backend_Services_TeamServiceExtensions__GetBadgeID (ElephantSocial_Team_TeamMember_o* member, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetBadgeID
   System_String_o* _Project_Scripts_Backend_Services_TeamServiceExtensions__GetBadgeID
   (ElephantSocial_Team_TeamMember_o* member, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamServiceExtensions__GetBadgeID_2cd8f30(long param_1)

{
  ulong uVar1;
  undefined4 auStack_18 [2];
  
  uVar1 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8();
  if ((uVar1 & 1) == 0) {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    auStack_18[0] = *(undefined4 *)(param_1 + 0x2c);
    _Project_Scripts_Backend_Models_UserBadgeId__get_AssetId_2ce8c8c(auStack_18,0);
  }
  else {
    _Project_Scripts_Data_LocalData__get_Badge_2c9eedc(0);
  }
  return;
}

