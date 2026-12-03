/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnitStateObject$$PlayIdleAnimation
void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__PlayIdleAnimation (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnitStateObject$$PlayIdleAnimation
   void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__PlayIdleAnimation
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__PlayIdleAnimation_28ed320
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646d722 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646d722 = 1;
  }
  puVar2 = PTR_DAT_060711c8;
  if (*(long *)(param_1 + 0x40) != 0) {
    UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x40),1,0);
    uVar4 = *(undefined8 *)(param_1 + 0x40);
    uVar1 = *(uint *)(param_1 + 0x48);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar2 = PTR_DAT_060899a0;
    if ((bRam000000000646fb09 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060899a0,uVar1,0,0);
      bRam000000000646fb09 = 1;
    }
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
    uStack_68 = uVar4;
    thunk_FUN_028d9024(&uStack_68,uVar4);
    uStack_60 = (ulong)uVar1;
    lVar5 = *(long *)puVar2;
    uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
    lVar3 = *(long *)(lVar5 + 0x38);
    if (lVar3 == 0) {
      FUN_028afdac(lVar5);
      lVar3 = *(long *)(lVar5 + 0x38);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__PlayAnimationAsync_d__0__MoveNext_2d16758
              (&uStack_80,*(undefined8 *)(lVar3 + 0x10));
    FUN_029d9c44((ulong)&uStack_80 | 8,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

