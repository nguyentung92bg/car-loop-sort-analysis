/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$RefreshRequestedTeams
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Backend_Services_TeamService__RefreshRequestedTeams (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$RefreshRequestedTeams
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Backend_Services_TeamService__RefreshRequestedTeams
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__RefreshRequestedTeams_2cc73ec
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06088718;
  if ((bRam000000000646f934 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088718);
    bRam000000000646f934 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_TeamService__RefreshRequestedTeams_d__113__MoveNext_2cd3e7c
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

