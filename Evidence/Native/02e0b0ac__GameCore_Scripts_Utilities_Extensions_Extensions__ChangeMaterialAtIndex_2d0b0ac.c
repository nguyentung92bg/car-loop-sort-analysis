/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ChangeMaterialAtIndex
void _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex (UnityEngine_Renderer_o* meshRenderer, UnityEngine_Material_o* material, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ChangeMaterialAtIndex
   void _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex
   (UnityEngine_Renderer_o* meshRenderer, UnityEngine_Material_o* material, int32_t index, const
   MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterialAtIndex_2d0b0ac
               (long param_1,undefined8 param_2,int param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646fb2c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06089a90);
    FUN_028c25b8(PTR_DAT_06089a98);
    bRam000000000646fb2c = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646fb80 == '\0') {
    FUN_028c25b8(PTR_DAT_060711c8);
    cRam000000000646fb80 = '\x01';
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  if (param_1 != 0) {
    UnityEngine_Renderer__GetSharedMaterials_58435c4
              (param_1,*(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x20),0);
    if (param_3 < 0) {
      return;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646fb80 == '\0') {
      FUN_028c25b8(PTR_DAT_060711c8);
      cRam000000000646fb80 = '\x01';
    }
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    lVar7 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
    if (lVar7 != 0) {
      if (*(int *)(lVar7 + 0x18) <= param_3) {
        return;
      }
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646fb80 == '\0') {
        FUN_028c25b8(PTR_DAT_060711c8);
        cRam000000000646fb80 = '\x01';
      }
      lVar3 = *(long *)puVar2;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar2;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
      if (lVar3 != 0) {
        System_Collections_Generic_List_object___set_Item_35b3574
                  (lVar3,param_3,param_2,*(undefined8 *)PTR_DAT_06089a98);
        if (cRam000000000646fb80 == '\0') {
          FUN_028c25b8(PTR_DAT_060711c8);
          cRam000000000646fb80 = '\x01';
        }
        lVar3 = *(long *)puVar2;
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          lVar3 = *(long *)puVar2;
        }
        lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
        if ((bRam000000000647f910 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06089a90,lVar3,0);
          FUN_028c25b8(PTR_DAT_060df8c8);
          bRam000000000647f910 = 1;
        }
        if (lVar3 == 0) {
          thunk_FUN_0284d920(PTR_DAT_060852a8);
          uVar4 = thunk_FUN_0287a350();
          uVar5 = thunk_FUN_0284d920(PTR_DAT_060df8d0);
          uVar6 = thunk_FUN_0284d920(PTR_DAT_060df8d8);
          System_ArgumentNullException___ctor_4e2b5dc(uVar4,uVar5,uVar6,0);
          uVar5 = thunk_FUN_0284d920(PTR_DAT_060df8e0);
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar4,uVar5);
        }
        uVar4 = UnityEngine_NoAllocHelpers__ExtractArrayFromListT_object__31ae2bc
                          (lVar3,*(undefined8 *)PTR_DAT_060df8c8);
        uVar1 = *(undefined4 *)(lVar3 + 0x18);
        if (pcRam000000000647f820 == (code *)0x0) {
          pcRam000000000647f820 = (code *)FUN_028c257c(&UNK_012afa49);
        }
                    /* WARNING: Could not recover jumptable at 0x05943564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000647f820)(param_1,uVar4,uVar1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

