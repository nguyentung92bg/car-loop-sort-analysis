/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetPassType
int32_t _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPassType (ElephantSocial_Team_TeamMember_o* member, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetPassType
   int32_t _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPassType
   (ElephantSocial_Team_TeamMember_o* member, const MethodInfo* method); */

int _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPassType_2cd8ee8(long param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar1 = *(int *)(param_1 + 0x38);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  uVar4 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
  uVar2 = System_String__op_Equality_4d37bc0(uVar5,uVar4,0);
  if ((bRam000000000646e71c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074708,uVar2 & 1,0);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e71c = 1;
  }
  if ((uVar2 & 1) == 0) {
    iVar1 = (uint)(iVar1 != 0) << 1;
  }
  else {
    if ((**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) ||
       (lVar3 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                          (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                           *(undefined8 *)PTR_DAT_06074708), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((bRam000000000646e6ec & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074720);
      bRam000000000646e6ec = 1;
    }
    if (*(long *)(lVar3 + 0x20) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*(long *)(lVar3 + 0x20) + 0x5c);
    }
  }
  return iVar1;
}

