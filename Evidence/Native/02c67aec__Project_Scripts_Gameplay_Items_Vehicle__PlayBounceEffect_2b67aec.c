/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$PlayBounceEffect
void _Project_Scripts_Gameplay_Items_Vehicle__PlayBounceEffect (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$PlayBounceEffect
   void _Project_Scripts_Gameplay_Items_Vehicle__PlayBounceEffect
   (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method); */

ulong _Project_Scripts_Gameplay_Items_Vehicle__PlayBounceEffect_2b67aec
                (undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  puVar1 = PTR_DAT_0607fda8;
  if ((bRam000000000646ecc5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06073668);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_0607fdb0);
    FUN_028c25b8(PTR_DAT_06071a20);
    FUN_028c25b8(PTR_DAT_0607fdb8);
    FUN_028c25b8(PTR_DAT_0607fda8);
    bRam000000000646ecc5 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  puVar1 = PTR_DAT_0606ff70;
  if (lVar2 != 0) {
    plVar7 = (long *)(lVar2 + 0x10);
    *plVar7 = *(long *)(param_4 + 0x38);
    thunk_FUN_028d9024(plVar7);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    DG_Tweening_DOTween__Kill_2d4c570(param_4,1,0);
    uVar3 = DG_Tweening_DOTween__IsTweening_2d4d0f8(*plVar7,0,0);
    if ((uVar3 & 1) != 0) {
      return uVar3;
    }
    if (*plVar7 != 0) {
      fVar8 = (float)UnityEngine_Transform__get_localScale_58742e8(*plVar7,0);
      *(float *)(lVar2 + 0x18) = fVar8;
      *(float *)(lVar2 + 0x1c) = param_2;
      *(float *)(lVar2 + 0x20) = param_3;
      fVar11 = fVar8 * _UNK_012b5d94;
      fVar9 = param_2 * _UNK_012b5d88;
      fVar10 = param_3 * _UNK_012b5d94;
      fVar8 = fVar8 * _UNK_012b5ab4;
      param_2 = param_2 * _UNK_012b5aac;
      param_3 = param_3 * _UNK_012b5ab4;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
      uVar4 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                        (fVar11,fVar9,fVar10,_UNK_012b5db8,*(undefined8 *)(lVar2 + 0x10),0);
      puVar1 = PTR_DAT_06071670;
      uVar4 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                        (uVar4,6,*(undefined8 *)PTR_DAT_06071670);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar3,uVar4,0);
      uVar4 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                        (fVar8,param_2,param_3,_UNK_012b5bac,*(undefined8 *)(lVar2 + 0x10),0);
      uVar4 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                        (uVar4,6,*(undefined8 *)puVar1);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar3,uVar4,0);
      uVar4 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                        (*(undefined4 *)(lVar2 + 0x18),*(undefined4 *)(lVar2 + 0x1c),
                         *(undefined4 *)(lVar2 + 0x20),_UNK_012b5aa8,*(undefined8 *)(lVar2 + 0x10),0
                        );
      uVar4 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                        (uVar4,0x1b,*(undefined8 *)puVar1);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar3,uVar4,0);
      uVar4 = DG_Tweening_ShortcutExtensions__DOPunchRotation_2d58f20
                        (0,0,0x40800000,_UNK_012b5ed0,0x3f000000,*(undefined8 *)(lVar2 + 0x10),3,0);
      DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar3,uVar4,0);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar4,lVar2,*(undefined8 *)PTR_DAT_0607fdb8,0);
      DG_Tweening_TweenSettingsExtensions__OnKill_object__324e734
                (uVar3,uVar4,*(undefined8 *)PTR_DAT_06073668);
      DG_Tweening_TweenSettingsExtensions__SetId_object__324f098
                (uVar3,param_4,*(undefined8 *)PTR_DAT_0607fdb0);
      if (*(long *)(lVar2 + 0x10) != 0) {
        uVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(lVar2 + 0x10),0);
        if ((bRam00000000064713eb & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d8f8,uVar4,*(undefined8 *)PTR_DAT_06071a20);
          FUN_028c25b8(PTR_DAT_060971b8);
          FUN_028c25b8(PTR_DAT_0608b0a8);
          bRam00000000064713eb = 1;
        }
        if (((uVar3 != 0) && (*(char *)(uVar3 + 0xe8) != '\0')) && (*(char *)(uVar3 + 0xe9) == '\0')
           ) {
          if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar5 = UnityEngine_Object__op_Equality_58695f4(uVar4,0,0);
          if ((uVar5 & 1) == 0) {
            uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060971b8);
            DG_Tweening_Core_TweenLink___ctor_2d74b44(uVar6,uVar4,6,0);
            if (*(int *)(*(long *)PTR_DAT_0608b0a8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            DG_Tweening_Core_TweenManager__AddTweenLink_2d765d4(uVar3,uVar6,0);
          }
        }
        return uVar3;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

