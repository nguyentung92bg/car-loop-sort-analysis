/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$OnTeamInfoChanged
void _Project_Scripts_Backend_Services_TeamCoopEventService__OnTeamInfoChanged (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$OnTeamInfoChanged
   void _Project_Scripts_Backend_Services_TeamCoopEventService__OnTeamInfoChanged
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this,
   _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamCoopEventService__OnTeamInfoChanged_2cc3a58
               (long param_1,long param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if ((bRam000000000646f8f6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607af10);
    bRam000000000646f8f6 = 1;
  }
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = _Project_Scripts_Backend_Models_TeamInfo__get_ID_2ce42cc(param_2,0);
  }
  uVar2 = System_String__op_Equality_4d37bc0(uVar1,*(undefined8 *)(param_1 + 0x40),0);
  if ((uVar2 & 1) == 0) {
    *(undefined8 *)(param_1 + 0x40) = uVar1;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar1);
    lVar3 = *(long *)(param_1 + 0x30);
    if (lVar3 != 0) {
      (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x28));
    }
    _Project_Scripts_Backend_Services_TeamCoopEventService__Reset_2cc34d8(param_1);
                    /* try { // try from 02dc3ae8 to 02ec3ba7 has its CatchHandler @ 02dc3ae8
                       catch() { ... } // from try @ 02dc3ae8 with catch @ 02dc3ae8
                       catch() { ... } // from try @ 02dc3f10 with catch @ 02dc3ae8
                       catch() { ... } // from try @ 02dc3fd0 with catch @ 02dc3ae8
                       catch() { ... } // from try @ 02dc406c with catch @ 02dc3ae8
                       catch() { ... } // from try @ 02dc4150 with catch @ 02dc3ae8 */
    uVar2 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_CanUseService_2cc2ea8();
    if ((uVar2 & 1) != 0) {
      _Project_Scripts_Backend_Services_TeamCoopEventService__GetEvent_2cc3634(&uStack_58,param_1);
      uStack_38 = uStack_50;
      uStack_40 = uStack_58;
      uStack_30 = uStack_48;
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_object__329d780
                (&uStack_40,*(undefined8 *)PTR_DAT_0607af10);
    }
  }
  return;
}

