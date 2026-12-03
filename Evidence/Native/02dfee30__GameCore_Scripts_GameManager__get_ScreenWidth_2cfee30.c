/* IL2CPP: _GameCore.Scripts.GameManager$$get_ScreenWidth
float _GameCore_Scripts_GameManager__get_ScreenWidth (_GameCore_Scripts_GameManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.GameManager$$get_ScreenWidth
   float _GameCore_Scripts_GameManager__get_ScreenWidth (_GameCore_Scripts_GameManager_o* __this,
   const MethodInfo* method); */

float _GameCore_Scripts_GameManager__get_ScreenWidth_2cfee30(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646faa4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646faa4 = 1;
  }
  uVar2 = _GameCore_Scripts_GameManager__get_MainCamera_2cfedcc(param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  fVar3 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetRightBorder_2cfeec0(uVar2);
  _GameCore_Scripts_GameManager__get_MainCamera_2cfedcc(param_1);
  fVar4 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetLeftBorder_2cfef10();
  return (fVar3 - fVar4) * 100.0;
}

