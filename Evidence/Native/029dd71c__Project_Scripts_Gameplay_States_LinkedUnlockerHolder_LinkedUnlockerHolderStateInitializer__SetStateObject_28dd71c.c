/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedUnlockerHolder.LinkedUnlockerHolderStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder_o* linkedUnlockerHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedUnlockerHolder.LinkedUnlockerHolderStateInitializer$$SetStateObject
   void 
   _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInitializer_o*
   __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder_o*
   linkedUnlockerHolder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInitializer__SetStateObject_28dd71c
               (long *param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  byte bVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  
  if ((bRam000000000646d66e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071cc8);
    FUN_028c25b8(PTR_DAT_06071c28);
    bRam000000000646d66e = 1;
  }
  plVar4 = (long *)(**(code **)(*param_1 + 0x188))
                             (param_1,param_2,param_3,*(undefined8 *)(*param_1 + 400));
  if (param_3 != 0) {
    *(long *)(param_3 + 0x20) = (long)plVar4;
    thunk_FUN_028d9024((long *)(param_3 + 0x20),plVar4);
    puVar3 = PTR_DAT_06071c28;
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x218))(plVar4,param_3,param_2,*(undefined8 *)(*plVar4 + 0x220));
      bVar2 = *(byte *)(*(long *)puVar3 + 0x130);
      if (bVar2 <= *(byte *)(*plVar4 + 0x130)) {
        if (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)puVar3) {
          plVar4 = (long *)0x0;
        }
        if ((plVar4 != (long *)0x0) &&
           (plVar5 = (long *)_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInitializer__GetInfo_28dd85c
                                       (param_1), plVar5 != (long *)0x0)) {
          bVar2 = *(byte *)(*(long *)PTR_DAT_06071cc8 + 0x130);
          if ((bVar2 <= *(byte *)(*plVar5 + 0x130)) &&
             (*(long *)(*(long *)(*plVar5 + 200) + (ulong)bVar2 * 8 + -8) ==
              *(long *)PTR_DAT_06071cc8)) {
            uVar6 = _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInfo__GetMaterial_28dcce4
                              (plVar5,*(undefined4 *)(param_3 + 0x3c));
            puVar3 = PTR_DAT_06071730;
            if ((bRam000000000646d676 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06071668);
              FUN_028c25b8(PTR_DAT_060711c8);
              FUN_028c25b8(PTR_DAT_06071c58);
              FUN_028c25b8(PTR_DAT_06071730);
              bRam000000000646d676 = 1;
            }
            lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                              (*(undefined8 *)puVar3);
            puVar3 = PTR_DAT_060711c8;
            plVar5 = (long *)plVar4[6];
            if (plVar5 != (long *)0x0) {
              bVar2 = *(byte *)(*(long *)PTR_DAT_06071c58 + 0x130);
              if ((*(byte *)(*plVar5 + 0x130) < bVar2) ||
                 (*(long *)(*(long *)(*plVar5 + 200) + (ulong)bVar2 * 8 + -8) !=
                  *(long *)PTR_DAT_06071c58)) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2bcc(plVar5);
              }
              if (lVar7 != 0) {
                lVar7 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
                                  (lVar7,*(undefined4 *)((long)plVar5 + 0x3c),0);
                lVar11 = plVar4[7];
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar3);
                }
                _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                          (lVar11,uVar6,0,0);
                if (lVar7 != 0) {
                  _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                            (plVar4[8],*(undefined8 *)(lVar7 + 0x28),0,0);
                  _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                            (plVar4[8],*(undefined8 *)(lVar7 + 0x30),2,0);
                  puVar3 = PTR_DAT_060711c8;
                  lVar11 = plVar4[9];
                  uVar6 = *(undefined8 *)(lVar7 + 0x28);
                  if ((bRam000000000646fb2c & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_060711c8,uVar6,0,0);
                    FUN_028c25b8(PTR_DAT_06089a90);
                    FUN_028c25b8(PTR_DAT_06089a98);
                    bRam000000000646fb2c = 1;
                  }
                  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  if (cRam000000000646fb80 == '\0') {
                    FUN_028c25b8(PTR_DAT_060711c8);
                    cRam000000000646fb80 = '\x01';
                  }
                  lVar7 = *(long *)puVar3;
                  if (*(int *)(lVar7 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar7 = *(long *)puVar3;
                  }
                  if (lVar11 != 0) {
                    UnityEngine_Renderer__GetSharedMaterials_58435c4
                              (lVar11,*(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x20),0);
                    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    if (cRam000000000646fb80 == '\0') {
                      FUN_028c25b8(PTR_DAT_060711c8);
                      cRam000000000646fb80 = '\x01';
                    }
                    lVar7 = *(long *)puVar3;
                    if (*(int *)(lVar7 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar7 = *(long *)puVar3;
                    }
                    lVar10 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
                    if (lVar10 != 0) {
                      if (*(int *)(lVar10 + 0x18) < 1) {
                        return;
                      }
                      if (*(int *)(lVar7 + 0xe0) == 0) {
                        FUN_028c272c();
                      }
                      if (cRam000000000646fb80 == '\0') {
                        FUN_028c25b8(PTR_DAT_060711c8);
                        cRam000000000646fb80 = '\x01';
                      }
                      lVar7 = *(long *)puVar3;
                      if (*(int *)(lVar7 + 0xe0) == 0) {
                        FUN_028c272c();
                        lVar7 = *(long *)puVar3;
                      }
                      lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
                      if (lVar7 != 0) {
                        System_Collections_Generic_List_object___set_Item_35b3574
                                  (lVar7,0,uVar6,*(undefined8 *)PTR_DAT_06089a98);
                        if (cRam000000000646fb80 == '\0') {
                          FUN_028c25b8(PTR_DAT_060711c8);
                          cRam000000000646fb80 = '\x01';
                        }
                        lVar7 = *(long *)puVar3;
                        if (*(int *)(lVar7 + 0xe0) == 0) {
                          FUN_028c272c();
                          lVar7 = *(long *)puVar3;
                        }
                        lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
                        if ((bRam000000000647f910 & 1) == 0) {
                          FUN_028c25b8(PTR_DAT_06089a90,lVar7,0);
                          FUN_028c25b8(PTR_DAT_060df8c8);
                          bRam000000000647f910 = 1;
                        }
                        if (lVar7 == 0) {
                          thunk_FUN_0284d920(PTR_DAT_060852a8);
                          uVar6 = thunk_FUN_0287a350();
                          uVar8 = thunk_FUN_0284d920(PTR_DAT_060df8d0);
                          uVar9 = thunk_FUN_0284d920(PTR_DAT_060df8d8);
                          System_ArgumentNullException___ctor_4e2b5dc(uVar6,uVar8,uVar9,0);
                          uVar8 = thunk_FUN_0284d920(PTR_DAT_060df8e0);
                    /* WARNING: Subroutine does not return */
                          FUN_028c271c(uVar6,uVar8);
                        }
                        uVar6 = UnityEngine_NoAllocHelpers__ExtractArrayFromListT_object__31ae2bc
                                          (lVar7,*(undefined8 *)PTR_DAT_060df8c8);
                        uVar1 = *(undefined4 *)(lVar7 + 0x18);
                        if (pcRam000000000647f820 == (code *)0x0) {
                          pcRam000000000647f820 = (code *)FUN_028c257c(&UNK_012afa49);
                        }
                    /* WARNING: Could not recover jumptable at 0x05943564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam000000000647f820)(lVar11,uVar6,uVar1);
                        return;
                      }
                    }
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

