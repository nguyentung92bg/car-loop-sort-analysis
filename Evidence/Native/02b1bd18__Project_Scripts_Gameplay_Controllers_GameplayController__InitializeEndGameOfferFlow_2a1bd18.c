/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$InitializeEndGameOfferFlow
void _Project_Scripts_Gameplay_Controllers_GameplayController__InitializeEndGameOfferFlow (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, int32_t reason, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$InitializeEndGameOfferFlow
   void _Project_Scripts_Gameplay_Controllers_GameplayController__InitializeEndGameOfferFlow
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, int32_t reason, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Controllers_GameplayController__InitializeEndGameOfferFlow_2a1bd18
          (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e1fb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079cc0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e1fb = 1;
  }
  *(undefined4 *)(param_1 + 0xbc) = param_2;
  puVar2 = PTR_DAT_060713c8;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Scripts_GameManager__SetGameStatus_2cff6c0
              (**(long **)(*(long *)puVar1 + 0xb8),0x100,0);
    if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelFailed_293aefc
                (**(long **)(*(long *)puVar2 + 0xb8),*(undefined4 *)(param_1 + 0xbc),0);
      if ((*(long *)(param_1 + 0x60) != 0) &&
         (lVar3 = System_Lazy_object___get_Value_34b5d60
                            (*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_06079cc0),
         puVar1 = PTR_DAT_06080870, lVar3 != 0)) {
        if ((bRam000000000646ee53 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06080870,param_2,0);
          bRam000000000646ee53 = 1;
        }
        uStack_48 = 0;
        lStack_50 = 0;
        uStack_38 = 0;
        uStack_40 = 0;
        uStack_58 = 0;
        uStack_60 = 0;
        thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
        lStack_50 = lVar3;
        thunk_FUN_028d9024(&lStack_50,lVar3);
        uStack_48 = CONCAT44(uStack_48._4_4_,param_2);
        uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
        Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_EndGameOfferSystem__PrepareEndGameOffer_d__35__30e5c8c
                  ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

