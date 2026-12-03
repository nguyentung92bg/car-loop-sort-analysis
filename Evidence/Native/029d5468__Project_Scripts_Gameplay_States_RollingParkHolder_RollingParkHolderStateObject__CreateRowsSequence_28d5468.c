/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$CreateRowsSequence
DG_Tweening_Sequence_o* _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__CreateRowsSequence (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, int32_t revealedRowCount, float rowDuration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$CreateRowsSequence
   DG_Tweening_Sequence_o*
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__CreateRowsSequence
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this,
   int32_t revealedRowCount, float rowDuration, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__CreateRowsSequence_28d5468
          (undefined8 param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  
  puVar4 = PTR_DAT_0606ff70;
  if ((bRam000000000646d61b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06071a00);
    FUN_028c25b8(PTR_DAT_06071a10);
    FUN_028c25b8(PTR_DAT_06071a18);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_06071a20);
    FUN_028c25b8(PTR_DAT_060716b8);
    bRam000000000646d61b = 1;
  }
  puVar5 = PTR_DAT_06071a20;
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
  uVar8 = UnityEngine_Component__get_gameObject_58657f8(param_2,0);
  uVar7 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                    (uVar7,uVar8,*(undefined8 *)puVar5);
  puVar6 = PTR_DAT_06071a10;
  puVar5 = PTR_DAT_060716b8;
  puVar4 = PTR_DAT_06071670;
  if (0 < param_3) {
    iVar10 = 0;
    do {
      lVar9 = *(long *)(param_2 + 0x70);
      if (lVar9 == 0) {
LAB_029d5700:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar3 = *(int *)(lVar9 + 0x18);
      if (iVar10 < iVar3) {
        lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar9,iVar10,*(undefined8 *)puVar6);
        if (lVar9 == 0) goto LAB_029d5700;
        uVar8 = UnityEngine_Component__get_transform_58657bc(lVar9,0);
      }
      else {
        uVar8 = *(undefined8 *)(param_2 + 0x48);
      }
      uVar8 = DG_Tweening_ShortcutExtensions__DOScaleZ_2d58630(0,param_1,uVar8,0);
      uVar8 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                        (uVar8,1,*(undefined8 *)puVar4);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar7,uVar8,0);
      lVar9 = *(long *)(param_2 + 0x70);
      iVar1 = iVar10 + 1;
      iVar2 = iVar1;
      while( true ) {
        if (lVar9 == 0) goto LAB_029d5700;
        if (*(int *)(lVar9 + 0x18) <= iVar2) break;
        lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar9,iVar2,*(undefined8 *)puVar6);
        if (lVar9 == 0) goto LAB_029d5700;
        uVar8 = UnityEngine_Component__get_transform_58657bc(lVar9,0);
        uVar8 = DG_Tweening_ShortcutExtensions__DOLocalMoveZ_2d576c4(0xc0300000,param_1,uVar8,0,0);
        uVar8 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                          (uVar8,*(undefined8 *)puVar5);
        uVar8 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                          (uVar8,1,*(undefined8 *)puVar4);
        DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar7,uVar8,0);
        lVar9 = *(long *)(param_2 + 0x70);
        iVar2 = iVar2 + 1;
      }
      if (iVar10 < iVar3) {
        uVar8 = DG_Tweening_ShortcutExtensions__DOLocalMoveZ_2d576c4
                          (0xc0300000,param_1,*(undefined8 *)(param_2 + 0x48),0,0);
        uVar8 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                          (uVar8,*(undefined8 *)puVar5);
        uVar8 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                          (uVar8,1,*(undefined8 *)puVar4);
        DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar7,uVar8,0);
      }
      uVar8 = DG_Tweening_ShortcutExtensions__DOLocalRotate_2d57c10
                        (0x43250000,0,0,param_1,*(undefined8 *)(param_2 + 0x58),3,0);
      uVar8 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                        (uVar8,1,*(undefined8 *)PTR_DAT_06071a18);
      DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar7,uVar8,0);
      iVar10 = iVar1;
    } while (iVar1 != param_3);
  }
  return uVar7;
}

