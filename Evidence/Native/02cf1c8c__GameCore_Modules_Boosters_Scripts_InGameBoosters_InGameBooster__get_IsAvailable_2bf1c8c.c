/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_IsAvailable
bool _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsAvailable (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_IsAvailable
   bool _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsAvailable
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

uint _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsAvailable_2bf1c8c(void)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  
  puVar1 = PTR_DAT_06070f10;
                    /* try { // try from 02cf1ca0 to 02df1d1f has its CatchHandler @ 02cf1ca0
                       catch() { ... } // from try @ 02cf1ca0 with catch @ 02cf1ca0
                       catch() { ... } // from try @ 02cf1f58 with catch @ 02cf1ca0
                       catch() { ... } // from try @ 02cf2044 with catch @ 02cf1ca0
                       catch() { ... } // from try @ 02cf20a4 with catch @ 02cf1ca0
                       catch() { ... } // from try @ 02cf2188 with catch @ 02cf1ca0 */
  if ((bRam000000000646f150 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f150 = 1;
  }
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar3 != 0) {
    uVar4 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894(lVar3,0x2000,0);
    if ((uVar4 & 1) == 0) {
      lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
      if (lVar3 == 0) goto LAB_02cf1d14;
      uVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894(lVar3,0x80,0);
      uVar2 = uVar2 ^ 1;
    }
    else {
      uVar2 = 0;
    }
    return uVar2 & 1;
  }
LAB_02cf1d14:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

