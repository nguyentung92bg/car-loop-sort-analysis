/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$PlayWarningAnimation
DG_Tweening_Sequence_o* _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__PlayWarningAnimation (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$PlayWarningAnimation
   DG_Tweening_Sequence_o*
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__PlayWarningAnimation
   (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o*
   __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__PlayWarningAnimation_28e9acc
          (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  if ((bRam000000000646d70c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_060716b0);
    FUN_028c25b8(PTR_DAT_060716b8);
    bRam000000000646d70c = 1;
  }
  lVar5 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__GetSplineMesh_28eaf78
                    (param_1);
  puVar2 = PTR_DAT_060711c8;
  if ((lVar5 != 0) && (lVar5 = *(long *)(lVar5 + 0x38), lVar5 != 0)) {
    if (0 < (int)*(ulong *)(lVar5 + 0x18)) {
      uVar9 = 0;
      uVar6 = *(ulong *)(lVar5 + 0x18) & 0xffffffff;
      do {
        if (uVar6 <= uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uVar7 = *(undefined8 *)(lVar5 + 0x20 + uVar9 * 8);
        uVar8 = *(undefined8 *)(param_1 + 0x48);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                  (uVar7,uVar8,2,0);
        uVar6 = (ulong)*(uint *)(lVar5 + 0x18);
        uVar9 = uVar9 + 1;
      } while ((long)uVar9 < (long)(int)*(uint *)(lVar5 + 0x18));
    }
    if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
    lVar5 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_DurabilityTextParent_28ea948
                      (param_1);
    puVar4 = PTR_DAT_060716b8;
    puVar3 = PTR_DAT_060716b0;
    puVar2 = PTR_DAT_06071670;
    if (lVar5 != 0) {
      uVar8 = UnityEngine_Transform__get_parent_5873b00(lVar5,0);
      uVar1 = _UNK_012b5cf4;
      uVar8 = DG_Tweening_ShortcutExtensions__DOMove_2d56a94
                        (_UNK_012b5e60,0,_UNK_012b5c28,_UNK_012b5cf4,uVar8,0,0);
      uVar8 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                        (uVar8,*(undefined8 *)puVar4);
      uVar8 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                        (uVar8,1,*(undefined8 *)puVar2);
      uVar8 = DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar7,uVar8,0);
                    /* try { // try from 029e9c58 to 02ae9d03 has its CatchHandler @ 029e9c58
                       catch() { ... } // from try @ 029e9c58 with catch @ 029e9c58
                       catch() { ... } // from try @ 029e9d14 with catch @ 029e9c58 */
      DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364(uVar8,2,1,*(undefined8 *)puVar3)
      ;
      lVar5 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_DurabilityTextParent_28ea948
                        (param_1);
      if (lVar5 != 0) {
        uVar8 = UnityEngine_Transform__get_parent_5873b00(lVar5,0);
        uVar8 = DG_Tweening_ShortcutExtensions__DOMove_2d56a94
                          (_UNK_012b5bac,0,uVar1,uVar1,uVar8,0,0);
        uVar8 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                          (uVar8,*(undefined8 *)puVar4);
        uVar8 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                          (uVar8,1,*(undefined8 *)puVar2);
        uVar8 = DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar7,uVar8,0);
        DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
                  (uVar8,2,1,*(undefined8 *)puVar3);
        DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
                  (uVar7,2,1,*(undefined8 *)puVar3);
        return uVar7;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

