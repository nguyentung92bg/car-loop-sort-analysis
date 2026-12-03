/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolder$$SetDurability
void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__SetDurability (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder_o* __this, int32_t durability, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolder$$SetDurability
   void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__SetDurability
   (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder_o* __this, int32_t
   durability, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__SetDurability_28e8bd8
               (long param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined4 uStack_14;
  
  *(undefined4 *)(param_1 + 0x44) = param_2;
  lVar1 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__get_StateObject_28e8934
                    ();
  if (lVar1 == 0) {
    return;
  }
  plVar3 = *(long **)(lVar1 + 0x38);
  uStack_14 = param_2;
  uVar2 = System_Int32__ToString_4eb01e8(&uStack_14,0);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x558))(plVar3,uVar2,*(undefined8 *)(*plVar3 + 0x560));
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(lVar1 + 0x38),0,0);
    uVar2 = DG_Tweening_ShortcutExtensionsTMPText__DOFade_28b72c8
                      (0x3f800000,0x3f000000,*(undefined8 *)(lVar1 + 0x38),0);
    DG_Tweening_TweenSettingsExtensions__From_2d5fa70(0,uVar2,1,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

