/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_SyncedPlayerPrefsData
void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_SyncedPlayerPrefsData (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, _Project_Scripts_Data_SyncedPlayerPrefsData_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_SyncedPlayerPrefsData
   void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_SyncedPlayerPrefsData
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this,
   _Project_Scripts_Data_SyncedPlayerPrefsData_o* value, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_SyncedPlayerPrefsData_296c210
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  if ((bRam000000000646f7db & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8,0);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060755e0);
    FUN_028c25b8(PTR_DAT_06087888);
    bRam000000000646f7db = 1;
  }
  puVar3 = PTR_DAT_060755e0;
  puVar2 = PTR_DAT_06071070;
  puVar1 = PTR_DAT_06070ee8;
  if (param_2 == 0) {
    return;
  }
  plVar4 = (long *)(*(long *)(*(long *)PTR_DAT_060755e0 + 0xb8) + 0x18);
  *plVar4 = param_2;
  thunk_FUN_028d9024(plVar4,param_2);
  uVar7 = *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x18);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06087888;
  uVar7 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar7,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar5 = *(undefined8 *)puVar1;
  if (pcRam0000000006480490 == (code *)0x0) {
    pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar7,0);
  }
  uVar6 = (*pcRam0000000006480490)(uVar5,uVar7);
  if ((uVar6 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar7 = thunk_FUN_0287a350();
  uVar5 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar7,uVar5);
  uVar5 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar7,uVar5);
}

