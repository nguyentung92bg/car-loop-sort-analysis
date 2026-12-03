/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_LocalContribution
int32_t _Project_Scripts_Backend_Services_TeamCoopEventService__get_LocalContribution (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_LocalContribution
   int32_t _Project_Scripts_Backend_Services_TeamCoopEventService__get_LocalContribution
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method); */

undefined4
_Project_Scripts_Backend_Services_TeamCoopEventService__get_LocalContribution_2cc33e4(long param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  if ((*(long *)(param_1 + 0x18) != 0) &&
     (iVar1 = *(int *)(*(long *)(param_1 + 0x18) + 0x10),
     iVar3 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_EventID_2cc2c24(),
     puVar2 = PTR_DAT_0607ae08, iVar1 == iVar3)) {
    if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x30);
    if ((bRam000000000646e39f & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074a38,0);
      FUN_028c25b8(PTR_DAT_0607ae08);
      bRam000000000646e39f = 1;
    }
    uVar4 = System_String__op_Equality_4d37bc0(uVar5,*(undefined8 *)puVar2,0);
    if ((uVar4 & 1) == 0) {
      uVar4 = System_String__op_Equality_4d37bc0(uVar5,*(undefined8 *)PTR_DAT_06074a38,0);
      uVar6 = 2;
      if ((uVar4 & 1) == 0) {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 1;
    }
    return uVar6;
  }
  return 0;
}

