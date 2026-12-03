/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsLongDevice
bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsLongDevice (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsLongDevice
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsLongDevice (const MethodInfo* method);
    */

bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsLongDevice_2d09d20(void)

{
  undefined *puVar1;
  float fVar2;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb21 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb21 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar2 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__ScreenRatio_2d09840();
                    /* try { // try from 02e09d70 to 02f09d7b has its CatchHandler @ 02e09e00 */
  return fVar2 < 0.5625;
}

