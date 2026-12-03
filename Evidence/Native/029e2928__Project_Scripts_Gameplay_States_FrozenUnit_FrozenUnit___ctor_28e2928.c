/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnit$$.ctor
void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit___ctor (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnit$$.ctor
   void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit___ctor
   (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* state, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit___ctor_28e2928
               (long param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 uStack_14;
  
  _Project_Scripts_Gameplay_States_GameUnitState___ctor_28cad18(param_1,param_2,7,0);
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = *(undefined4 *)(param_3 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  lVar2 = _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__get_StateObject_28e2840();
  if (lVar2 != 0) {
    lVar4 = *(long *)(lVar2 + 0x40);
    uStack_14 = uVar1;
    uVar3 = System_Int32__ToString_4eb01e8(&uStack_14,0);
    if (lVar4 != 0) {
      TMPro_TMP_Text__SetText_5783364(lVar4,uVar3,1,0);
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(lVar2 + 0x40),0,0);
      uVar3 = DG_Tweening_ShortcutExtensionsTMPText__DOFade_28b72c8
                        (0x3f800000,_UNK_012b5e14,*(undefined8 *)(lVar2 + 0x40),0);
      DG_Tweening_TweenSettingsExtensions__From_2d5fa70(0,uVar3,1,0,0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

