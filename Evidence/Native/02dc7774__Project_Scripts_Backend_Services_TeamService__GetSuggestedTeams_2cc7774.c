/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetSuggestedTeams
Cysharp_Threading_Tasks_UniTask_List_Team___o _Project_Scripts_Backend_Services_TeamService__GetSuggestedTeams (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$GetSuggestedTeams
   Cysharp_Threading_Tasks_UniTask_List_Team___o
   _Project_Scripts_Backend_Services_TeamService__GetSuggestedTeams
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__GetSuggestedTeams_2cc7774
               (undefined8 *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_06088758;
  if ((bRam000000000646f916 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079400);
    FUN_028c25b8(PTR_DAT_06088758);
    FUN_028c25b8(PTR_DAT_06079408);
    bRam000000000646f916 = 1;
  }
  puVar1 = PTR_DAT_06079408;
  uStack_80 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_78 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_TeamService__GetSuggestedTeams_d__55__MoveNext_2ccdd00
            (&uStack_80);
  FUN_02a2d864(&uStack_98,(ulong)&uStack_80 | 8,*(undefined8 *)puVar1);
  param_1[2] = uStack_88;
  param_1[1] = uStack_90;
  *param_1 = uStack_98;
  return;
}

