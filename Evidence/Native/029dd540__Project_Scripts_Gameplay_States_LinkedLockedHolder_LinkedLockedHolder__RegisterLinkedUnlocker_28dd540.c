/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$RegisterLinkedUnlocker
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__RegisterLinkedUnlocker (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder_o* unlocker, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029ded14) */
/* WARNING: Removing unreachable block (ram,0x029ded64) */
/* WARNING: Removing unreachable block (ram,0x029ded94) */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$RegisterLinkedUnlocker
   void 
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__RegisterLinkedUnlocker
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this,
   _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder_o* unlocker, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__RegisterLinkedUnlocker_28dd540
               (undefined1 param_1 [16],float param_2,float param_3,long param_4,long param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  int *piVar15;
  long *plVar16;
  undefined8 uVar17;
  uint uVar18;
  undefined8 uVar19;
  long lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  long lStack_58;
  
  if ((bRam000000000646d682 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06071cb0);
    FUN_028c25b8(PTR_DAT_06071cb8);
    FUN_028c25b8(PTR_DAT_06071cc0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d682 = 1;
  }
  if (param_5 != 0) {
    if (*(long *)(param_4 + 0x48) != 0) {
      uVar6 = System_Collections_Generic_List_object___Contains_35b3b80
                        (*(long *)(param_4 + 0x48),param_5,*(undefined8 *)PTR_DAT_06071cc0);
      if ((uVar6 & 1) != 0) goto LAB_029dd6e8;
      lVar7 = *(long *)(param_4 + 0x48);
      if (lVar7 != 0) {
        lVar12 = *(long *)(lVar7 + 0x10);
        lVar14 = *(long *)PTR_DAT_06071cb8;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (lVar12 != 0) {
          uVar18 = *(uint *)(lVar7 + 0x18);
          if (uVar18 < *(uint *)(lVar12 + 0x18)) {
            *(uint *)(lVar7 + 0x18) = uVar18 + 1;
            plVar13 = (long *)(lVar12 + (long)(int)uVar18 * 8 + 0x20);
            *plVar13 = param_5;
            thunk_FUN_028d9024(plVar13,param_5);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar7,param_5,
                       *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
          }
          uVar17 = *(undefined8 *)(param_5 + 0x30);
          if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar17,0);
          puVar2 = PTR_DAT_0606e0d8;
          if ((uVar6 & 1) != 0) {
            if (*(long *)(param_5 + 0x30) == 0) goto LAB_029dd718;
            plVar16 = (long *)(*(long *)(param_5 + 0x30) + 0x38);
            lVar7 = *plVar16;
            uVar17 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
            System_Action___ctor_4e298ac(uVar17,param_4,*(undefined8 *)PTR_DAT_06071cb0,0);
            plVar13 = (long *)System_Delegate__Combine_4ef94a4(lVar7,uVar17,0);
            if (plVar13 == (long *)0x0) {
              *plVar16 = 0;
            }
            else {
              lVar7 = *(long *)puVar2;
              if ((*plVar13 != lVar7) || (*plVar16 = (long)plVar13, *plVar13 != lVar7)) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2bcc(plVar13);
              }
            }
            thunk_FUN_028d9024(plVar16,plVar13);
          }
          goto LAB_029dd6e8;
        }
      }
    }
LAB_029dd718:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_029dd6e8:
  lVar7 = _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__get_StateObject_28ddff0
                    (param_4);
  if (lVar7 == 0) {
    return;
  }
  plVar13 = *(long **)(param_4 + 0x48);
  if ((bRam000000000646d696 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071d38);
    FUN_028c25b8(PTR_DAT_06071d40);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d696 = 1;
  }
  if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar12 = *plVar13;
  uVar6 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar6 != 0) {
    piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_06071d38) {
        puVar8 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
        goto LAB_029deae0;
      }
      uVar6 = uVar6 - 1;
      piVar15 = piVar15 + 4;
    } while (uVar6 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar13,*(long *)PTR_DAT_06071d38,0);
