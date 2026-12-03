/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_JourneyData
void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_JourneyData (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, System_String_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_JourneyData
   void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_JourneyData
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, System_String_o* value, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_JourneyData_296c7c0
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646dbe6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072900);
    bRam000000000646dbe6 = 1;
  }
  puVar1 = PTR_DAT_06072900;
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = *(undefined8 *)puVar1;
  if (pcRam0000000006480490 == (code *)0x0) {
    pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,param_2,0);
  }
  uVar3 = (*pcRam0000000006480490)(uVar2,param_2);
  if ((uVar3 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar2 = thunk_FUN_0287a350();
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar2,uVar4);
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar2,uVar4);
}

