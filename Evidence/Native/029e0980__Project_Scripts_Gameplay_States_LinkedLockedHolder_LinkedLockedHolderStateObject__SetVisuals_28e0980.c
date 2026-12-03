/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$SetVisuals
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__SetVisuals (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this, int32_t direction, _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder_o* unlocker, _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder_o* fallback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$SetVisuals
   void 
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__SetVisuals
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this,
   int32_t direction, _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder_o*
   unlocker, _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder_o* fallback,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__SetVisuals_28e0980
               (long param_1,undefined4 param_2,long param_3,long param_4)

{
  long lVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  undefined8 uVar12;
  long alStack_58 [2];
  
  puVar3 = PTR_DAT_06071e00;
  if ((bRam000000000646d698 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071e08);
    FUN_028c25b8(PTR_DAT_06071e10);
    FUN_028c25b8(PTR_DAT_06071e18);
    FUN_028c25b8(PTR_DAT_06071e00);
    bRam000000000646d698 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar3 = PTR_DAT_06071e10;
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 0x10) = param_2;
    puVar4 = PTR_DAT_06071e18;
    lVar9 = *(long *)(param_1 + 0x40);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    System_Predicate_object____ctor_3873ed0(uVar6,lVar5,*(undefined8 *)puVar4,0);
    if ((lVar9 != 0) &&
       (lVar9 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar9,uVar6,*(undefined8 *)PTR_DAT_06071e08), lVar9 != 0)) {
      *(long *)(lVar9 + 0x28) = param_3;
      thunk_FUN_028d9024((long *)(lVar9 + 0x28),param_3);
      lVar7 = _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__get_StateInfo_28e0614
                        (param_1);
      puVar3 = PTR_DAT_060711c8;
      if (param_3 != 0) {
        param_4 = param_3;
      }
      if ((param_4 != 0) && (lVar7 != 0)) {
        uVar6 = _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInfo__GetMaterial_28df958
                          (lVar7,*(undefined4 *)(param_4 + 0x3c));
        uVar12 = *(undefined8 *)(lVar9 + 0x18);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar3);
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                  (uVar12,uVar6,0,0);
        iVar2 = *(int *)(lVar5 + 0x10);
        uVar12 = *(undefined8 *)(param_1 + 0x38);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                  (uVar12,uVar6,iVar2 != 1,0);
        lVar5 = *(long *)(lVar9 + 0x20);
        if (lVar5 != 0) {
          lVar7 = 4;
          do {
            uVar11 = (int)lVar7 - 4;
            if ((int)*(uint *)(lVar5 + 0x18) <= (int)uVar11) {
              if ((bRam000000000646d699 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06071e20);
                bRam000000000646d699 = 1;
              }
              puVar3 = PTR_DAT_06071e20;
              alStack_58[0] = 0;
              if (lVar9 == 0) goto LAB_029e0c94;
              lVar5 = *(long *)(lVar9 + 0x28);
              if (lVar5 == 0) {
                return;
              }
              lVar7 = *(long *)(lVar9 + 0x20);
              if (lVar7 == 0) goto LAB_029e0c94;
              uVar6 = *(undefined8 *)(lVar5 + 0x30);
              uVar10 = 0;
              goto LAB_029e0c28;
            }
            if (*(uint *)(lVar5 + 0x18) <= uVar11) {
LAB_029e0bb4:
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            lVar5 = *(long *)(lVar5 + lVar7 * 8);
            if ((lVar5 == 0) ||
               (lVar5 = UnityEngine_Component__get_gameObject_58657f8(lVar5,0), lVar5 == 0)) break;
            UnityEngine_GameObject__SetActive_5868b78(lVar5,param_3 != 0,0);
            if (param_3 != 0) {
              lVar5 = *(long *)(lVar9 + 0x20);
              if (lVar5 == 0) break;
              if (*(uint *)(lVar5 + 0x18) <= uVar11) goto LAB_029e0bb4;
              uVar12 = *(undefined8 *)(lVar5 + lVar7 * 8);
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                        (uVar12,uVar6,0,0);
            }
            lVar5 = *(long *)(lVar9 + 0x20);
            lVar7 = lVar7 + 1;
          } while (lVar5 != 0);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    lVar7 = *(long *)(lVar9 + 0x20);
    uVar10 = uVar10 + 1;
    if (lVar7 == 0) break;
LAB_029e0c28:
    if ((int)*(uint *)(lVar7 + 0x18) <= (int)(uint)uVar10) {
      return;
    }
    if (*(uint *)(lVar7 + 0x18) <= (uint)uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    lVar7 = *(long *)(lVar7 + uVar10 * 8 + 0x20);
    if (lVar7 == 0) break;
    uVar8 = UnityEngine_Component__TryGetComponent_object__3104eac
                      (lVar7,alStack_58,*(undefined8 *)puVar3);
    lVar7 = alStack_58[0];
    if ((uVar8 & 1) != 0) {
      uVar8 = _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__IsRowFullOfColor_28e0cc0
                        (uVar8,uVar6,uVar10 & 0xffffffff,*(undefined4 *)(lVar5 + 0x3c));
      if (lVar7 == 0) break;
      lVar1 = 0x48;
      if ((uVar8 & 1) == 0) {
        lVar1 = 0x50;
      }
      UnityEngine_MeshFilter__set_mesh_5847cf0(lVar7,*(undefined8 *)(param_1 + lVar1),0);
    }
  }
LAB_029e0c94:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

