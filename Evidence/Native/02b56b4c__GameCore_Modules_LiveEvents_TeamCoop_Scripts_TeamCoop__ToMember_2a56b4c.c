/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$ToMember
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_Data_Member_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ToMember (ElephantSocial_Team_CoopEvent_Model_Response_TeamCoopEventMember_o* member, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$ToMember
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_Data_Member_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ToMember
   (ElephantSocial_Team_CoopEvent_Model_Response_TeamCoopEventMember_o* member, const MethodInfo*
   method); */

long _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ToMember_2a56b4c(long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  
  puVar2 = PTR_DAT_06071438;
  if ((bRam000000000646e3e0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b040);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646e3e0 = 1;
  }
  if (((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
      (lVar4 = _GameCore_Scripts_Pooling_PoolFactory__GetClassObject_object__31df76c
                         (**(long **)(*(long *)puVar2 + 0xb8),*(undefined8 *)PTR_DAT_0607b040),
      param_1 != 0)) && (lVar4 != 0)) {
    *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(param_1 + 0x10);
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x20));
    *(undefined4 *)(lVar4 + 0x38) = *(undefined4 *)(param_1 + 0x18);
    uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_ContributionStateExtensions__ToContributionState_2a512a8
                      (*(undefined8 *)(param_1 + 0x20));
    *(undefined4 *)(lVar4 + 0x68) = uVar3;
    puVar2 = PTR_DAT_0606e300;
    lVar5 = *(long *)(param_1 + 0x28);
    if (lVar5 != 0) {
      *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(lVar5 + 0x10);
      thunk_FUN_028d9024();
      lVar1 = *(long *)puVar2;
      if (*(long *)(lVar5 + 0x18) != 0) {
        lVar1 = *(long *)(lVar5 + 0x18);
      }
      *(long *)(lVar4 + 0x28) = lVar1;
      thunk_FUN_028d9024();
      *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)(lVar5 + 0x20);
      *(undefined8 *)(lVar4 + 0x18) = *(undefined8 *)(lVar5 + 0x28);
      thunk_FUN_028d9024();
    }
    return lVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

