/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$Reset
void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__Reset (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$Reset
   void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__Reset
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__Reset_2b90820(long param_1)

{
  int iVar1;
  long lVar2;
  
  if ((bRam000000000646ee52 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080868);
    bRam000000000646ee52 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x40);
  if (lVar2 != 0) {
    iVar1 = *(int *)(lVar2 + 0x18);
    *(undefined4 *)(lVar2 + 0x18) = 0;
    *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar2 + 0x10),0,iVar1,0);
    }
    *(undefined1 *)(param_1 + 0x48) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

