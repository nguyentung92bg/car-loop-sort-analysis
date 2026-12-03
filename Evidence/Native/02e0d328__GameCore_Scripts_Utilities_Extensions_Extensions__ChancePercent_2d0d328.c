/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ChancePercent
bool _GameCore_Scripts_Utilities_Extensions_Extensions__ChancePercent (int32_t percent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ChancePercent
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__ChancePercent (int32_t percent, const
   MethodInfo* method); */

bool _GameCore_Scripts_Utilities_Extensions_Extensions__ChancePercent_2d0d328(int param_1)

{
  undefined *puVar1;
  float fVar2;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb33 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb33 = 1;
  }
                    /* try { // try from 02e0d368 to 02f0d4cf has its CatchHandler @ 02e0d368
                       catch() { ... } // from try @ 02e0d368 with catch @ 02e0d368
                       catch() { ... } // from try @ 02e0d630 with catch @ 02e0d368
                       catch() { ... } // from try @ 02e0d6ac with catch @ 02e0d368
                       catch() { ... } // from try @ 02e0d6f8 with catch @ 02e0d368
                       catch() { ... } // from try @ 02e0d738 with catch @ 02e0d368 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar2 = (float)UnityEngine_Random__get_value_5863230(0);
  return fVar2 < (float)param_1 / 100.0;
}

