/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_JourneyData
System_String_o* _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_JourneyData (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_JourneyData
   System_String_o* _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_JourneyData
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_JourneyData_296c710(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_06071070;
  if ((bRam000000000646dbe5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072900);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646dbe5 = 1;
  }
  puVar3 = PTR_DAT_06072900;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar3,0);
  puVar1 = PTR_DAT_0606e300;
  if ((uVar4 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = *(undefined8 *)puVar3;
    uVar6 = *(undefined8 *)puVar1;
    if (pcRam00000000064804a8 == (code *)0x0) {
      pcRam00000000064804a8 = (code *)FUN_028c257c(&UNK_0129535d);
    }
                    /* WARNING: Could not recover jumptable at 0x05962a30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*pcRam00000000064804a8)(uVar5,uVar6);
    return uVar5;
  }
  return 0;
}

