/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$SetMeshMaterial
void _Project_Scripts_Gameplay_Items_Limousine_Limousine__SetMeshMaterial (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, UnityEngine_Material_o* material, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$SetMeshMaterial
   void _Project_Scripts_Gameplay_Items_Limousine_Limousine__SetMeshMaterial
   (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, UnityEngine_Material_o* material,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Limousine_Limousine__SetMeshMaterial_2b6948c
               (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ecd4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071730);
    bRam000000000646ecd4 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(param_2,0,0);
  if ((uVar4 & 1) == 0) {
LAB_02c695a4:
    lVar5 = param_1[9];
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_060711c8;
    if ((bRam000000000646fb2c & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060711c8,param_2,1,0);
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
    lVar11 = *(long *)puVar1;
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
      lVar11 = *(long *)puVar1;
    }
    if (lVar5 != 0) {
      UnityEngine_Renderer__GetSharedMaterials_58435c4
                (lVar5,*(undefined8 *)(*(long *)(lVar11 + 0xb8) + 0x20),0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646fb80 == '\0') {
        FUN_028c25b8(PTR_DAT_060711c8);
        cRam000000000646fb80 = '\x01';
      }
      lVar11 = *(long *)puVar1;
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar1;
      }
      lVar10 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
      if (lVar10 != 0) {
        if (*(int *)(lVar10 + 0x18) < 2) {
          return;
        }
        if (*(int *)(lVar11 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646fb80 == '\0') {
          FUN_028c25b8(PTR_DAT_060711c8);
          cRam000000000646fb80 = '\x01';
        }
        lVar11 = *(long *)puVar1;
        if (*(int *)(lVar11 + 0xe0) == 0) {
          FUN_028c272c();
          lVar11 = *(long *)puVar1;
        }
        lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
        if (lVar11 != 0) {
          System_Collections_Generic_List_object___set_Item_35b3574
                    (lVar11,1,param_2,*(undefined8 *)PTR_DAT_06089a98);
          if (cRam000000000646fb80 == '\0') {
            FUN_028c25b8(PTR_DAT_060711c8);
            cRam000000000646fb80 = '\x01';
          }
          lVar11 = *(long *)puVar1;
          if (*(int *)(lVar11 + 0xe0) == 0) {
            FUN_028c272c();
            lVar11 = *(long *)puVar1;
          }
          lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
          if ((bRam000000000647f910 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06089a90,lVar11,0);
            FUN_028c25b8(PTR_DAT_060df8c8);
            bRam000000000647f910 = 1;
          }
          if (lVar11 == 0) {
            thunk_FUN_0284d920(PTR_DAT_060852a8);
            uVar6 = thunk_FUN_0287a350();
            uVar7 = thunk_FUN_0284d920(PTR_DAT_060df8d0);
            uVar8 = thunk_FUN_0284d920(PTR_DAT_060df8d8);
            System_ArgumentNullException___ctor_4e2b5dc(uVar6,uVar7,uVar8,0);
            uVar7 = thunk_FUN_0284d920(PTR_DAT_060df8e0);
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar6,uVar7);
          }
          uVar6 = UnityEngine_NoAllocHelpers__ExtractArrayFromListT_object__31ae2bc
                            (lVar11,*(undefined8 *)PTR_DAT_060df8c8);
          uVar2 = *(undefined4 *)(lVar11 + 0x18);
          if (pcRam000000000647f820 == (code *)0x0) {
            pcRam000000000647f820 = (code *)FUN_028c257c(&UNK_012afa49);
          }
                    /* WARNING: Could not recover jumptable at 0x05943564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam000000000647f820)(lVar5,uVar6,uVar2);
          return;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06071730);
  uVar2 = (**(code **)(*param_1 + 0x6d8))(param_1,*(undefined8 *)(*param_1 + 0x6e0));
  if (lVar5 != 0) {
    lVar5 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4(lVar5,uVar2,0)
    ;
    iVar3 = (**(code **)(*param_1 + 0x6e8))(param_1,*(undefined8 *)(*param_1 + 0x6f0));
    if (lVar5 != 0) {
      if (iVar3 == 0) {
        puVar9 = (undefined8 *)(lVar5 + 0x18);
      }
      else {
        lVar11 = *(long *)(lVar5 + 0x20);
        lVar5 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
        if ((lVar5 == 0) || (lVar11 == 0)) goto LAB_02c695e0;
        if (*(uint *)(lVar11 + 0x18) <= *(uint *)(lVar5 + 0x10)) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        puVar9 = (undefined8 *)(lVar11 + (long)(int)*(uint *)(lVar5 + 0x10) * 8 + 0x20);
      }
      param_2 = *puVar9;
      goto LAB_02c695a4;
    }
  }
LAB_02c695e0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