LAB_029deae0:
  puVar5 = PTR_DAT_06071d40;
  puVar4 = PTR_DAT_0606e130;
  puVar3 = PTR_DAT_0606da20;
  puVar2 = PTR_DAT_0606d8f8;
  plVar13 = (long *)(*(code *)*puVar8)(plVar13,puVar8[1]);
  lVar12 = 0;
  lVar14 = 0;
  do {
    lVar20 = lVar14;
    if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar14 = *plVar13;
    uVar6 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar6 != 0) {
      piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
          puVar8 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
          fVar25 = param_3;
          goto LAB_029deb74;
        }
        uVar6 = uVar6 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar6 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar4,0);
    fVar25 = param_3;
LAB_029deb74:
    uVar6 = (*(code *)*puVar8)(plVar13,puVar8[1]);
    if ((uVar6 & 1) == 0) {
      if (plVar13 == (long *)0x0) goto LAB_029ded08;
      lVar14 = *plVar13;
      uVar6 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar6 == 0) goto LAB_029dece0;
      piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      break;
    }
    lVar14 = *plVar13;
    uVar6 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar6 != 0) {
      piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
          puVar8 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
          goto LAB_029debd0;
        }
        uVar6 = uVar6 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar6 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar5,0);
LAB_029debd0:
    lVar9 = (*(code *)*puVar8)(plVar13,puVar8[1]);
    if (lVar9 == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined8 *)(lVar9 + 0x30);
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar17,0);
    param_3 = fVar25;
    lVar14 = lVar20;
    if ((uVar6 & 1) != 0) {
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(long *)(lVar9 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar14 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar9 + 0x30),0);
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar21 = (float)UnityEngine_Transform__get_position_5873c08(lVar14,0);
      fVar27 = param_2;
      fVar26 = fVar25;
      lVar14 = UnityEngine_Component__get_transform_58657bc(lVar7,0);
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar22 = (float)UnityEngine_Transform__get_position_5873c08(lVar14,0);
      fVar24 = fVar27;
      param_3 = fVar26;
      lVar14 = UnityEngine_Component__get_transform_58657bc(lVar7,0);
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar23 = (float)UnityEngine_Transform__get_right_5873fe0(lVar14,0);
      fVar27 = param_2 - fVar27;
      param_2 = (fVar25 - fVar26) * param_3;
      lVar14 = lVar9;
      if (0.0 <= param_2 + (fVar21 - fVar22) * fVar23 + fVar27 * fVar24) {
        lVar12 = lVar9;
        lVar14 = lVar20;
      }
    }
  } while( true );
  while( true ) {
    uVar6 = uVar6 - 1;
    piVar15 = piVar15 + 4;
    if (uVar6 == 0) break;
    if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
      puVar8 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
      goto LAB_029decfc;
    }
  }
LAB_029dece0:
  puVar8 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar3,0);
LAB_029decfc:
  (*(code *)*puVar8)(plVar13,puVar8[1]);
