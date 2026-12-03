/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.HolderExtensions$$GetDirection
int32_t _Project_Scripts_Gameplay_Items_Holder_HolderExtensions__GetDirection (_Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02d81598) */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.HolderExtensions$$GetDirection
   int32_t _Project_Scripts_Gameplay_Items_Holder_HolderExtensions__GetDirection
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

undefined4
_Project_Scripts_Gameplay_Items_Holder_HolderExtensions__GetDirection_2c8149c
          (undefined1 param_1 [16],float param_2,long param_3)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  float fVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  
  if ((bRam000000000646f6be & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071658);
    bRam000000000646f6be = 1;
  }
  if ((param_3 == 0) ||
     (lVar4 = UnityEngine_Component__get_transform_58657bc(param_3,0), puVar2 = PTR_DAT_06071658,
     lVar4 == 0)) {
LAB_02d81604:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_Transform__get_eulerAngles_5873dc8(lVar4,0);
  lVar4 = *(long *)puVar2;
  uVar8 = 0;
  uVar7 = 0;
  fVar5 = 3.4028235e+38;
  while( true ) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    if (**(long **)(lVar4 + 0xb8) == 0) goto LAB_02d81604;
    iVar1 = *(int *)(**(long **)(lVar4 + 0xb8) + 0x18);
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    if ((long)iVar1 <= (long)uVar8) break;
    lVar6 = **(long **)(lVar4 + 0xb8);
    if (lVar6 == 0) goto LAB_02d81604;
    if (*(uint *)(lVar6 + 0x18) <= uVar8) goto LAB_02d81608;
    fVar9 = *(float *)(lVar6 + uVar8 * 4 + 0x20) - param_2;
    fVar9 = fVar9 + (float)(int)(fVar9 / 360.0) * -360.0;
    if (fVar9 < 0.0) {
      fVar9 = 0.0;
    }
    fVar10 = fVar9 + -360.0;
    if (fVar9 <= 180.0) {
      fVar10 = fVar9;
    }
    fVar9 = ABS(fVar10);
    uVar3 = (uint)uVar8;
    if (fVar5 <= ABS(fVar10)) {
      fVar9 = fVar5;
      uVar3 = uVar7;
    }
    uVar7 = uVar3;
    fVar5 = fVar9;
    uVar8 = uVar8 + 1;
  }
  lVar4 = (*(long **)(lVar4 + 0xb8))[1];
  if (lVar4 == 0) goto LAB_02d81604;
  if (uVar7 < *(uint *)(lVar4 + 0x18)) {
    return *(undefined4 *)(lVar4 + (long)(int)uVar7 * 4 + 0x20);
  }
LAB_02d81608:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

