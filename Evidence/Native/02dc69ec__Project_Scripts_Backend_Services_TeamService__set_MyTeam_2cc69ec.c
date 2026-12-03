/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$set_MyTeam
void _Project_Scripts_Backend_Services_TeamService__set_MyTeam (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Team_Team_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$set_MyTeam
   void _Project_Scripts_Backend_Services_TeamService__set_MyTeam
   (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Team_Team_o* value,
   const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__set_MyTeam_2cc69ec
               (long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  *(undefined8 *)(param_1 + 0x20) = param_2;
  thunk_FUN_028d9024();
  if ((bRam000000000646f911 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ecd0);
    FUN_028c25b8(PTR_DAT_06078db8);
    bRam000000000646f911 = 1;
  }
  if (*(long *)(param_1 + 0x50) != 0) {
    System_Collections_Generic_HashSet_object___Clear_4ad4094
              (*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_0607ecd0);
    if (*(long *)(param_1 + 0x20) == 0) {
      lVar2 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
      uVar1 = 0;
      if (lVar2 == 0) {
        return;
      }
    }
    else {
      uVar1 = _Project_Scripts_Backend_Services_TeamService__ClearRequestedTeams_2cc7280(param_1);
      _Project_Scripts_Backend_Services_TeamService__set_HasPendingKickMessage_2cc6e3c(uVar1,0);
      lVar2 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
      if (lVar2 == 0) {
        uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078db8);
        _Project_Scripts_Backend_Models_TeamInfo___ctor_2ce44f8(uVar1,0);
        _Project_Scripts_Data_LocalData__set_TeamInfo_2ca0018(uVar1,0);
      }
      lVar2 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
      if (lVar2 == 0) goto LAB_02dc6b18;
      uVar1 = _Project_Scripts_Backend_Models_TeamInfo__Update_2ce4614
                        (lVar2,*(undefined8 *)(param_1 + 0x20),0);
    }
    _Project_Scripts_Data_LocalData__set_TeamInfo_2ca0018(uVar1,0);
    lVar2 = *(long *)(param_1 + 0x28);
    if (lVar2 == 0) {
      return;
    }
    uVar1 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
                    /* WARNING: Could not recover jumptable at 0x02dc6b08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),uVar1,*(undefined8 *)(lVar2 + 0x28));
    return;
  }
LAB_02dc6b18:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

