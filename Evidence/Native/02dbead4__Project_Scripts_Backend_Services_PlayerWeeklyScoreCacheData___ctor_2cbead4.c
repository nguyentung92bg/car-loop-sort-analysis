/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCacheData$$.ctor
void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCacheData___ctor (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCacheData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCacheData$$.ctor
   void _Project_Scripts_Backend_Services_PlayerWeeklyScoreCacheData___ctor
   (_Project_Scripts_Backend_Services_PlayerWeeklyScoreCacheData_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_Project_Scripts_Backend_Services_PlayerWeeklyScoreCacheData___ctor_2cbead4(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_060883d8;
  puVar1 = PTR_DAT_060883d0;
  if ((bRam000000000646f8c1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060883d8);
    FUN_028c25b8(PTR_DAT_060883d0);
    bRam000000000646f8c1 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),uVar3);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
                    /* try { // try from 02dbeb54 to 02ebebab has its CatchHandler @ 02dbf0f4 */
  return auVar4;
}

