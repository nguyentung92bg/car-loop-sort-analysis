/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnitGameUnitStateObject$$SetDurability
void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitGameUnitStateObject__SetDurability (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitGameUnitStateObject_o* __this, int32_t durability, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnitGameUnitStateObject$$SetDurability
   void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitGameUnitStateObject__SetDurability
   (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitGameUnitStateObject_o* __this, int32_t
   durability, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitGameUnitStateObject__SetDurability_28e2e9c
               (long param_1,undefined4 param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 uStack_14;
  
  lVar2 = *(long *)(param_1 + 0x40);
  uStack_14 = param_2;
  uVar1 = System_Int32__ToString_4eb01e8(&uStack_14,0);
  if (lVar2 != 0) {
    TMPro_TMP_Text__SetText_5783364(lVar2,uVar1,1,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x40),0,0);
    uVar1 = DG_Tweening_ShortcutExtensionsTMPText__DOFade_28b72c8
                      (0x3f800000,_UNK_012b5e14,*(undefined8 *)(param_1 + 0x40),0);
    DG_Tweening_TweenSettingsExtensions__From_2d5fa70(0,uVar1,1,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

