/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_PlayerDisplayScoreStatId
System_String_o* _Project_Scripts_Backend_Services_TeamService__get_PlayerDisplayScoreStatId (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_PlayerDisplayScoreStatId
   System_String_o* _Project_Scripts_Backend_Services_TeamService__get_PlayerDisplayScoreStatId
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_Services_TeamService__get_PlayerDisplayScoreStatId_2cc8770(void)

{
  undefined8 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  
  puVar2 = PTR_DAT_060887e0;
  puVar1 = (undefined8 *)PTR_DAT_060887d8;
  if ((bRam000000000646f924 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060887d8);
    FUN_028c25b8(PTR_DAT_060887e0);
    bRam000000000646f924 = 1;
  }
  uVar3 = _Project_Scripts_Backend_Services_TeamService__get_IsProdEnvironment_2cc86b4();
  if ((uVar3 & 1) == 0) {
    puVar1 = (undefined8 *)puVar2;
  }
  return *puVar1;
}

