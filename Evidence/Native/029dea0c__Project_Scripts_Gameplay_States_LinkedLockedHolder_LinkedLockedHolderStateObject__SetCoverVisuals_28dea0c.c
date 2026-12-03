/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$SetCoverVisuals
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__SetCoverVisuals (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this, System_Collections_Generic_IReadOnlyList_LinkedUnlockerHolder__o* unlockers, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029ded14) */
/* WARNING: Removing unreachable block (ram,0x029ded64) */
/* WARNING: Removing unreachable block (ram,0x029ded94) */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$SetCoverVisuals
   void 
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__SetCoverVisuals
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this,
   System_Collections_Generic_IReadOnlyList_LinkedUnlockerHolder__o* unlockers, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__SetCoverVisuals_28dea0c
               (undefined1 param_1 [16],float param_2,float param_3,long param_4,long *param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  long lStack_58;
  
  if ((bRam000000000646d696 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071d38);
    FUN_028c25b8(PTR_DAT_06071d40);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d696 = 1;
  }
  if (param_5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar11 = *param_5;
  uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar13 != 0) {
    piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06071d38) {
        puVar6 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
        goto LAB_029deae0;
      }
      uVar13 = uVar13 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar13 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_5,*(long *)PTR_DAT_06071d38,0);
LAB_029deae0:
  puVar5 = PTR_DAT_06071d40;
  puVar4 = PTR_DAT_0606e130;
  puVar3 = PTR_DAT_0606da20;
  puVar2 = PTR_DAT_0606d8f8;
  plVar7 = (long *)(*(code *)*puVar6)(param_5,puVar6[1]);
  lVar11 = 0;
  lVar12 = 0;
  do {
    lVar18 = lVar12;
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar12 = *plVar7;
    uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)puVar4) {
          puVar6 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
          fVar23 = param_3;
          goto LAB_029deb74;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar4,0);
    fVar23 = param_3;
LAB_029deb74:
    uVar13 = (*(code *)*puVar6)(plVar7,puVar6[1]);
    if ((uVar13 & 1) == 0) {
      if (plVar7 == (long *)0x0) goto LAB_029ded08;
      lVar12 = *plVar7;
      uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar13 == 0) goto LAB_029dece0;
      piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      break;
    }
    lVar12 = *plVar7;
    uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)puVar5) {
          puVar6 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_029debd0;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar5,0);
LAB_029debd0:
    lVar8 = (*(code *)*puVar6)(plVar7,puVar6[1]);
    if (lVar8 == 0) {
      uVar16 = 0;
    }
    else {
      uVar16 = *(undefined8 *)(lVar8 + 0x30);
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar13 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
    param_3 = fVar23;
    lVar12 = lVar18;
    if ((uVar13 & 1) != 0) {
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(long *)(lVar8 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar12 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar8 + 0x30),0);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar19 = (float)UnityEngine_Transform__get_position_5873c08(lVar12,0);
      fVar25 = param_2;
      fVar24 = fVar23;
      lVar12 = UnityEngine_Component__get_transform_58657bc(param_4,0);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar20 = (float)UnityEngine_Transform__get_position_5873c08(lVar12,0);
      fVar22 = fVar25;
      param_3 = fVar24;
      lVar12 = UnityEngine_Component__get_transform_58657bc(param_4,0);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar21 = (float)UnityEngine_Transform__get_right_5873fe0(lVar12,0);
      fVar25 = param_2 - fVar25;
      param_2 = (fVar23 - fVar24) * param_3;
      lVar12 = lVar8;
      if (0.0 <= param_2 + (fVar19 - fVar20) * fVar21 + fVar25 * fVar22) {
        lVar11 = lVar8;
        lVar12 = lVar18;
      }
    }
  } while( true );
  while( true ) {
    uVar13 = uVar13 - 1;
    piVar14 = piVar14 + 4;
    if (uVar13 == 0) break;
    if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
      puVar6 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
      goto LAB_029decfc;
    }
  }
LAB_029dece0:
  puVar6 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar3,0);
LAB_029decfc:
  (*(code *)*puVar6)(plVar7,puVar6[1]);
