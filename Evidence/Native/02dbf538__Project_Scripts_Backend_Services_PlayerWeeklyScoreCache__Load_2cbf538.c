/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$Load
_Project_Scripts_Backend_Services_PlayerWeeklyScoreCacheData_o* _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__Load (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerWeeklyScoreCache$$Load
   _Project_Scripts_Backend_Services_PlayerWeeklyScoreCacheData_o*
   _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__Load (const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__Load_2cbf538(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646f8cc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088438);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06088408);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646f8cc = 1;
  }
  puVar2 = PTR_DAT_06088408;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar2,0);
  uVar4 = 0;
  if ((uVar3 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                      (*(undefined8 *)puVar2,*(undefined8 *)PTR_DAT_0606e300,0);
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                      (uVar4,*(undefined8 *)PTR_DAT_06088438);
  }
  return uVar4;
}

