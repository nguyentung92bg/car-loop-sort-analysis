/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_TeamDisplayScoreStatId
System_String_o* _Project_Scripts_Backend_Services_TeamService__get_TeamDisplayScoreStatId (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_TeamDisplayScoreStatId
   System_String_o* _Project_Scripts_Backend_Services_TeamService__get_TeamDisplayScoreStatId
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_Services_TeamService__get_TeamDisplayScoreStatId_2cc87d0(void)

{
  undefined8 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  
  puVar2 = PTR_DAT_060887f0;
  puVar1 = (undefined8 *)PTR_DAT_060887e8;
  if ((bRam000000000646f925 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060887f0);
    FUN_028c25b8(PTR_DAT_060887e8);
    bRam000000000646f925 = 1;
  }
  uVar3 = _Project_Scripts_Backend_Services_TeamService__get_IsProdEnvironment_2cc86b4();
  if ((uVar3 & 1) == 0) {
    puVar1 = (undefined8 *)puVar2;
  }
  return *puVar1;
}

