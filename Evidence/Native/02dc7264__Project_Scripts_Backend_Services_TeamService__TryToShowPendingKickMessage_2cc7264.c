/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$TryToShowPendingKickMessage
void _Project_Scripts_Backend_Services_TeamService__TryToShowPendingKickMessage (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$TryToShowPendingKickMessage
   void _Project_Scripts_Backend_Services_TeamService__TryToShowPendingKickMessage
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__TryToShowPendingKickMessage_2cc7264(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  
  uVar5 = _Project_Scripts_Backend_Services_TeamService__get_HasPendingKickMessage_2cc6dd0();
  puVar1 = PTR_DAT_06072530;
  if ((uVar5 & 1) == 0) {
    return;
  }
  if ((bRam000000000646f90f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_0607f4a0);
    uVar5 = FUN_028c25b8(PTR_DAT_0607f4a8);
    bRam000000000646f90f = 1;
  }
  _Project_Scripts_Backend_Services_TeamService__set_HasPendingKickMessage_2cc6e3c(uVar5,0);
  puVar3 = PTR_DAT_0607f4a8;
  puVar2 = PTR_DAT_0607f4a0;
  lVar6 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar6 != 0) {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar2,*(undefined8 *)puVar3,0);
                    /* WARNING: Could not recover jumptable at 0x02dc7254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar6 + 0x18))(*(undefined8 *)(lVar6 + 0x40),uVar4,*(undefined8 *)(lVar6 + 0x28));
    return;
  }
  return;
}

