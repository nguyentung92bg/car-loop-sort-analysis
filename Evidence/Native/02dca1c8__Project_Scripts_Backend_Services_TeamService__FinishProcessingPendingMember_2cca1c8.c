/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$FinishProcessingPendingMember
void _Project_Scripts_Backend_Services_TeamService__FinishProcessingPendingMember (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* requestingSocialID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$FinishProcessingPendingMember
   void _Project_Scripts_Backend_Services_TeamService__FinishProcessingPendingMember
   (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* requestingSocialID,
   const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__FinishProcessingPendingMember_2cca1c8
               (long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  
  if ((bRam000000000646f943 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075408);
    bRam000000000646f943 = 1;
  }
  iVar1 = _Project_Scripts_Backend_Services_TeamService__get_PendingMembersCount_2cc95c4(param_1);
  if (*(long *)(param_1 + 0x68) != 0) {
    System_Collections_Generic_List_object___Remove_35b4ea8
              (*(long *)(param_1 + 0x68),param_2,*(undefined8 *)PTR_DAT_06075408);
    iVar2 = _Project_Scripts_Backend_Services_TeamService__get_PendingMembersCount_2cc95c4(param_1);
    if ((iVar2 != iVar1) && (lVar4 = *(long *)(param_1 + 0x78), lVar4 != 0)) {
      uVar3 = _Project_Scripts_Backend_Services_TeamService__get_PendingMembersCount_2cc95c4
                        (param_1);
                    /* WARNING: Could not recover jumptable at 0x02dca260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),uVar3,*(undefined8 *)(lVar4 + 0x28))
      ;
      return;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

