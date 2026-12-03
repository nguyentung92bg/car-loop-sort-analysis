/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$CheckTimeBasedBoosterTimer
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__CheckTimeBasedBoosterTimer (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* booster, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$CheckTimeBasedBoosterTimer
   void 
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__CheckTimeBasedBoosterTimer
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this,
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* booster, const MethodInfo*
   method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__CheckTimeBasedBoosterTimer_2bf2a58
               (undefined8 param_1,long param_2)

{
  long lVar1;
  
  if ((param_2 != 0) &&
     (lVar1 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_Data_2bf1de4
                        (param_2), lVar1 != 0)) {
                    /* try { // try from 02cf2a74 to 02df2b07 has its CatchHandler @ 02cf2a74
                       catch() { ... } // from try @ 02cf2a74 with catch @ 02cf2a74
                       catch() { ... } // from try @ 02cf2be4 with catch @ 02cf2a74
                       catch() { ... } // from try @ 02cf2c20 with catch @ 02cf2a74 */
    if (*(float *)(lVar1 + 0x2c) <= 15.0) {
      lVar1 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_Data_2bf1de4
                        (param_2);
      if (lVar1 == 0) goto LAB_02cf2a9c;
      *(undefined4 *)(lVar1 + 0x2c) = 0x41700000;
    }
    return;
  }
LAB_02cf2a9c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

