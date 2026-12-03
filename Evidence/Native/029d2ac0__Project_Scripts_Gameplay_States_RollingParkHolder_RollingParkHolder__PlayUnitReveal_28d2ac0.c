/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$PlayUnitReveal
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__PlayUnitReveal (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$PlayUnitReveal
   void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__PlayUnitReveal
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__PlayUnitReveal_28d2ac0
               (undefined1 param_1 [16],ulong param_2,undefined8 param_3,undefined8 param_4,
               long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  float fVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  ulong uVar17;
  float fVar18;
  long lStack_b8;
  float fStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  
  if (((param_5 == 0) || (*(long *)(param_5 + 0x38) == 0)) ||
     (lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_5 + 0x38),0), lVar8 == 0
     )) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar8,1,0);
  if (*(char *)(param_5 + 0x24) != '\0') {
    return;
  }
  if ((bRam000000000646d60a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_060718d0);
    FUN_028c25b8(PTR_DAT_060718d8);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_060718e0);
    param_4 = FUN_028c25b8(PTR_DAT_060716b8);
    bRam000000000646d60a = 1;
  }
  uVar9 = _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__GetPokingVisuals_28d2dbc
                    (param_4,param_5);
  puVar5 = PTR_DAT_060718e0;
  puVar4 = PTR_DAT_060718d8;
  puVar3 = PTR_DAT_06071670;
  puVar2 = PTR_DAT_0606ff70;
  puVar1 = PTR_DAT_0606f198;
  if (uVar9 != 0) {
    uVar10 = uVar9;
    if (0 < *(int *)(uVar9 + 0x18)) {
      iVar13 = 0;
      do {
        System_Collections_Generic_List_ValueTuple_object__RollingParkHolder_PokingVisualReveal____get_Item_35152c4
                  (&lStack_b8,uVar9,iVar13,*(undefined8 *)puVar4);
        fVar16 = fStack_a4;
        uVar7 = uStack_a8;
        fVar6 = fStack_b0;
        lVar8 = lStack_b8;
        uVar17 = (ulong)uStack_ac;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = DG_Tweening_DOTween__IsTweening_2d4d0f8(lVar8,0,0);
        if ((uVar10 & 1) == 0) {
          if (lVar8 == 0) goto LAB_029d2db8;
          uVar15 = UnityEngine_Transform__get_localScale_58742e8(lVar8,0);
          fVar16 = fVar16 * (float)param_2;
          uVar11 = param_3;
          UnityEngine_Transform__set_localScale_5874388(uVar15,fVar16,lVar8,0);
          fVar18 = (float)uVar11;
          fVar14 = (float)UnityEngine_Transform__get_localPosition_5873108(lVar8,0);
          if (cRam000000000646d652 == '\0') {
            FUN_028c25b8(puVar1);
            cRam000000000646d652 = '\x01';
          }
          lVar12 = *(long *)(*(long *)puVar1 + 0xb8);
          UnityEngine_Transform__set_localPosition_5873194
                    (fVar14 + fVar6 * *(float *)(lVar12 + 0x24),
                     fVar16 + fVar6 * *(float *)(lVar12 + 0x28),
                     fVar18 + fVar6 * *(float *)(lVar12 + 0x2c),lVar8,0);
          uVar11 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                             (uVar15,param_2,param_3,uVar17,lVar8,0);
          uVar11 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                             (uVar11,uVar7,*(undefined8 *)puVar3);
          uVar15 = UnityEngine_Component__get_gameObject_58657f8(lVar8,0);
          DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                    (uVar11,uVar15,*(undefined8 *)puVar5);
          uVar11 = DG_Tweening_ShortcutExtensions__DOLocalMoveY_2d57510(fVar6,lVar8,0,0);
          uVar11 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                             (uVar11,*(undefined8 *)PTR_DAT_060716b8);
          uVar11 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                             (uVar11,uVar7,*(undefined8 *)puVar3);
          uVar15 = UnityEngine_Component__get_gameObject_58657f8(lVar8,0);
          uVar10 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                             (uVar11,uVar15,*(undefined8 *)puVar5);
          param_2 = uVar17;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)(uVar9 + 0x18));
    }
    _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__PlayRopeReveal_28d35b8
              (uVar10,param_5);
    return;
  }
LAB_029d2db8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

