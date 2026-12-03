/* IL2CPP: _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolder$$.ctor
void _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder___ctor (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder_o* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolder$$.ctor
   void _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder___ctor
   (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder_o* other, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder___ctor_28e4330
               (long param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined4 uStack_14;
  
  _Project_Scripts_Gameplay_Items_States_HolderState___ctor_2b685a8(param_1,param_2,9,0);
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = *(undefined4 *)(param_3 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  lVar2 = _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder__get_StateObject_28e42a4
                    ();
  if (lVar2 != 0) {
    plVar4 = *(long **)(lVar2 + 0x48);
    uStack_14 = uVar1;
    uVar3 = System_Int32__ToString_4eb01e8(&uStack_14,0);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x558))(plVar4,uVar3,*(undefined8 *)(*plVar4 + 0x560));
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(lVar2 + 0x48),0,0);
      uVar3 = DG_Tweening_ShortcutExtensionsTMPText__DOFade_28b72c8
                        (0x3f800000,0x3f000000,*(undefined8 *)(lVar2 + 0x48),0);
      DG_Tweening_TweenSettingsExtensions__From_2d5fa70(0,uVar3,1,0,0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

