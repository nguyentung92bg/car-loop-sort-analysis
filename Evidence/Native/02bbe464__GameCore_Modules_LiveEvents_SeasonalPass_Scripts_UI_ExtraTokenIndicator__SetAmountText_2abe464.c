/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ExtraTokenIndicator$$SetAmountText
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ExtraTokenIndicator__SetAmountText (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ExtraTokenIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ExtraTokenIndicator$$SetAmountText
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ExtraTokenIndicator__SetAmountText
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ExtraTokenIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ExtraTokenIndicator__SetAmountText_2abe464
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646e73e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e73e = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x20);
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06074708);
    puVar1 = PTR_DAT_060711c8;
    if (lVar2 != 0) {
      uStack_24 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_SuperPassExtraTokenAmount_2ab7384
                            ();
      uVar3 = System_Int32__ToString_4eb01e8(&uStack_24,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar4,uVar3,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

