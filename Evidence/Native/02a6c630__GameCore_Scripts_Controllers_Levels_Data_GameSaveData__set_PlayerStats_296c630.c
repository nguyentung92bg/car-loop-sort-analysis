/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_PlayerStats
void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_PlayerStats (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, System_Collections_Generic_Dictionary_string__int__o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_PlayerStats
   void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_PlayerStats
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this,
   System_Collections_Generic_Dictionary_string__int__o* value, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_PlayerStats_296c630
               (undefined8 param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if ((bRam000000000646dbe4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060757f8);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06075808);
    bRam000000000646dbe4 = 1;
  }
  if ((param_2 == 0) ||
     (iVar1 = System_Collections_Generic_Dictionary_object__int___get_Count_474361c
                        (param_2,*(undefined8 *)PTR_DAT_060757f8), iVar1 < 1)) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(param_2,0);
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06071070);
  }
  uVar3 = *(undefined8 *)PTR_DAT_06075808;
  if (pcRam0000000006480490 == (code *)0x0) {
    pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar2,0);
  }
  uVar4 = (*pcRam0000000006480490)(uVar3,uVar2);
  if ((uVar4 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar2 = thunk_FUN_0287a350();
  uVar3 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar2,uVar3);
  uVar3 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar2,uVar3);
}

