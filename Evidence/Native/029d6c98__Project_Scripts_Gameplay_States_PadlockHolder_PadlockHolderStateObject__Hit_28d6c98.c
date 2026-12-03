/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolderStateObject$$Hit
void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject__Hit (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolderStateObject$$Hit
   void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject__Hit
   (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject_o* __this, const
   MethodInfo* method); */

long _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject__Hit_28d6c98
               (long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if ((bRam000000000646d638 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06071670);
    bRam000000000646d638 = 1;
  }
  puVar4 = PTR_DAT_0606ff70;
  lVar5 = *(long *)(param_1 + 0x60);
  if (lVar5 != 0) {
    DG_Tweening_TweenExtensions__Complete_2d4ec20(lVar5,0);
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar4 = PTR_DAT_06071670;
  uVar6 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
  *(undefined8 *)(param_1 + 0x60) = uVar6;
  thunk_FUN_028d9024((long *)(param_1 + 0x60),uVar6);
  uVar3 = _UNK_012b5c2c;
  uVar2 = _UNK_012b5bac;
  uVar1 = _UNK_012b5aac;
  uVar9 = *(undefined8 *)(param_1 + 0x40);
  uVar10 = *(undefined8 *)(param_1 + 0x60);
  uVar6 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                    (_UNK_012b5c2c,_UNK_012b5aac,0x3f800000,_UNK_012b5bac,uVar9,0);
  DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar10,uVar6,0);
  uVar10 = *(undefined8 *)(param_1 + 0x60);
  uVar6 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8(uVar1,uVar3,0x3f800000,uVar2,uVar9,0);
  DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar10,uVar6,0);
  lVar5 = *(long *)(param_1 + 0x60);
  if (cRam000000000646d551 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d551 = '\x01';
  }
  lVar8 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uVar6 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                    (*(undefined4 *)(lVar8 + 0xc),*(undefined4 *)(lVar8 + 0x10),
                     *(undefined4 *)(lVar8 + 0x14),uVar2,uVar9,0);
  uVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar6,0x1b,*(undefined8 *)puVar4);
  uVar7 = DG_Tweening_TweenSettingsExtensions__ValidateAddToSequence_2d5f7fc(lVar5,uVar6,0);
  if ((uVar7 & 1) != 0) {
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    DG_Tweening_Sequence__DoInsert_2d518a0(*(undefined4 *)(lVar5 + 0xa0),lVar5,uVar6);
  }
  return lVar5;
}

