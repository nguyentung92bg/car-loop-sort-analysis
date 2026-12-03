/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$get_EndGameOfferSystem
_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__get_EndGameOfferSystem (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$get_EndGameOfferSystem
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o*
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__get_EndGameOfferSystem
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__get_EndGameOfferSystem_2b93194
          (void)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646ee65 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079cc0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ee65 = 1;
  }
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar3 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar3 != 0)) &&
     (lVar3 = *(long *)(lVar3 + 0x60), lVar3 != 0)) {
    while( true ) {
      do {
        lVar4 = *(long *)(lVar3 + 0x10);
        thunk_FUN_02893b30();
        if (lVar4 == 0) {
          return *(undefined8 *)(lVar3 + 0x20);
        }
        lVar4 = *(long *)(lVar3 + 0x10);
        thunk_FUN_02893b30();
      } while (lVar4 == 0);
      if (*(uint *)(lVar4 + 0x10) < 9) break;
      System_LazyHelper__ThrowException_4eb2cfc(lVar4,0);
    }
                    /* WARNING: Could not recover jumptable at 0x035b5bd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)(&UNK_035b5bd8 + (ulong)(byte)(&UNK_012b65a7)[*(uint *)(lVar4 + 0x10)] * 4))()
    ;
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

