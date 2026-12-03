/* IL2CPP: _Project.Scripts.Gameplay.States.CustomColoredHolder.CustomColoredHolderStateObject$$SetColor
void _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject__SetColor (_Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.CustomColoredHolder.CustomColoredHolderStateObject$$SetColor
   void 
   _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject__SetColor
   (_Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject_o* __this,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject__SetColor_28e3f3c
               (long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  
  puVar1 = PTR_DAT_06071730;
  if ((bRam000000000646d6c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071668);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060711d0);
    FUN_028c25b8(PTR_DAT_06071ed8);
    FUN_028c25b8(PTR_DAT_06071730);
    bRam000000000646d6c3 = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_060711d0;
  lVar13 = *(long *)(param_1 + 0x30);
  if (lVar13 != 0) {
    uVar11 = *(undefined8 *)PTR_DAT_060711d0;
    lVar4 = thunk_FUN_0287a254(lVar13,uVar11);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar13,uVar11);
    }
    lVar4 = *(long *)puVar1;
    plVar5 = (long *)thunk_FUN_0287a254(lVar13,lVar4);
    if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar13,lVar4);
    }
    lVar13 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar4) {
          puVar6 = (undefined8 *)(lVar13 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_029e403c;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,lVar4,0);
LAB_029e403c:
    uVar2 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if (lVar3 != 0) {
      lVar3 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
                        (lVar3,uVar2,0);
      plVar5 = (long *)(param_1 + 0x58);
      if (*plVar5 == 0) {
        if ((*(long *)(param_1 + 0x38) != 0) &&
           (lVar13 = UnityEngine_Renderer__get_materials_584334c(*(long *)(param_1 + 0x38),0),
           lVar13 != 0)) {
          lVar13 = FUN_028c269c(*(undefined8 *)PTR_DAT_06071ed8,*(undefined4 *)(lVar13 + 0x18));
          *plVar5 = lVar13;
          thunk_FUN_028d9024(plVar5,lVar13);
          plVar14 = (long *)*plVar5;
          if (plVar14 != (long *)0x0) {
            uVar9 = 0;
            lVar13 = 0x20;
            do {
              if ((long)(int)plVar14[3] <= (long)uVar9) goto LAB_029e406c;
              if ((*(long *)(param_1 + 0x38) == 0) ||
                 (lVar4 = UnityEngine_Renderer__get_materials_584334c(*(long *)(param_1 + 0x38),0),
                 lVar4 == 0)) break;
              if (*(uint *)(lVar4 + 0x18) <= uVar9) {
LAB_029e41f4:
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              lVar4 = *(long *)(lVar4 + uVar9 * 8 + 0x20);
              if ((lVar4 != 0) &&
                 (lVar7 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar14 + 0x40)), lVar7 == 0)) {
                uVar11 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                FUN_028c271c(uVar11,0);
              }
              if (*(uint *)(plVar14 + 3) <= uVar9) goto LAB_029e41f4;
              *(long *)((long)plVar14 + lVar13) = lVar4;
              thunk_FUN_028d9024((long *)((long)plVar14 + lVar13),lVar4);
              plVar14 = (long *)*plVar5;
              uVar9 = uVar9 + 1;
              lVar13 = lVar13 + 8;
            } while (plVar14 != (long *)0x0);
          }
        }
      }
      else {
LAB_029e406c:
        if (lVar3 != 0) {
          uVar11 = *(undefined8 *)(param_1 + 0x38);
          uVar12 = *(undefined8 *)(lVar3 + 0x30);
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                    (uVar11,uVar12,0,0);
          _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(lVar3 + 0x28),1,0);
          _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(lVar3 + 0x28),2,0);
          _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(lVar3 + 0x30),3,0);
          _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                    (*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(lVar3 + 0x28),0,0);
          _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                    (*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(lVar3 + 0x30),2,0);
          puVar1 = PTR_DAT_060711c8;
          lVar13 = *(long *)(param_1 + 0x48);
          uVar11 = *(undefined8 *)(lVar3 + 0x28);
          if ((bRam000000000646fb2c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060711c8,uVar11,0,0);
            FUN_028c25b8(PTR_DAT_06089a90);
            FUN_028c25b8(PTR_DAT_06089a98);
            bRam000000000646fb2c = 1;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646fb80 == '\0') {
            FUN_028c25b8(PTR_DAT_060711c8);
            cRam000000000646fb80 = '\x01';
          }
          lVar3 = *(long *)puVar1;
          if (*(int *)(lVar3 + 0xe0) == 0) {
            FUN_028c272c();
            lVar3 = *(long *)puVar1;
          }
          if (lVar13 != 0) {
            UnityEngine_Renderer__GetSharedMaterials_58435c4
                      (lVar13,*(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x20),0);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (cRam000000000646fb80 == '\0') {
              FUN_028c25b8(PTR_DAT_060711c8);
              cRam000000000646fb80 = '\x01';
            }
            lVar3 = *(long *)puVar1;
            if (*(int *)(lVar3 + 0xe0) == 0) {
              FUN_028c272c();
              lVar3 = *(long *)puVar1;
            }
            lVar4 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
            if (lVar4 != 0) {
              if (*(int *)(lVar4 + 0x18) < 1) {
                return;
              }
              if (*(int *)(lVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              if (cRam000000000646fb80 == '\0') {
                FUN_028c25b8(PTR_DAT_060711c8);
                cRam000000000646fb80 = '\x01';
              }
              lVar3 = *(long *)puVar1;
              if (*(int *)(lVar3 + 0xe0) == 0) {
                FUN_028c272c();
                lVar3 = *(long *)puVar1;
              }
              lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
              if (lVar3 != 0) {
                System_Collections_Generic_List_object___set_Item_35b3574
                          (lVar3,0,uVar11,*(undefined8 *)PTR_DAT_06089a98);
                if (cRam000000000646fb80 == '\0') {
                  FUN_028c25b8(PTR_DAT_060711c8);
                  cRam000000000646fb80 = '\x01';
                }
                lVar3 = *(long *)puVar1;
                if (*(int *)(lVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar3 = *(long *)puVar1;
                }
                lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
                if ((bRam000000000647f910 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06089a90,lVar3,0);
                  FUN_028c25b8(PTR_DAT_060df8c8);
                  bRam000000000647f910 = 1;
                }
                if (lVar3 == 0) {
                  thunk_FUN_0284d920(PTR_DAT_060852a8);
                  uVar11 = thunk_FUN_0287a350();
                  uVar12 = thunk_FUN_0284d920(PTR_DAT_060df8d0);
                  uVar8 = thunk_FUN_0284d920(PTR_DAT_060df8d8);
                  System_ArgumentNullException___ctor_4e2b5dc(uVar11,uVar12,uVar8,0);
                  uVar12 = thunk_FUN_0284d920(PTR_DAT_060df8e0);
                    /* WARNING: Subroutine does not return */
                  FUN_028c271c(uVar11,uVar12);
                }
                uVar11 = UnityEngine_NoAllocHelpers__ExtractArrayFromListT_object__31ae2bc
                                   (lVar3,*(undefined8 *)PTR_DAT_060df8c8);
                uVar2 = *(undefined4 *)(lVar3 + 0x18);
                if (pcRam000000000647f820 == (code *)0x0) {
                  pcRam000000000647f820 = (code *)FUN_028c257c(&UNK_012afa49);
                }
                    /* WARNING: Could not recover jumptable at 0x05943564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam000000000647f820)(lVar13,uVar11,uVar2);
                return;
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

