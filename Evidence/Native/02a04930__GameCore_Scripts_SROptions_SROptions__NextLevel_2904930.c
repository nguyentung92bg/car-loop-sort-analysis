/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$NextLevel
void _GameCore_Scripts_SROptions_SROptions__NextLevel (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$NextLevel
   void _GameCore_Scripts_SROptions_SROptions__NextLevel (_GameCore_Scripts_SROptions_SROptions_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__NextLevel_2904930(void)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d801 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d801 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40);
    if (lVar2 == 0) {
      return;
    }
    uVar4 = 0;
    if ((bRam000000000646e208 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06070f10,0);
      bRam000000000646e208 = 1;
      uVar4 = extraout_x1;
    }
    if (cRam000000000646d985 == '\0') {
      FUN_028c25b8(PTR_DAT_060730b0,uVar4);
      cRam000000000646d985 = '\x01';
    }
    if (**(char **)(*(long *)PTR_DAT_060730b0 + 0xb8) != '\0') {
      if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar3 = _GameCore_Scripts_GameManager__GameStatusEquals_2cff950
                        (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x28,0);
      if ((uVar3 & 1) != 0) {
        _Project_Scripts_Gameplay_Controllers_GameplayController__InitializeSuccessGameFlow_2a1bc58
                  (lVar2);
        *(undefined4 *)(lVar2 + 0x84) = 0;
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

