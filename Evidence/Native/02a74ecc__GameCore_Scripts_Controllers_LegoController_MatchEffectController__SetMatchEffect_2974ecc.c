/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MatchEffectController$$SetMatchEffect
void _GameCore_Scripts_Controllers_LegoController_MatchEffectController__SetMatchEffect (_GameCore_Scripts_Controllers_LegoController_MatchEffectController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MatchEffectController$$SetMatchEffect
   void _GameCore_Scripts_Controllers_LegoController_MatchEffectController__SetMatchEffect
   (_GameCore_Scripts_Controllers_LegoController_MatchEffectController_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_LegoController_MatchEffectController__SetMatchEffect_2974ecc
               (long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646dc0c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075fa8);
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646dc0c = 1;
  }
  puVar3 = PTR_DAT_06075fa8;
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  lVar1 = *(long *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetRandomElement_object__314d864
                    (uVar4,*(undefined8 *)puVar3);
  if (lVar1 != 0) {
    if (pcRam0000000006480eb8 == (code *)0x0) {
      pcRam0000000006480eb8 = (code *)FUN_028c257c(&UNK_01293a96);
    }
                    /* WARNING: Could not recover jumptable at 0x05975bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0000000006480eb8)(lVar1,uVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

