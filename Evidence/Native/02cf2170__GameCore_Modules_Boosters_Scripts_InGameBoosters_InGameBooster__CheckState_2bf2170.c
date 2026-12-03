/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$CheckState
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__CheckState (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$CheckState
   void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__CheckState
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__CheckState_2bf2170
               (long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
                    /* try { // try from 02cf2170 to 02df217f has its CatchHandler @ 02cf2180 */
  uVar1 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsUnlocked_2bf1ac4();
  if (param_1 != 0) {
                    /* catch() { ... } // from try @ 02cf208c with catch @ 02cf2180
                       catch() { ... } // from try @ 02cf2170 with catch @ 02cf2180 */
    uVar2 = 1;
                    /* try { // try from 02cf2184 to 02df2187 has its CatchHandler @ 02cf2190 */
                    /* try { // try from 02cf2188 to 02df2193 has its CatchHandler @ 02cf1ca0 */
    if ((uVar1 & 1) != 0) {
      uVar2 = 2;
    }
    *(undefined4 *)(param_1 + 0x20) = uVar2;
                    /* catch() { ... } // from try @ 02cf2184 with catch @ 02cf2190 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

