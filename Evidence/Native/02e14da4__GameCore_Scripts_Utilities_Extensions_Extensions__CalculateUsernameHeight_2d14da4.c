/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$CalculateUsernameHeight
float _GameCore_Scripts_Utilities_Extensions_Extensions__CalculateUsernameHeight (bool hasTeamDescription, int32_t userPassType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$CalculateUsernameHeight
   float _GameCore_Scripts_Utilities_Extensions_Extensions__CalculateUsernameHeight (bool
   hasTeamDescription, int32_t userPassType, const MethodInfo* method); */

undefined4
_GameCore_Scripts_Utilities_Extensions_Extensions__CalculateUsernameHeight_2d14da4
          (ulong param_1,uint param_2)

{
  uint uVar1;
  
  if ((bRam000000000646fb76 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb76 = 1;
  }
  uVar1 = 4;
  if (param_2 != 6) {
    uVar1 = param_2;
  }
  if ((param_1 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (uVar1 < 5) {
      return *(undefined4 *)(&UNK_012b6340 + (long)(int)uVar1 * 4);
    }
  }
  return 0x43020000;
}