LAB_029ded08:
  _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__SetVisuals_28e0980
            (lVar7,3,lVar20,lVar12);
  puVar2 = PTR_DAT_06071e00;
  if ((bRam000000000646d698 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071e08);
    FUN_028c25b8(PTR_DAT_06071e10);
    FUN_028c25b8(PTR_DAT_06071e18);
    FUN_028c25b8(PTR_DAT_06071e00);
    bRam000000000646d698 = 1;
  }
  lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar14,0);
  puVar2 = PTR_DAT_06071e10;
  if (lVar14 != 0) {
    *(undefined4 *)(lVar14 + 0x10) = 1;
    puVar3 = PTR_DAT_06071e18;
    lVar9 = *(long *)(lVar7 + 0x40);
    uVar17 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Predicate_object____ctor_3873ed0(uVar17,lVar14,*(undefined8 *)puVar3,0);
    if ((lVar9 != 0) &&
       (lVar9 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar9,uVar17,*(undefined8 *)PTR_DAT_06071e08), lVar9 != 0)) {
      *(long *)(lVar9 + 0x28) = lVar12;
      thunk_FUN_028d9024((long *)(lVar9 + 0x28),lVar12);
      lVar10 = _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__get_StateInfo_28e0614
                         (lVar7);
      puVar2 = PTR_DAT_060711c8;
      if (lVar12 != 0) {
        lVar20 = lVar12;
      }
      if ((lVar20 != 0) && (lVar10 != 0)) {
        uVar17 = _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInfo__GetMaterial_28df958
                           (lVar10,*(undefined4 *)(lVar20 + 0x3c));
        uVar19 = *(undefined8 *)(lVar9 + 0x18);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                  (uVar19,uVar17,0,0);
        iVar1 = *(int *)(lVar14 + 0x10);
        uVar19 = *(undefined8 *)(lVar7 + 0x38);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                  (uVar19,uVar17,iVar1 != 1,0);
        lVar14 = *(long *)(lVar9 + 0x20);
        if (lVar14 != 0) {
          lVar20 = 4;
          do {
            uVar18 = (int)lVar20 - 4;
            if ((int)*(uint *)(lVar14 + 0x18) <= (int)uVar18) {
              if ((bRam000000000646d699 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06071e20);
                bRam000000000646d699 = 1;
              }
              puVar2 = PTR_DAT_06071e20;
              lStack_58 = 0;
              if (lVar9 == 0) goto LAB_029e0c94;
              lVar12 = *(long *)(lVar9 + 0x28);
              if (lVar12 == 0) {
                return;
              }
              lVar14 = *(long *)(lVar9 + 0x20);
              if (lVar14 == 0) goto LAB_029e0c94;
              uVar17 = *(undefined8 *)(lVar12 + 0x30);
              uVar6 = 0;
              goto LAB_029e0c28;
            }
            if (*(uint *)(lVar14 + 0x18) <= uVar18) {
LAB_029e0bb4:
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            lVar14 = *(long *)(lVar14 + lVar20 * 8);
            if ((lVar14 == 0) ||
               (lVar14 = UnityEngine_Component__get_gameObject_58657f8(lVar14,0), lVar14 == 0))
            break;
            UnityEngine_GameObject__SetActive_5868b78(lVar14,lVar12 != 0,0);
            if (lVar12 != 0) {
              lVar14 = *(long *)(lVar9 + 0x20);
              if (lVar14 == 0) break;
              if (*(uint *)(lVar14 + 0x18) <= uVar18) goto LAB_029e0bb4;
              uVar19 = *(undefined8 *)(lVar14 + lVar20 * 8);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                        (uVar19,uVar17,0,0);
            }
            lVar14 = *(long *)(lVar9 + 0x20);
            lVar20 = lVar20 + 1;
          } while (lVar14 != 0);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    lVar14 = *(long *)(lVar9 + 0x20);
    uVar6 = uVar6 + 1;
    if (lVar14 == 0) break;
LAB_029e0c28:
    if ((int)*(uint *)(lVar14 + 0x18) <= (int)(uint)uVar6) {
      return;
    }
    if (*(uint *)(lVar14 + 0x18) <= (uint)uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    lVar14 = *(long *)(lVar14 + uVar6 * 8 + 0x20);
    if (lVar14 == 0) break;
    uVar11 = UnityEngine_Component__TryGetComponent_object__3104eac
                       (lVar14,&lStack_58,*(undefined8 *)puVar2);
    lVar14 = lStack_58;
    if ((uVar11 & 1) != 0) {
      uVar11 = _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__IsRowFullOfColor_28e0cc0
                         (uVar11,uVar17,uVar6 & 0xffffffff,*(undefined4 *)(lVar12 + 0x3c));
      if (lVar14 == 0) break;
      lVar20 = 0x48;
      if ((uVar11 & 1) == 0) {
        lVar20 = 0x50;
      }
      UnityEngine_MeshFilter__set_mesh_5847cf0(lVar14,*(undefined8 *)(lVar7 + lVar20),0);
    }
  }
LAB_029e0c94:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

