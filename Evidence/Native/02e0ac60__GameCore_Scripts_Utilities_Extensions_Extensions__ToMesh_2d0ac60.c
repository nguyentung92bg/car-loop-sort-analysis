/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ToMesh
UnityEngine_Mesh_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ToMesh (UnityEngine_Sprite_o* sprite, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ToMesh
   UnityEngine_Mesh_o* _GameCore_Scripts_Utilities_Extensions_Extensions__ToMesh
   (UnityEngine_Sprite_o* sprite, const MethodInfo* method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__ToMesh_2d0ac60(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar1 = PTR_DAT_0606f8a0;
  if ((bRam000000000646fb29 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089a48);
    FUN_028c25b8(PTR_DAT_06089a50);
    FUN_028c25b8(PTR_DAT_06089a58);
    FUN_028c25b8(PTR_DAT_06089a60);
    FUN_028c25b8(PTR_DAT_0606f8a0);
    FUN_028c25b8(PTR_DAT_06089a68);
    FUN_028c25b8(PTR_DAT_06089a70);
    FUN_028c25b8(PTR_DAT_06089a78);
    bRam000000000646fb29 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  UnityEngine_Mesh___ctor_5847d8c(lVar3,0);
  puVar1 = PTR_DAT_06089a78;
  if (param_1 != 0) {
    uVar4 = UnityEngine_Sprite__get_vertices_58768d4(param_1,0);
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c(lVar6);
      lVar6 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_06089a50;
    lVar7 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
    if (lVar7 == 0) {
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c(lVar6);
        lVar6 = *(long *)puVar1;
      }
      uVar8 = **(undefined8 **)(lVar6 + 0xb8);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06089a60);
      System_Converter_Vector2__Vector3____ctor_46103b8
                (lVar7,uVar8,*(undefined8 *)PTR_DAT_06089a68,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
      *plVar5 = lVar7;
      thunk_FUN_028d9024(plVar5,lVar7);
    }
    uVar4 = System_Array__ConvertAll_Vector2__Vector3__31da0f8(uVar4,lVar7,*(undefined8 *)puVar2);
    if (lVar3 != 0) {
      UnityEngine_Mesh__set_vertices_5848de0(lVar3,uVar4,0);
      uVar4 = UnityEngine_Sprite__get_uv_587694c(param_1,0);
      UnityEngine_Mesh__set_uv_5848fe4(lVar3,uVar4,0);
      uVar4 = UnityEngine_Sprite__get_triangles_5876910(param_1,0);
      lVar6 = *(long *)puVar1;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c(lVar6);
        lVar6 = *(long *)puVar1;
      }
      puVar2 = PTR_DAT_06089a48;
      lVar7 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
      if (lVar7 == 0) {
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c(lVar6);
          lVar6 = *(long *)puVar1;
        }
        uVar8 = **(undefined8 **)(lVar6 + 0xb8);
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06089a58);
        System_Converter_ushort__int____ctor_4610304(lVar7,uVar8,*(undefined8 *)PTR_DAT_06089a70,0);
        plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
        *plVar5 = lVar7;
        thunk_FUN_028d9024(plVar5,lVar7);
      }
      uVar4 = System_Array__ConvertAll_ushort__int__31d9fcc(uVar4,lVar7,*(undefined8 *)puVar2);
      UnityEngine_Mesh__set_triangles_584a1f4(lVar3,uVar4,0);
      return lVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

