/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.StreakIndicator.StreakIndicator$$MovePin
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__MovePin (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator_o* __this, int32_t startIndex, int32_t targetIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.StreakIndicator.StreakIndicator$$MovePin
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__MovePin
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator_o* __this,
   int32_t startIndex, int32_t targetIndex, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__MovePin_2b09dd4
               (long param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  int *piVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  puVar2 = PTR_DAT_0607dde0;
  if ((bRam000000000646e990 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070640);
    FUN_028c25b8(PTR_DAT_06070648);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_0607d768);
    FUN_028c25b8(PTR_DAT_0607dca8);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_0607ac20);
    FUN_028c25b8(PTR_DAT_0607ac28);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_0607dde8);
    FUN_028c25b8(PTR_DAT_0607ddf0);
    FUN_028c25b8(PTR_DAT_0607ddf8);
    FUN_028c25b8(PTR_DAT_0607dde0);
    bRam000000000646e990 = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar8,0);
  if (lVar8 != 0) {
    *(long *)(lVar8 + 0x18) = param_1;
    thunk_FUN_028d9024((long *)(lVar8 + 0x18),param_1);
    plVar9 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__get_CollectAndWin_2b09984
                               (param_1);
    puVar2 = PTR_DAT_0607d768;
    if (plVar9 != (long *)0x0) {
      lVar13 = *plVar9;
      uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0607d768) {
            puVar10 = (undefined8 *)(lVar13 + (long)(*piVar16 + 4) * 0x10 + 0x138);
            goto LAB_02c09f44;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_0607d768,4);
LAB_02c09f44:
      uVar7 = (*(code *)*puVar10)(plVar9,param_2,puVar10[1]);
      *(undefined4 *)(lVar8 + 0x10) = uVar7;
      lVar13 = *plVar9;
      uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
            puVar10 = (undefined8 *)(lVar13 + (long)(*piVar16 + 4) * 0x10 + 0x138);
            goto LAB_02c09fa8;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar2,4);
LAB_02c09fa8:
      uVar7 = (*(code *)*puVar10)(plVar9,param_3,puVar10[1]);
      lVar13 = *(long *)(param_1 + 0x38);
      uVar11 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (lVar13 != 0) {
        UnityEngine_Transform__SetParent_58745ac(lVar13,uVar11,0);
        if (cRam000000000646d98b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d98b = '\x01';
        }
        uVar1 = param_3 - param_2;
        if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar2 = PTR_DAT_06071670;
        uVar14 = -uVar1;
        if (-1 < (int)uVar1) {
          uVar14 = uVar1;
        }
        if (1 < uVar14) {
          uVar14 = 2;
        }
        if (*(long *)(param_1 + 0x38) != 0) {
          uVar18 = *(undefined8 *)(param_1 + 0x50);
          uVar11 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x38),0);
          if (cRam000000000646d551 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d551 = '\x01';
          }
          lVar13 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
          uVar11 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                             (*(float *)(lVar13 + 0xc) * _UNK_012b5aac,
                              *(float *)(lVar13 + 0x10) * _UNK_012b5aac,
                              *(float *)(lVar13 + 0x14) * _UNK_012b5aac,_UNK_012b5bac,uVar11,0);
          uVar11 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                             (uVar11,2,*(undefined8 *)puVar2);
          DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar18,uVar11,0);
          if (*(long *)(param_1 + 0x38) != 0) {
            uVar18 = *(undefined8 *)(param_1 + 0x50);
            uVar11 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x38),0);
            lVar13 = UnityEngine_Component__get_transform_58657bc(param_1,0);
            if ((((*(long *)(param_1 + 0x28) != 0) &&
                 (lVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                                     (*(long *)(param_1 + 0x28),param_3,
                                      *(undefined8 *)PTR_DAT_0607dca8), lVar12 != 0)) &&
                (lVar12 = UnityEngine_Component__get_transform_58657bc(lVar12,0), lVar12 != 0)) &&
               (UnityEngine_Transform__get_position_5873c08(lVar12,0), puVar6 = PTR_DAT_0607ddf0,
               puVar5 = PTR_DAT_0607dde8, puVar3 = PTR_DAT_06070648, puVar2 = PTR_DAT_06070640,
               lVar13 != 0)) {
              UnityEngine_Transform__InverseTransformPoint_58753f0(lVar13,0);
              uVar11 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0(uVar11,0,0);
              puVar4 = PTR_DAT_06071670;
              uVar11 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                 (uVar11,2,*(undefined8 *)PTR_DAT_06071670);
              DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar18,uVar11,0);
              uVar17 = *(undefined8 *)(param_1 + 0x50);
              uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
              DG_Tweening_Core_DOGetter_int____ctor_4611c88(uVar11,lVar8,*(undefined8 *)puVar5,0);
              uVar18 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
              DG_Tweening_Core_DOSetter_int____ctor_463fc34(uVar18,lVar8,*(undefined8 *)puVar6,0);
              if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar11 = DG_Tweening_DOTween__To_2d4a194
                                 ((float)(int)uVar14 * 0.5,uVar11,uVar18,uVar7,0);
              uVar11 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                 (uVar11,2,*(undefined8 *)PTR_DAT_0607ac28);
              uVar18 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
              DG_Tweening_TweenCallback___ctor_2d48a44
                        (uVar18,lVar8,*(undefined8 *)PTR_DAT_0607ddf8,0);
              uVar11 = DG_Tweening_TweenSettingsExtensions__OnUpdate_object__324e83c
                                 (uVar11,uVar18,*(undefined8 *)PTR_DAT_0607ac20);
              DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar17,uVar11,0);
              puVar2 = PTR_DAT_0606f198;
              if (*(long *)(param_1 + 0x38) != 0) {
                lVar8 = *(long *)(param_1 + 0x50);
                uVar11 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x38),0);
                if (cRam000000000646d551 == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f198);
                  cRam000000000646d551 = '\x01';
                }
                lVar13 = *(long *)(*(long *)puVar2 + 0xb8);
                uVar11 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                                   (*(undefined4 *)(lVar13 + 0xc),*(undefined4 *)(lVar13 + 0x10),
                                    *(undefined4 *)(lVar13 + 0x14),_UNK_012b59e4,uVar11,0);
                uVar11 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                   (uVar11,2,*(undefined8 *)puVar4);
                uVar15 = DG_Tweening_TweenSettingsExtensions__ValidateAddToSequence_2d5f7fc
                                   (lVar8,uVar11,0);
                if ((uVar15 & 1) != 0) {
                  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  DG_Tweening_Sequence__DoInsert_2d518a0(*(undefined4 *)(lVar8 + 0xa0),lVar8,uVar11)
                  ;
                }
                return lVar8;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

