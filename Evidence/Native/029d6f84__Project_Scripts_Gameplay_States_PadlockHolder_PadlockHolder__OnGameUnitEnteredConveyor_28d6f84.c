/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolder$$OnGameUnitEnteredConveyor
void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder__OnGameUnitEnteredConveyor (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolder$$OnGameUnitEnteredConveyor
   void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder__OnGameUnitEnteredConveyor
   (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder__OnGameUnitEnteredConveyor_28d6f84
               (long param_1,long param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int *piVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long *plStack_40;
  
  if ((bRam000000000646d62b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06071468);
    FUN_028c25b8(PTR_DAT_06071470);
    FUN_028c25b8(PTR_DAT_06071478);
    FUN_028c25b8(PTR_DAT_06071598);
    FUN_028c25b8(PTR_DAT_06071ab8);
    FUN_028c25b8(PTR_DAT_06071488);
    FUN_028c25b8(PTR_DAT_06071ac0);
    FUN_028c25b8(PTR_DAT_06071420);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_06071428);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06071ac8);
    FUN_028c25b8(PTR_DAT_06071ad0);
    FUN_028c25b8(PTR_DAT_060716b8);
    FUN_028c25b8(PTR_DAT_06071ad8);
    FUN_028c25b8(PTR_DAT_06071ae0);
    bRam000000000646d62b = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  plStack_40 = (long *)0x0;
  if (param_2 != 0) {
    uVar4 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_2b653a4(param_2,5,0);
    if ((uVar4 & 1) != 0) {
      lVar5 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_2,0);
      if (lVar5 == 0) goto LAB_029d74b8;
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_68,lVar5,*(undefined8 *)PTR_DAT_06071488);
      puVar3 = PTR_DAT_06071ab8;
      puVar2 = PTR_DAT_06071470;
      uStack_48 = uStack_60;
      uStack_50 = uStack_68;
      plStack_40 = plStack_58;
      do {
        do {
          uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_50,*(undefined8 *)puVar2);
          plVar14 = plStack_40;
          if ((uVar4 & 1) == 0) goto LAB_029d7490;
        } while (plStack_40 == (long *)0x0);
        bVar1 = *(byte *)(*(long *)puVar3 + 0x130);
      } while (((*(byte *)(*plStack_40 + 0x130) < bVar1) ||
               (*(long *)(*(long *)(*plStack_40 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar3))
              || ((int)plStack_40[7] != *(int *)(param_1 + 0x38)));
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071ae0);
      System_Object___ctor_4ef61b4(lVar5,0);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(long *)(lVar5 + 0x18) = param_1;
      thunk_FUN_028d9024((long *)(lVar5 + 0x18),param_1);
      lVar12 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
      lVar6 = (**(code **)(*plVar14 + 0x218))(plVar14,*(undefined8 *)(*plVar14 + 0x220));
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar6 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (lVar12,*(undefined4 *)(lVar6 + 0x24),0,0,0,0,0,
                         *(undefined8 *)PTR_DAT_06071ac0);
      plVar13 = (long *)(lVar5 + 0x10);
      *plVar13 = lVar6;
      thunk_FUN_028d9024(plVar13);
      plVar7 = (long *)*plVar13;
      if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      (**(code **)(*plVar7 + 0x218))(plVar7,plVar14,param_2,*(undefined8 *)(*plVar7 + 0x220));
      if (*plVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar6 = UnityEngine_Component__get_transform_58657bc(*plVar13,0);
      if (plVar14[4] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar12 = UnityEngine_Component__get_transform_58657bc(plVar14[4],0);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      UnityEngine_Transform__get_position_5873c08(lVar12,0);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      UnityEngine_Transform__set_position_5873ca8(lVar6,0);
      if (*plVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar6 = UnityEngine_Component__get_transform_58657bc(*plVar13,0);
      lVar12 = _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder__get_StateObject_28d6878
                         (param_1);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      UnityEngine_Transform__SetParent_58745ac(lVar6,*(undefined8 *)(lVar12 + 0x38),0);
      lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_06071420);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _Project_Scripts_Gameplay_States_StatesHelper__CompleteState_object__321a0a8
                (lVar6,plVar14[6],plVar14,*(undefined8 *)PTR_DAT_06071428);
      if ((*(int *)(param_1 + 0x3c) < 2) &&
         (plVar14 = *(long **)(param_1 + 0x30), plVar14 != (long *)0x0)) {
        lVar6 = *plVar14;
        uVar4 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar4 != 0) {
          piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06071598) {
              puVar8 = (undefined8 *)(lVar6 + (long)(*piVar11 + 2) * 0x10 + 0x138);
              goto LAB_029d7300;
            }
            uVar4 = uVar4 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar4 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar14,*(long *)PTR_DAT_06071598,2);
LAB_029d7300:
        (*(code *)*puVar8)(plVar14,param_1,puVar8[1]);
      }
      if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
      if (*plVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar10 = UnityEngine_Component__get_transform_58657bc(*plVar13,0);
      if (cRam000000000646d328 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d328 = '\x01';
      }
      lVar6 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      uVar10 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0
                         (*(float *)(lVar6 + 0x18) + *(float *)(lVar6 + 0x18),
                          *(float *)(lVar6 + 0x1c) + *(float *)(lVar6 + 0x1c),
                          *(float *)(lVar6 + 0x20) + *(float *)(lVar6 + 0x20),0x3f400000,uVar10,0,0)
      ;
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar9,uVar10,0);
      if (*plVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar10 = UnityEngine_Component__get_transform_58657bc(*plVar13,0);
      uVar10 = DG_Tweening_ShortcutExtensions__DOScale_2d58148(0x40400000,0x3ec00000,uVar10,0);
      uVar10 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                         (uVar10,*(undefined8 *)PTR_DAT_060716b8);
      uVar10 = DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
                         (uVar10,2,1,*(undefined8 *)PTR_DAT_06071ad0);
      DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar9,uVar10,0);
      if (*plVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar10 = UnityEngine_Component__get_transform_58657bc(*plVar13,0);
      uVar10 = DG_Tweening_ShortcutExtensions__DOLocalRotate_2d57c10
                         (0x42b40000,0x43870000,0,0x3f400000,uVar10,0,0);
      DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar9,uVar10,0);
      uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar10,lVar5,*(undefined8 *)PTR_DAT_06071ad8,0);
      DG_Tweening_TweenSettingsExtensions__OnComplete_object__324e708
                (uVar9,uVar10,*(undefined8 *)PTR_DAT_06071ac8);
LAB_029d7490:
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_50,*(undefined8 *)PTR_DAT_06071468);
    }
    return;
  }
LAB_029d74b8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

