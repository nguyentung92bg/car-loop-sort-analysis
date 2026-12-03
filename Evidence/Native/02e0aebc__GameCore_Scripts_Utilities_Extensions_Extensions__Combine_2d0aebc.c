/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Combine
UnityEngine_Mesh_o* _GameCore_Scripts_Utilities_Extensions_Extensions__Combine (System_Collections_Generic_List_ValueTuple_Mesh__Transform___o* renderers, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Combine
   UnityEngine_Mesh_o* _GameCore_Scripts_Utilities_Extensions_Extensions__Combine
   (System_Collections_Generic_List_ValueTuple_Mesh__Transform___o* renderers, const MethodInfo*
   method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__Combine_2d0aebc(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_x1;
  ulong uVar5;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646fb2a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074f80);
    FUN_028c25b8(PTR_DAT_06089a80);
    FUN_028c25b8(PTR_DAT_06089a88);
    FUN_028c25b8(PTR_DAT_0606f8a0);
    bRam000000000646fb2a = 1;
  }
  if (param_1 != 0) {
    lVar2 = FUN_028c269c(*(undefined8 *)PTR_DAT_06074f80,*(undefined4 *)(param_1 + 0x18));
    puVar1 = PTR_DAT_06089a88;
    if (0 < *(int *)(param_1 + 0x18)) {
      if (lVar2 == 0) goto LAB_02e0b03c;
      uVar5 = 0;
      lVar4 = lVar2 + 0x20;
      do {
        uVar3 = System_Collections_Generic_List_ValueTuple_object__object____get_Item_350f57c
                          (param_1,uVar5 & 0xffffffff,*(undefined8 *)puVar1);
        if (*(uint *)(lVar2 + 0x18) <= uVar5) {
LAB_02e0b038:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        UnityEngine_CombineInstance__set_mesh_584caac(lVar4,uVar3,0);
        System_Collections_Generic_List_ValueTuple_object__object____get_Item_350f57c
                  (param_1,uVar5 & 0xffffffff,*(undefined8 *)puVar1);
        if (extraout_x1 == 0) goto LAB_02e0b03c;
        UnityEngine_Transform__get_localToWorldMatrix_587371c(&uStack_b0,extraout_x1,0);
        uStack_68 = uStack_a8;
        uStack_70 = uStack_b0;
        uStack_58 = uStack_98;
        uStack_60 = uStack_a0;
        uStack_48 = uStack_88;
        uStack_50 = uStack_90;
        uStack_38 = uStack_78;
        uStack_40 = uStack_80;
        if (*(uint *)(lVar2 + 0x18) <= uVar5) goto LAB_02e0b038;
        uStack_e8 = uStack_a8;
        uStack_f0 = uStack_b0;
        uStack_d8 = uStack_98;
        uStack_e0 = uStack_a0;
        uStack_c8 = uStack_88;
        uStack_d0 = uStack_90;
        uStack_b8 = uStack_78;
        uStack_c0 = uStack_80;
        UnityEngine_CombineInstance__set_transform_584cb3c(lVar4,&uStack_f0,0);
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 0x68;
      } while ((long)uVar5 < (long)*(int *)(param_1 + 0x18));
    }
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f8a0);
    UnityEngine_Mesh___ctor_5847d8c(lVar4,0);
    if (lVar4 != 0) {
      UnityEngine_Mesh__CombineMeshes_584b5d8(lVar4,lVar2,0);
      return lVar4;
    }
  }
LAB_02e0b03c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

