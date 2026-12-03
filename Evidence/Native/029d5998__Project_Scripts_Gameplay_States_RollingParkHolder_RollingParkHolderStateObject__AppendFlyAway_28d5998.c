/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$AppendFlyAway
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__AppendFlyAway (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, DG_Tweening_Sequence_o* sequence, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$AppendFlyAway
   void 
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__AppendFlyAway
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this,
   DG_Tweening_Sequence_o* sequence, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__AppendFlyAway_28d5998
          (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  float fVar9;
  undefined8 uVar10;
  
  puVar6 = PTR_DAT_06071a50;
  puVar5 = PTR_DAT_06071a48;
  puVar4 = PTR_DAT_06071a18;
  puVar3 = PTR_DAT_060716b8;
  puVar2 = PTR_DAT_06071670;
  puVar1 = PTR_DAT_060700a0;
  if ((bRam000000000646d61d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071a50);
    FUN_028c25b8(PTR_DAT_06071a48);
    FUN_028c25b8(PTR_DAT_06071a18);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_060700a0);
    FUN_028c25b8(PTR_DAT_060716b8);
    bRam000000000646d61d = 1;
  }
  uVar10 = DG_Tweening_TweenExtensions__Duration_2d508c4(param_2,1,0);
  fVar9 = _UNK_012b5b78;
  uVar7 = DG_Tweening_ShortcutExtensions__DOLocalRotate_2d57c10
                    (_UNK_012b5db0,0,0,_UNK_012b5b78,*(undefined8 *)(param_1 + 0x58),3,0);
  uVar7 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar7,9,*(undefined8 *)puVar4);
  DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(uVar10,param_2,uVar7,0);
  uVar7 = DG_Tweening_ShortcutExtensions__DOLocalMoveY_2d57510
                    (0x3fc00000,fVar9,*(undefined8 *)(param_1 + 0x50),0,0);
  uVar7 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                    (uVar7,*(undefined8 *)puVar3);
  uVar7 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar7,6,*(undefined8 *)puVar2);
  DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(uVar10,param_2,uVar7,0);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  DG_Tweening_TweenCallback_float____ctor_3b39a64(uVar7,param_1,*(undefined8 *)puVar6,0);
  uVar7 = DG_Tweening_DOVirtual__Float_2d4d750(0,0x3f800000,fVar9,uVar7,0);
  uVar7 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar7,1,*(undefined8 *)puVar1);
  DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(uVar10,param_2,uVar7,0);
  uVar7 = DG_Tweening_ShortcutExtensions__DOScale_2d58148
                    (0,_UNK_012b59e4,*(undefined8 *)(param_1 + 0x50),0);
  uVar7 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar7,0x1a,*(undefined8 *)puVar2);
  fVar9 = (float)uVar10 + fVar9 + _UNK_012b5bfc;
  uVar8 = DG_Tweening_TweenSettingsExtensions__ValidateAddToSequence_2d5f7fc(param_2,uVar7,0);
  if ((uVar8 & 1) != 0) {
    DG_Tweening_Sequence__DoInsert_2d518a0(fVar9,param_2,uVar7);
  }
  return param_2;
}

