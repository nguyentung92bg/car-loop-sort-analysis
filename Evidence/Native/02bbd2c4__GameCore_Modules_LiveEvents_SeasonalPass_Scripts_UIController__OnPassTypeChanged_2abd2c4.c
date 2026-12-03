/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UIController$$OnPassTypeChanged
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__OnPassTypeChanged (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController_o* __this, int32_t passType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UIController$$OnPassTypeChanged
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__OnPassTypeChanged
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController_o* __this, int32_t passType,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__OnPassTypeChanged_2abd2c4
               (long *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  if ((bRam000000000646e72f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e18);
    bRam000000000646e72f = 1;
  }
  plVar1 = (long *)(**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
  if (plVar1 != (long *)0x0) {
    lVar3 = *(long *)PTR_DAT_06072e18;
    lVar2 = *(long *)(lVar3 + 0x38);
    if (lVar2 == 0) {
      FUN_028afdac(lVar3);
      lVar2 = *(long *)(lVar3 + 0x38);
    }
    lVar2 = *(long *)(lVar2 + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50();
    }
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar2 = *(long *)(*(long *)(lVar3 + 0x38) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50();
    }
                    /* WARNING: Could not recover jumptable at 0x02bbd378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x328))
              (plVar1,**(undefined8 **)(lVar2 + 0xb8),*(undefined8 *)(*plVar1 + 0x330));
    return;
  }
  return;
}

