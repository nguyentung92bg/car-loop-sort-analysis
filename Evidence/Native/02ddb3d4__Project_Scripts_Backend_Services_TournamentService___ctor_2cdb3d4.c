/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$.ctor
void _Project_Scripts_Backend_Services_TournamentService___ctor (_Project_Scripts_Backend_Services_TournamentService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$.ctor
   void _Project_Scripts_Backend_Services_TournamentService___ctor
   (_Project_Scripts_Backend_Services_TournamentService_o* __this, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Backend_Services_TournamentService___ctor_2cdb3d4(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_06088e50;
                    /* try { // try from 02ddb3d4 to 02edb3eb has its CatchHandler @ 02ddb4c8 */
  puVar1 = PTR_DAT_06088e48;
                    /* try { // try from 02ddb3ec to 02edb4b7 has its CatchHandler @ 02ddaff8 */
  if ((bRam000000000646f9ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088e50);
    FUN_028c25b8(PTR_DAT_06088e48);
    bRam000000000646f9ae = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_int__object____ctor_46c8eb8(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar3);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

