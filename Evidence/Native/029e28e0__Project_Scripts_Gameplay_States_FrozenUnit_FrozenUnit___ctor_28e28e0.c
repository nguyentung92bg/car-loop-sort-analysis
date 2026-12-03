/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnit$$.ctor
void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit___ctor (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* __this, int32_t stateType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnit$$.ctor
   void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit___ctor
   (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* __this, int32_t stateType, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit___ctor_28e28e0
               (long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uStack_14;
  
  _Project_Scripts_Gameplay_States_GameUnitState___ctor_28cac98(param_1,param_2,0);
  *(undefined4 *)(param_1 + 0x38) = 1;
  lVar1 = _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__get_StateObject_28e2840();
  if (lVar1 == 0) {
    return;
  }
  uStack_14 = 1;
  lVar3 = *(long *)(lVar1 + 0x40);
  uVar2 = System_Int32__ToString_4eb01e8(&uStack_14,0);
  if (lVar3 != 0) {
    TMPro_TMP_Text__SetText_5783364(lVar3,uVar2,1,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(lVar1 + 0x40),0,0);
    uVar2 = DG_Tweening_ShortcutExtensionsTMPText__DOFade_28b72c8
                      (0x3f800000,_UNK_012b5e14,*(undefined8 *)(lVar1 + 0x40),0);
    DG_Tweening_TweenSettingsExtensions__From_2d5fa70(0,uVar2,1,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

