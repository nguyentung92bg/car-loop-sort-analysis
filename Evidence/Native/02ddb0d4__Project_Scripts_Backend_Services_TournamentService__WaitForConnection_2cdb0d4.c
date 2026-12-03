/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$WaitForConnection
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Backend_Services_TournamentService__WaitForConnection (_Project_Scripts_Backend_Services_TournamentService_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$WaitForConnection
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Backend_Services_TournamentService__WaitForConnection
   (_Project_Scripts_Backend_Services_TournamentService_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TournamentService__WaitForConnection_2cdb0d4
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06088e18;
                    /* try { // try from 02ddb0ec to 02edb1b7 has its CatchHandler @ 02ddb3b8 */
  if ((bRam000000000646f9ac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088e18);
    bRam000000000646f9ac = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_60 = param_1;
  thunk_FUN_028d9024(&uStack_60,param_1);
  uStack_68 = param_2;
  thunk_FUN_028d9024(&uStack_68,0);
  lVar3 = *(long *)puVar1;
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _Project_Scripts_Backend_Services_TournamentService__WaitForConnection_d__24__MoveNext_2ce0ed8
            (&uStack_80,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

