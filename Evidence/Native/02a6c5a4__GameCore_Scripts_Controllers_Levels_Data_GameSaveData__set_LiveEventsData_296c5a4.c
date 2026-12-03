/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_LiveEventsData
void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_LiveEventsData (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, System_String_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_LiveEventsData
   void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_LiveEventsData
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, System_String_o* value, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_LiveEventsData_296c5a4
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646dbe3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06075d28);
    bRam000000000646dbe3 = 1;
  }
  uVar2 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  puVar1 = PTR_DAT_06075d28;
  if ((uVar2 & 1) != 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = *(undefined8 *)puVar1;
  if (pcRam0000000006480490 == (code *)0x0) {
    pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,param_2,0);
  }
  uVar2 = (*pcRam0000000006480490)(uVar3,param_2);
  if ((uVar2 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar3 = thunk_FUN_0287a350();
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar3,uVar4);
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,uVar4);
}

