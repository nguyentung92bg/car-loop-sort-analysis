/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_NoAdsPurchased
bool _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_NoAdsPurchased (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_NoAdsPurchased
   bool _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_NoAdsPurchased
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_NoAdsPurchased_296b93c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646dbce & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06075d10);
    bRam000000000646dbce = 1;
  }
  puVar2 = PTR_DAT_06075d10;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06071070;
  uVar4 = *(undefined8 *)puVar2;
  if ((bRam000000000646face & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070,0,0);
    bRam000000000646face = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar3 = UnityEngine_PlayerPrefs__GetInt_58627f8(uVar4,0,0);
  return iVar3 != 0;
}

