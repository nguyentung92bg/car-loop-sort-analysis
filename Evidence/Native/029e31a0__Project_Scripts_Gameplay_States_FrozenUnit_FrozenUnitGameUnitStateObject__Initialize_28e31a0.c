/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnitGameUnitStateObject$$Initialize
void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitGameUnitStateObject__Initialize (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitGameUnitStateObject_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnitGameUnitStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitGameUnitStateObject__Initialize
   (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitGameUnitStateObject_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitGameUnitStateObject__Initialize_28e31a0
               (long param_1,long *param_2,long *param_3)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  float fVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 uStack_54;
  
  if ((bRam000000000646d6b9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071818);
    FUN_028c25b8(PTR_DAT_06071ea0);
    FUN_028c25b8(PTR_DAT_06071e98);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d6b9 = 1;
  }
  uStack_54 = 0;
  _Project_Scripts_Gameplay_States_GameUnitStateObject__Initialize_28cb02c
            (param_1,param_2,param_3,0);
  lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar3 == 0) {
LAB_029e35f4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071718))
    {
      if (param_2 != (long *)0x0) {
        lVar3 = *(long *)(param_1 + 0x38);
        plVar4 = (long *)(**(code **)(*param_2 + 0x218))(param_2,*(undefined8 *)(*param_2 + 0x220));
        if (((*(long *)(param_1 + 0x30) != 0) &&
            (lVar5 = *(long *)(*(long *)(param_1 + 0x30) + 0x30), lVar5 != 0)) &&
           (uVar6 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(lVar5,0),
           plVar4 != (long *)0x0)) {
          bVar1 = *(byte *)(*(long *)PTR_DAT_06071ea0 + 0x130);
          if ((*(byte *)(*plVar4 + 0x130) < bVar1) ||
             (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) !=
              *(long *)PTR_DAT_06071ea0)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(plVar4);
          }
          uVar6 = _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitStateInfo__GetMesh_28e3608
                            (plVar4,uVar6);
          if (lVar3 != 0) {
            UnityEngine_MeshFilter__set_mesh_5847cf0(lVar3,uVar6,0);
            lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
            if (((*(long *)(param_1 + 0x30) != 0) &&
                (lVar5 = *(long *)(*(long *)(param_1 + 0x30) + 0x30), lVar5 != 0)) && (lVar3 != 0))
            {
              UnityEngine_Transform__SetParent_58745ac(lVar3,*(undefined8 *)(lVar5 + 0x38),0);
              lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
              if (cRam000000000646d326 == '\0') {
                FUN_028c25b8(PTR_DAT_0606f198);
                cRam000000000646d326 = '\x01';
              }
              puVar2 = PTR_DAT_0606f198;
              if (lVar3 != 0) {
                puVar7 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
                UnityEngine_Transform__set_localPosition_5873194
                          (*puVar7,puVar7[1],puVar7[2],lVar3,0);
                lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
                if (cRam000000000646d326 == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f198);
                  cRam000000000646d326 = '\x01';
                }
                if (lVar3 != 0) {
                  puVar7 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
                  uVar9 = (ulong)(uint)puVar7[1];
                  uVar10 = (ulong)(uint)puVar7[2];
                  UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar7,uVar9,uVar10,lVar3,0);
                  if ((param_3 != (long *)0x0) &&
                     (lVar3 = UnityEngine_Component__get_transform_58657bc(param_3,0), lVar3 != 0))
                  {
                    fVar8 = (float)UnityEngine_Transform__get_localPosition_5873108(lVar3,0);
                    *(bool *)(param_1 + 0x48) = 0.0 < fVar8;
                    if ((*(long *)(param_1 + 0x40) != 0) &&
                       (lVar3 = UnityEngine_Component__get_gameObject_58657f8
                                          (*(long *)(param_1 + 0x40),0), lVar3 != 0)) {
                      UnityEngine_GameObject__SetActive_5868b78
                                (lVar3,*(undefined1 *)(param_1 + 0x48),0);
                      if (*(char *)(param_1 + 0x48) == '\0') {
                        return;
                      }
                      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8
                                (*(undefined8 *)(param_1 + 0x40),0,0);
                      bVar1 = *(byte *)(*(long *)PTR_DAT_06071e98 + 0x130);
                      if ((*(byte *)(*param_2 + 0x130) < bVar1) ||
                         (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) !=
                          *(long *)PTR_DAT_06071e98)) {
                    /* WARNING: Subroutine does not return */
                        FUN_028c2bcc(param_2);
                      }
                      uStack_54 = (undefined4)param_2[7];
                      lVar3 = *(long *)(param_1 + 0x40);
                      uVar6 = System_Int32__ToString_4eb01e8(&uStack_54,0);
                      if (lVar3 != 0) {
                        TMPro_TMP_Text__SetText_5783364(lVar3,uVar6,1,0);
                        if (*(long *)(param_1 + 0x40) != 0) {
                          lVar3 = TMPro_TextMeshPro__get_transform_5751dfc
                                            (*(long *)(param_1 + 0x40),0);
                          if (cRam000000000646d327 == '\0') {
                            FUN_028c25b8(PTR_DAT_0606f198);
                            cRam000000000646d327 = '\x01';
                          }
                          if (lVar3 != 0) {
                            lVar5 = *(long *)(*(long *)puVar2 + 0xb8);
                            UnityEngine_Transform__set_eulerAngles_5873e50
                                      (*(float *)(lVar5 + 0x3c) * 90.0,
                                       *(float *)(lVar5 + 0x40) * 90.0,
                                       *(float *)(lVar5 + 0x44) * 90.0,lVar3,0);
                            lVar3 = UnityEngine_Component__get_transform_58657bc(param_3,0);
                            if ((lVar3 != 0) &&
                               (lVar3 = UnityEngine_Transform__get_parent_5873b00(lVar3,0),
                               lVar3 != 0)) {
                              uVar6 = UnityEngine_Transform__TransformPoint_5875334
                                                (0,uVar9,uVar10,lVar3,0);
                              if ((*(long *)(param_1 + 0x40) != 0) &&
                                 ((lVar3 = TMPro_TextMeshPro__get_transform_5751dfc
                                                     (*(long *)(param_1 + 0x40),0), lVar3 != 0 &&
                                  (lVar3 = UnityEngine_Transform__get_parent_5873b00(lVar3,0),
                                  lVar3 != 0)))) {
                                UnityEngine_Transform__get_position_5873c08(lVar3,0);
                                if (*(long *)(param_1 + 0x40) != 0) {
                                  lVar3 = TMPro_TextMeshPro__get_transform_5751dfc
                                                    (*(long *)(param_1 + 0x40),0);
                                  if ((((*(long *)(param_1 + 0x40) != 0) &&
                                       (lVar5 = TMPro_TextMeshPro__get_transform_5751dfc
                                                          (*(long *)(param_1 + 0x40),0), lVar5 != 0)
                                       ) && (lVar5 = UnityEngine_Transform__get_parent_5873b00
                                                               (lVar5,0), lVar5 != 0)) &&
                                     (UnityEngine_Transform__InverseTransformPoint_58753f0
                                                (uVar6,uVar9,uVar10,lVar5,0), lVar3 != 0)) {
                                    UnityEngine_Transform__set_localPosition_5873194(lVar3,0);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_029e35f4;
    }
  }
  return;
}

