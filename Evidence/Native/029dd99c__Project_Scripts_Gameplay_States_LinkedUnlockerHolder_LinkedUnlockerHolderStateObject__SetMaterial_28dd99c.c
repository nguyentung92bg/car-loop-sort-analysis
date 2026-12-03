/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedUnlockerHolder.LinkedUnlockerHolderStateObject$$SetMaterial
void _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateObject__SetMaterial (_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateObject_o* __this, UnityEngine_Material_o* material, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedUnlockerHolder.LinkedUnlockerHolderStateObject$$SetMaterial
   void 
   _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateObject__SetMaterial
   (_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateObject_o* __this,
   UnityEngine_Material_o* material, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateObject__SetMaterial_28dd99c
               (long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  
  puVar3 = PTR_DAT_06071730;
  if ((bRam000000000646d676 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071668);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071c58);
    FUN_028c25b8(PTR_DAT_06071730);
    bRam000000000646d676 = 1;
  }
  lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar3);
  puVar3 = PTR_DAT_060711c8;
  plVar8 = *(long **)(param_1 + 0x30);
  if (plVar8 != (long *)0x0) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_06071c58 + 0x130);
    if ((*(byte *)(*plVar8 + 0x130) < bVar2) ||
       (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06071c58)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar8);
    }
    if (lVar4 != 0) {
      lVar4 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
                        (lVar4,*(undefined4 *)((long)plVar8 + 0x3c),0);
      uVar10 = *(undefined8 *)(param_1 + 0x38);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar3);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                (uVar10,param_2,0,0);
      if (lVar4 != 0) {
        _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                  (*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(lVar4 + 0x28),0,0);
        _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
                  (*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(lVar4 + 0x30),2,0);
        puVar3 = PTR_DAT_060711c8;
        lVar5 = *(long *)(param_1 + 0x48);
        uVar10 = *(undefined8 *)(lVar4 + 0x28);
        if ((bRam000000000646fb2c & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060711c8,uVar10,0,0);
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
        lVar4 = *(long *)puVar3;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar3;
        }
        if (lVar5 != 0) {
          UnityEngine_Renderer__GetSharedMaterials_58435c4
                    (lVar5,*(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x20),0);
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646fb80 == '\0') {
            FUN_028c25b8(PTR_DAT_060711c8);
            cRam000000000646fb80 = '\x01';
          }
          lVar4 = *(long *)puVar3;
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c();
            lVar4 = *(long *)puVar3;
          }
          lVar9 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
          if (lVar9 != 0) {
            if (*(int *)(lVar9 + 0x18) < 1) {
              return;
            }
            if (*(int *)(lVar4 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (cRam000000000646fb80 == '\0') {
              FUN_028c25b8(PTR_DAT_060711c8);
              cRam000000000646fb80 = '\x01';
            }
            lVar4 = *(long *)puVar3;
            if (*(int *)(lVar4 + 0xe0) == 0) {
              FUN_028c272c();
              lVar4 = *(long *)puVar3;
            }
            lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
            if (lVar4 != 0) {
              System_Collections_Generic_List_object___set_Item_35b3574
                        (lVar4,0,uVar10,*(undefined8 *)PTR_DAT_06089a98);
              if (cRam000000000646fb80 == '\0') {
                FUN_028c25b8(PTR_DAT_060711c8);
                cRam000000000646fb80 = '\x01';
              }
              lVar4 = *(long *)puVar3;
              if (*(int *)(lVar4 + 0xe0) == 0) {
                FUN_028c272c();
                lVar4 = *(long *)puVar3;
              }
              lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
              if ((bRam000000000647f910 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06089a90,lVar4,0);
                FUN_028c25b8(PTR_DAT_060df8c8);
                bRam000000000647f910 = 1;
              }
              if (lVar4 == 0) {
                thunk_FUN_0284d920(PTR_DAT_060852a8);
                uVar10 = thunk_FUN_0287a350();
                uVar6 = thunk_FUN_0284d920(PTR_DAT_060df8d0);
                uVar7 = thunk_FUN_0284d920(PTR_DAT_060df8d8);
                System_ArgumentNullException___ctor_4e2b5dc(uVar10,uVar6,uVar7,0);
                uVar6 = thunk_FUN_0284d920(PTR_DAT_060df8e0);
                    /* WARNING: Subroutine does not return */
                FUN_028c271c(uVar10,uVar6);
              }
              uVar10 = UnityEngine_NoAllocHelpers__ExtractArrayFromListT_object__31ae2bc
                                 (lVar4,*(undefined8 *)PTR_DAT_060df8c8);
              uVar1 = *(undefined4 *)(lVar4 + 0x18);
              if (pcRam000000000647f820 == (code *)0x0) {
                pcRam000000000647f820 = (code *)FUN_028c257c(&UNK_012afa49);
              }
                    /* WARNING: Could not recover jumptable at 0x05943564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam000000000647f820)(lVar5,uVar10,uVar1);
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

