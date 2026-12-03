/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_LastCompletedUniqueLevelID
void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_LastCompletedUniqueLevelID (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, System_String_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_LastCompletedUniqueLevelID
   void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_LastCompletedUniqueLevelID
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, System_String_o* value, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_LastCompletedUniqueLevelID_296b194
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646dbc3 & 1) == 0) {
                    /* try { // try from 02a6b1b8 to 02b6b1df has its CatchHandler @ 02a6b354 */
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060730a8);
    bRam000000000646dbc3 = 1;
  }
  puVar2 = PTR_DAT_060730a8;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = *(undefined8 *)puVar2;
  if (pcRam0000000006480490 == (code *)0x0) {
    pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,param_2,0);
  }
  uVar4 = (*pcRam0000000006480490)(uVar3,param_2);
  if ((uVar4 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar3 = thunk_FUN_0287a350();
  uVar5 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar3,uVar5);
  uVar5 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,uVar5);
}

