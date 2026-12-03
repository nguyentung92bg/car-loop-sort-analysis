/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_RoundIndex
void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_RoundIndex (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, System_Nullable_int__o value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_RoundIndex
   void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_RoundIndex
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, System_Nullable_int__o value,
   const MethodInfo* method); */

void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_RoundIndex_296a8ec
               (undefined8 param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong uStack_28;
  
  uStack_28 = param_2;
  if ((bRam000000000646dbb1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_06072928);
    bRam000000000646dbb1 = 1;
  }
  puVar2 = PTR_DAT_06072928;
  puVar1 = PTR_DAT_06071070;
  if ((param_2 & 0xff) != 0) {
    uVar3 = System_Nullable_int___get_Value_37d56b4(&uStack_28,*(undefined8 *)PTR_DAT_0606e3c0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_LSPlayerPrefs__SetInt_2d02560(*(undefined8 *)puVar2,uVar3,0);
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = *(undefined8 *)puVar2;
  if (pcRam00000000064804c0 == (code *)0x0) {
    pcRam00000000064804c0 = (code *)FUN_028c257c(&UNK_012b186d);
  }
                    /* WARNING: Could not recover jumptable at 0x05962b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064804c0)(uVar4);
  return;
}

