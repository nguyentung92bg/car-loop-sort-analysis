/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$GetFrameColliderLocalZRange
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrameColliderLocalZRange (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, float lineCount, float* frontZ, float* backZ, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$GetFrameColliderLocalZRange
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrameColliderLocalZRange
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, float lineCount, float*
   frontZ, float* backZ, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrameColliderLocalZRange_297889c
               (float param_1,long param_2,float *param_3,float *param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  undefined8 uVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 uVar16;
  
  if ((bRam000000000646dc2b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075e40);
    bRam000000000646dc2b = 1;
  }
  _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CacheDefaultBoneLocalPositions_29784f4
            (param_2);
  if (*(long *)(param_2 + 0x180) != 0) {
    uVar6 = *(undefined8 *)(param_2 + 0x1d0);
    fVar10 = *(float *)(param_2 + 0x1b4);
    uVar12 = *(undefined8 *)(param_2 + 0x1b8);
    fVar4 = *(float *)(param_2 + 0x1e4);
    fVar13 = *(float *)(param_2 + 0x1c0);
    fVar15 = *(float *)(param_2 + 0x1cc);
    fVar9 = *(float *)(param_2 + 0x1d8);
    fVar5 = *(float *)(param_2 + 0x1a0);
    uVar14 = *(undefined8 *)(param_2 + 0x1ac);
    uVar16 = *(undefined8 *)(param_2 + 0x1c4);
    iVar11 = *(int *)(param_2 + 0x1a4);
    uVar7 = *(undefined8 *)(param_2 + 0x1dc);
    uVar2 = UnityEngine_Transform__get_parent_5873b00(*(long *)(param_2 + 0x180),0);
    puVar1 = PTR_DAT_06075e40;
    if (*(long *)(param_2 + 0xf8) != 0) {
      fVar8 = ((float)((ulong)uVar14 >> 0x20) + (float)((ulong)uVar12 >> 0x20)) * 0.5;
      fVar10 = (fVar10 + fVar13) * 0.5;
      uVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_2 + 0xf8),0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      _GameCore_Scripts_Controllers_LegoController_OpenTunnel__TransformPointToAncestor_2978a70
                (CONCAT44(fVar8,((float)uVar14 + (float)uVar12) * 0.5),fVar8,uVar2,uVar3);
      *param_3 = fVar10;
      if (*(long *)(param_2 + 400) != 0) {
        uVar2 = UnityEngine_Transform__get_parent_5873b00(*(long *)(param_2 + 400),0);
        if (*(long *)(param_2 + 0xf8) != 0) {
          fVar5 = fVar5 * (param_1 - (float)iVar11);
          fVar10 = ((float)((ulong)uVar16 >> 0x20) + (float)((ulong)uVar6 >> 0x20)) * 0.5 +
                   (float)((ulong)uVar7 >> 0x20) * fVar5;
          fVar4 = (fVar15 + fVar9) * 0.5 + fVar4 * fVar5;
          uVar12 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_2 + 0xf8),0);
          _GameCore_Scripts_Controllers_LegoController_OpenTunnel__TransformPointToAncestor_2978a70
                    (CONCAT44(fVar10,((float)uVar16 + (float)uVar6) * 0.5 + (float)uVar7 * fVar5),
                     fVar10,uVar2,uVar12);
          *param_4 = fVar4;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

