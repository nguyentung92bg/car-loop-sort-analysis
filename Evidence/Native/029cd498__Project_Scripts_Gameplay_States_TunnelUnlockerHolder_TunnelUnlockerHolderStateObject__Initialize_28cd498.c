/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolderStateObject$$Initialize
void _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateObject__Initialize (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateObject_o* __this, _Project_Scripts_Gameplay_Items_States_HolderState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a81c1c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolderStateObject$$Initialize
   void 
   _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateObject__Initialize
   (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateObject_o* __this,
   _Project_Scripts_Gameplay_Items_States_HolderState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateObject__Initialize_28cd498
               (long param_1,long param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 extraout_var;
  ulong uVar6;
  undefined8 extraout_x1;
  undefined4 *puVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  undefined8 uStack_38;
  
  _Project_Scripts_Gameplay_States_HolderStateObject__Initialize_28cb0ec();
  lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (((param_2 != 0) && (*(long *)(param_2 + 0x30) != 0)) &&
     (uVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_2 + 0x30),0), lVar4 != 0)
     ) {
    UnityEngine_Transform__SetParent_58745ac(lVar4,uVar5,0);
    lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar2 = PTR_DAT_0606f198;
    if (lVar4 != 0) {
      puVar7 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      UnityEngine_Transform__set_localPosition_5873194(*puVar7,puVar7[1],puVar7[2],lVar4,0);
      lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      if (lVar4 != 0) {
        puVar7 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
        UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar7,puVar7[1],puVar7[2],lVar4,0);
        lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d551 = '\x01';
        }
        if (lVar4 != 0) {
          lVar8 = *(long *)(*(long *)puVar2 + 0xb8);
          UnityEngine_Transform__set_localScale_5874388
                    (*(undefined4 *)(lVar8 + 0xc),*(undefined4 *)(lVar8 + 0x10),
                     *(undefined4 *)(lVar8 + 0x14),lVar4,0);
          if (*(long *)(param_1 + 0x38) != 0) {
            lVar4 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x38),0);
            if (cRam000000000646d329 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d329 = '\x01';
            }
            if (lVar4 != 0) {
              lVar8 = *(long *)(*(long *)puVar2 + 0xb8);
              UnityEngine_Transform__set_localPosition_5873194
                        (*(float *)(lVar8 + 0x48) * _UNK_012b5e8c,
                         *(float *)(lVar8 + 0x4c) * _UNK_012b5e8c,
                         *(float *)(lVar8 + 0x50) * _UNK_012b5e8c,lVar4,0);
              puVar2 = PTR_DAT_06071630;
              if ((bRam000000000646d5c5 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06071638);
                FUN_028c25b8(PTR_DAT_06071640);
                FUN_028c25b8(PTR_DAT_06071648);
                FUN_028c25b8(PTR_DAT_06071650);
                FUN_028c25b8(PTR_DAT_06071630);
                bRam000000000646d5c5 = 1;
              }
              lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
              System_Object___ctor_4ef61b4(lVar4,0);
              if ((param_2 != 0) && (lVar4 != 0)) {
                plVar9 = *(long **)(param_2 + 0x30);
                if (plVar9 == (long *)0x0) {
                  plVar9 = (long *)0x0;
                  *(undefined8 *)(lVar4 + 0x10) = 0;
                }
                else {
                  lVar8 = *(long *)PTR_DAT_06071648;
                  bVar1 = *(byte *)(lVar8 + 0x130);
                  if (*(byte *)(*plVar9 + 0x130) < bVar1) {
                    plVar10 = (long *)0x0;
                  }
                  else {
                    plVar10 = plVar9;
                    if (*(long *)(*(long *)(*plVar9 + 200) + (ulong)bVar1 * 8 + -8) != lVar8) {
                      plVar10 = (long *)0x0;
                    }
                  }
                  *(long **)(lVar4 + 0x10) = plVar10;
                  if (*(byte *)(*plVar9 + 0x130) < bVar1) {
                    plVar9 = (long *)0x0;
                  }
                  else if (*(long *)(*(long *)(*plVar9 + 200) + (ulong)bVar1 * 8 + -8) != lVar8) {
                    plVar9 = (long *)0x0;
                  }
                }
                plVar10 = (long *)(lVar4 + 0x10);
                thunk_FUN_028d9024(plVar10,plVar9);
                puVar3 = PTR_DAT_06071650;
                puVar2 = PTR_DAT_06071640;
                if (*plVar10 == 0) {
                  return;
                }
                lVar8 = *(long *)(*plVar10 + 0xf8);
                if (lVar8 != 0) {
                  lVar8 = TMPro_TextMeshPro__get_transform_5751dfc(lVar8,0);
                  lVar11 = *(long *)(param_1 + 0x40);
                  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                  System_Predicate_TunnelUnlockerHolderStateObject_CountTextPositionInfo____ctor_3879108
                            (uVar5,lVar4,*(undefined8 *)puVar3,0);
                  if ((lVar11 != 0) &&
                     (System_Collections_Generic_List_TunnelUnlockerHolderStateObject_CountTextPositionInfo___Find_36e93e0
                                (lVar11,uVar5,*(undefined8 *)PTR_DAT_06071638), lVar8 != 0)) {
                    UnityEngine_Transform__set_localPosition_5873194
                              (extraout_var,(int)extraout_x1,(int)((ulong)extraout_x1 >> 0x20),lVar8
                               ,0);
                    lVar4 = *plVar10;
                    if (cRam000000000646d651 == '\0') {
                      FUN_028c25b8(PTR_DAT_0606f198);
                      cRam000000000646d651 = '\x01';
                    }
                    if (lVar4 != 0) {
                      lVar8 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
                      _GameCore_Scripts_Controllers_LegoController_Tunnel__OffsetCellsParentLocalPosition_2981a78
                                (*(float *)(lVar8 + 0x54) * 0.25,*(float *)(lVar8 + 0x58) * 0.25,
                                 *(float *)(lVar8 + 0x5c) * 0.25,lVar4,0);
                      lVar4 = *plVar10;
                      if (lVar4 != 0) {
                        if ((bRam000000000646dc71 & 1) == 0) {
                          FUN_028c25b8(PTR_DAT_060761d8,0,0);
                          FUN_028c25b8(PTR_DAT_060761e0);
                          FUN_028c25b8(PTR_DAT_060761e8);
                          FUN_028c25b8(PTR_DAT_060761f0);
                          bRam000000000646dc71 = 1;
                        }
                        puVar3 = PTR_DAT_060761e0;
                        puVar2 = PTR_DAT_060761d8;
                        uStack_38 = 0;
                        lVar4 = *(long *)(lVar4 + 0x110);
                        if (lVar4 != 0) {
                          System_Collections_Generic_List_object___GetEnumerator_35b4388
                                    (&uStack_38,lVar4,*(undefined8 *)PTR_DAT_060761f0);
                          uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                            (&uStack_38,*(undefined8 *)puVar3);
                          if ((uVar6 & 1) == 0) {
                            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                                      (&uStack_38,*(undefined8 *)puVar2);
                            return;
                          }
                    /* WARNING: Subroutine does not return */
                          FUN_028c284c();
                        }
                    /* WARNING: Subroutine does not return */
                        FUN_028c284c();
                      }
                    }
                  }
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