LAB_029ded08:
  _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__SetVisuals_28e0980
            (param_4,3,lVar18,lVar11);
  puVar2 = PTR_DAT_06071e00;
  if ((bRam000000000646d698 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071e08);
    FUN_028c25b8(PTR_DAT_06071e10);
    FUN_028c25b8(PTR_DAT_06071e18);
    FUN_028c25b8(PTR_DAT_06071e00);
    bRam000000000646d698 = 1;
  }
  lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar12,0);
  puVar2 = PTR_DAT_06071e10;
  if (lVar12 != 0) {
    *(undefined4 *)(lVar12 + 0x10) = 1;
    puVar3 = PTR_DAT_06071e18;
    lVar8 = *(long *)(param_4 + 0x40);
    uVar16 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Predicate_object____ctor_3873ed0(uVar16,lVar12,*(undefined8 *)puVar3,0);
    if ((lVar8 != 0) &&
       (lVar8 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar8,uVar16,*(undefined8 *)PTR_DAT_06071e08), lVar8 != 0)) {
      *(long *)(lVar8 + 0x28) = lVar11;
      thunk_FUN_028d9024((long *)(lVar8 + 0x28),lVar11);
      lVar9 = _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__get_StateInfo_28e0614
                        (param_4);
      puVar2 = PTR_DAT_060711c8;
      if (lVar11 != 0) {
        lVar18 = lVar11;
      }
      if ((lVar18 != 0) && (lVar9 != 0)) {
        uVar16 = _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInfo__GetMaterial_28df958
                           (lVar9,*(undefined4 *)(lVar18 + 0x3c));
        uVar17 = *(undefined8 *)(lVar8 + 0x18);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                  (uVar17,uVar16,0,0);
        iVar1 = *(int *)(lVar12 + 0x10);
        uVar17 = *(undefined8 *)(param_4 + 0x38);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                  (uVar17,uVar16,iVar1 != 1,0);
        lVar12 = *(long *)(lVar8 + 0x20);
        if (lVar12 != 0) {
          lVar18 = 4;
          do {
            uVar15 = (int)lVar18 - 4;
            if ((int)*(uint *)(lVar12 + 0x18) <= (int)uVar15) {
              if ((bRam000000000646d699 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06071e20);
                bRam000000000646d699 = 1;
              }
              puVar2 = PTR_DAT_06071e20;
              lStack_58 = 0;
              if (lVar8 == 0) goto LAB_029e0c94;
              lVar11 = *(long *)(lVar8 + 0x28);
              if (lVar11 == 0) {
                return;
              }
              lVar12 = *(long *)(lVar8 + 0x20);
              if (lVar12 == 0) goto LAB_029e0c94;
              uVar16 = *(undefined8 *)(lVar11 + 0x30);
              uVar13 = 0;
              goto LAB_029e0c28;
            }
            if (*(uint *)(lVar12 + 0x18) <= uVar15) {
LAB_029e0bb4:
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            lVar12 = *(long *)(lVar12 + lVar18 * 8);
            if ((lVar12 == 0) ||
               (lVar12 = UnityEngine_Component__get_gameObject_58657f8(lVar12,0), lVar12 == 0))
            break;
            UnityEngine_GameObject__SetActive_5868b78(lVar12,lVar11 != 0,0);
            if (lVar11 != 0) {
              lVar12 = *(long *)(lVar8 + 0x20);
              if (lVar12 == 0) break;
              if (*(uint *)(lVar12 + 0x18) <= uVar15) goto LAB_029e0bb4;
              uVar17 = *(undefined8 *)(lVar12 + lVar18 * 8);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                        (uVar17,uVar16,0,0);
            }
            lVar12 = *(long *)(lVar8 + 0x20);
            lVar18 = lVar18 + 1;
          } while (lVar12 != 0);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    lVar12 = *(long *)(lVar8 + 0x20);
    uVar13 = uVar13 + 1;
    if (lVar12 == 0) break;
LAB_029e0c28:
    if ((int)*(uint *)(lVar12 + 0x18) <= (int)(uint)uVar13) {
      return;
    }
    if (*(uint *)(lVar12 + 0x18) <= (uint)uVar13) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    lVar12 = *(long *)(lVar12 + uVar13 * 8 + 0x20);
    if (lVar12 == 0) break;
    uVar10 = UnityEngine_Component__TryGetComponent_object__3104eac
                       (lVar12,&lStack_58,*(undefined8 *)puVar2);
    lVar12 = lStack_58;
    if ((uVar10 & 1) != 0) {
      uVar10 = _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__IsRowFullOfColor_28e0cc0
                         (uVar10,uVar16,uVar13 & 0xffffffff,*(undefined4 *)(lVar11 + 0x3c));
      if (lVar12 == 0) break;
      lVar18 = 0x48;
      if ((uVar10 & 1) == 0) {
        lVar18 = 0x50;
      }
      UnityEngine_MeshFilter__set_mesh_5847cf0(lVar12,*(undefined8 *)(param_4 + lVar18),0);
    }
  }
LAB_029e0c94:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

