/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$OnAnimationCompleted
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__OnAnimationCompleted (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$OnAnimationCompleted
   void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__OnAnimationCompleted
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__OnAnimationCompleted_2bf2084
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  
  puVar1 = PTR_DAT_06070f10;
                    /* try { // try from 02cf208c to 02df20a3 has its CatchHandler @ 02cf2180 */
  if ((bRam000000000646f156 & 1) == 0) {
                    /* try { // try from 02cf20a4 to 02df216f has its CatchHandler @ 02cf1ca0 */
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f156 = 1;
  }
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffb;
  lVar2 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar2 != 0) {
    _GameCore_Scripts_GameManager__RemoveFromGameStatus_2cff800(lVar2,0x2000,0);
    lVar2 = **(long **)(*(long *)puVar1 + 0xb8);
    if (lVar2 != 0) {
      uVar3 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894(lVar2,0x20,0);
      puVar1 = PTR_DAT_06070fe0;
      if ((uVar3 & 1) != 0) {
        lVar2 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar2 + 0xe0) == 0) {
          FUN_028c272c();
          lVar2 = *(long *)puVar1;
        }
        lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x18);
        if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02cf214c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),1,*(undefined8 *)(lVar2 + 0x28))
          ;
          return;
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

