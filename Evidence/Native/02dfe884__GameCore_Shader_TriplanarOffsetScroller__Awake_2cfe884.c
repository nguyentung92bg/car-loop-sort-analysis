/* IL2CPP: _GameCore.Shader.TriplanarOffsetScroller$$Awake
void _GameCore_Shader_TriplanarOffsetScroller__Awake (_GameCore_Shader_TriplanarOffsetScroller_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Shader.TriplanarOffsetScroller$$Awake
   void _GameCore_Shader_TriplanarOffsetScroller__Awake (_GameCore_Shader_TriplanarOffsetScroller_o*
   __this, const MethodInfo* method); */

void _GameCore_Shader_TriplanarOffsetScroller__Awake_2cfe884
               (undefined1 param_1 [16],undefined4 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined4 uVar7;
  
  puVar1 = PTR_DAT_0606f490;
  if ((bRam000000000646faa0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f490);
    FUN_028c25b8(PTR_DAT_06075fd0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06089638);
    bRam000000000646faa0 = 1;
  }
  puVar2 = PTR_DAT_06089638;
  lVar3 = UnityEngine_Component__GetComponent_object__3103db0(param_3,*(undefined8 *)puVar1);
  plVar6 = (long *)(param_3 + 0x30);
  *plVar6 = lVar3;
  thunk_FUN_028d9024(plVar6,lVar3);
  if (*(char *)(param_3 + 0x28) == '\0') {
    if (*plVar6 != 0) {
      lVar3 = UnityEngine_Renderer__get_material_584338c(*plVar6,0);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
      }
      uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar3,0);
      if ((uVar4 & 1) == 0) {
        return;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (lVar3 != 0) {
        uVar4 = UnityEngine_Material__HasProperty_5845734
                          (lVar3,**(undefined4 **)(*(long *)puVar2 + 0xb8),0);
        if ((uVar4 & 1) == 0) {
          return;
        }
        lVar5 = *(long *)puVar2;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar2;
        }
        uVar7 = UnityEngine_Material__GetVector_5846eb0(lVar3,**(undefined4 **)(lVar5 + 0xb8),0);
        goto LAB_02dfe984;
      }
    }
  }
  else {
    lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075fd0);
    UnityEngine_MaterialPropertyBlock___ctor_5841fe0(lVar3,0);
    plVar6 = (long *)(param_3 + 0x38);
    *plVar6 = lVar3;
    thunk_FUN_028d9024(plVar6,lVar3);
    if (*(long *)(param_3 + 0x30) != 0) {
      UnityEngine_Renderer__GetPropertyBlock_5842cc4(*(long *)(param_3 + 0x30),*plVar6,0);
      lVar3 = *plVar6;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (lVar3 != 0) {
        uVar7 = UnityEngine_MaterialPropertyBlock__GetVector_5842818
                          (lVar3,**(undefined4 **)(*(long *)puVar2 + 0xb8),0);
LAB_02dfe984:
        *(undefined4 *)(param_3 + 0x40) = uVar7;
        *(undefined4 *)(param_3 + 0x44) = param_2;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

