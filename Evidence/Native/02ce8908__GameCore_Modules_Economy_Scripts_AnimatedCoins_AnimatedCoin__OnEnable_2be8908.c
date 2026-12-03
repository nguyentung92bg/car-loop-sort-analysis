/* IL2CPP: _GameCore.Modules.Economy.Scripts.AnimatedCoins.AnimatedCoin$$OnEnable
void _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin__OnEnable (_GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.AnimatedCoins.AnimatedCoin$$OnEnable
   void _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin__OnEnable
   (_GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin__OnEnable_2be8908(long param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x28);
  iVar1 = UnityEngine_Random__Range_58631a8(2,4,0);
  if (lVar2 != 0) {
    if (pcRam000000000647e828 == (code *)0x0) {
      pcRam000000000647e828 = (code *)FUN_028c257c(&UNK_0128c8e6);
    }
                    /* WARNING: Could not recover jumptable at 0x059256f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000647e828)((float)iVar1,lVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

