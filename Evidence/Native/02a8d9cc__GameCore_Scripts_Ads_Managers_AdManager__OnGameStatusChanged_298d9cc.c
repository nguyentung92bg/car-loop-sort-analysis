/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$OnGameStatusChanged
void _GameCore_Scripts_Ads_Managers_AdManager__OnGameStatusChanged (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t gameStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$OnGameStatusChanged
   void _GameCore_Scripts_Ads_Managers_AdManager__OnGameStatusChanged
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t gameStatus, const MethodInfo*
   method); */

void _GameCore_Scripts_Ads_Managers_AdManager__OnGameStatusChanged_298d9cc(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  
  _GameCore_Scripts_Ads_Managers_AdManager__CheckBannerAdOnGameStatusChanged_298d9e4();
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646dcfe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646dcfe = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar1 + 0xb8),0x10,0);
    if ((uVar2 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
LAB_02a8db28:
      *(undefined1 *)(param_1 + 0x70) = 1;
      return;
    }
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      uVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                        (**(long **)(*(long *)puVar1 + 0xb8),0x20,0);
      if ((uVar2 & 1) != 0) goto LAB_02a8db28;
      if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
        uVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                          (**(long **)(*(long *)puVar1 + 0xb8),0x400,0);
        if ((uVar2 & 1) != 0) {
LAB_02a8db7c:
          *(undefined1 *)(param_1 + 0x70) = 0;
          return;
        }
        if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
          uVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                            (**(long **)(*(long *)puVar1 + 0xb8),0x100,0);
          if ((uVar2 & 1) != 0) goto LAB_02a8db7c;
          if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
            uVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                              (**(long **)(*(long *)puVar1 + 0xb8),4,0);
            if ((uVar2 & 1) == 0) {
              return;
            }
            *(undefined4 *)(param_1 + 0x74) = 0;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

