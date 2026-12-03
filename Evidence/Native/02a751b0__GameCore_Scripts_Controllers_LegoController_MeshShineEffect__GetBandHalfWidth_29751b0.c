/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MeshShineEffect$$GetBandHalfWidth
float _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__GetBandHalfWidth (_GameCore_Scripts_Controllers_LegoController_MeshShineEffect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MeshShineEffect$$GetBandHalfWidth
   float _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__GetBandHalfWidth
   (_GameCore_Scripts_Controllers_LegoController_MeshShineEffect_o* __this, const MethodInfo*
   method); */

float _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__GetBandHalfWidth_29751b0
                (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  float fVar6;
  
  if ((bRam000000000646dc10 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075fc8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc10 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    lVar3 = UnityEngine_Renderer__get_sharedMaterials_584348c(*(long *)(param_1 + 0x20),0);
    uVar1 = *(uint *)(param_1 + 0x28);
    fVar6 = 0.0;
    if (-1 < (int)uVar1) {
      if (lVar3 == 0) goto LAB_02a752c0;
      if ((int)uVar1 < (int)*(uint *)(lVar3 + 0x18)) {
        if (*(uint *)(lVar3 + 0x18) <= uVar1) {
LAB_02a752c4:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uVar5 = *(undefined8 *)(lVar3 + (ulong)uVar1 * 8 + 0x20);
        if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar5,0,0);
        puVar2 = PTR_DAT_06075fc8;
        if ((uVar4 & 1) == 0) {
          if (*(uint *)(lVar3 + 0x18) <= *(uint *)(param_1 + 0x28)) goto LAB_02a752c4;
          lVar3 = *(long *)(lVar3 + (long)(int)*(uint *)(param_1 + 0x28) * 8 + 0x20);
          if (*(int *)(*(long *)PTR_DAT_06075fc8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (lVar3 == 0) goto LAB_02a752c0;
          fVar6 = (float)UnityEngine_Material__GetFloat_5846e20
                                   (lVar3,*(undefined4 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xc),0
                                   );
          fVar6 = fVar6 * 0.5;
        }
      }
    }
    return fVar6;
  }
LAB_02a752c0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

