/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_EventID
int32_t _Project_Scripts_Backend_Services_TeamCoopEventService__get_EventID (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_EventID
   int32_t _Project_Scripts_Backend_Services_TeamCoopEventService__get_EventID
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method); */

undefined4 _Project_Scripts_Backend_Services_TeamCoopEventService__get_EventID_2cc2c24(void)

{
  undefined4 uVar1;
  long lVar2;
  
  if ((bRam000000000646f8ea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    bRam000000000646f8ea = 1;
  }
  lVar2 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_LiveEvent_2cc2b6c();
  uVar1 = 0;
  if (lVar2 != 0) {
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__EnsureCoopEventIDResolved_2a5401c
              (lVar2,0);
    if (*(long *)(lVar2 + 0x20) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(*(long *)(lVar2 + 0x20) + 0x84);
    }
  }
  return uVar1;
}

