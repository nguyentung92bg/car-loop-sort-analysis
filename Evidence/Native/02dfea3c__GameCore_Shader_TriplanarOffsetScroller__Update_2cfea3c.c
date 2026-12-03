/* IL2CPP: _GameCore.Shader.TriplanarOffsetScroller$$Update
void _GameCore_Shader_TriplanarOffsetScroller__Update (_GameCore_Shader_TriplanarOffsetScroller_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Shader.TriplanarOffsetScroller$$Update
   void _GameCore_Shader_TriplanarOffsetScroller__Update
   (_GameCore_Shader_TriplanarOffsetScroller_o* __this, const MethodInfo* method); */

void _GameCore_Shader_TriplanarOffsetScroller__Update_2cfea3c(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if ((bRam000000000646faa1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06089638);
    bRam000000000646faa1 = 1;
  }
  puVar2 = PTR_DAT_06089638;
  uVar10 = *(undefined8 *)(param_1 + 0x40);
  uVar11 = *(undefined8 *)(param_1 + 0x20);
  fVar6 = (float)UnityEngine_Time__get_deltaTime_58713a0(0);
  fVar7 = (float)uVar10 + (float)uVar11 * fVar6;
  fVar6 = (float)((ulong)uVar10 >> 0x20) + (float)((ulong)uVar11 >> 0x20) * fVar6;
  lVar3 = *(long *)(param_1 + 0x30);
  uVar10 = NEON_fmov(0x3f800000,4);
  fVar7 = fVar7 - (float)(int)fVar7;
  fVar6 = fVar6 - (float)(int)fVar6;
  iVar8 = -(uint)(fVar7 < 0.0);
  iVar9 = -(uint)(fVar6 < 0.0);
  uVar10 = NEON_fmin(CONCAT44(fVar6,fVar7),uVar10,4);
  *(ulong *)(param_1 + 0x40) =
       CONCAT17((byte)((ulong)uVar10 >> 0x38) & ~(byte)((uint)iVar9 >> 0x18),
                CONCAT16((byte)((ulong)uVar10 >> 0x30) & ~(byte)((uint)iVar9 >> 0x10),
                         CONCAT15((byte)((ulong)uVar10 >> 0x28) & ~(byte)((uint)iVar9 >> 8),
                                  CONCAT14((byte)((ulong)uVar10 >> 0x20) & ~(byte)iVar9,
                                           CONCAT13((byte)((ulong)uVar10 >> 0x18) &
                                                    ~(byte)((uint)iVar8 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar10 >> 0x10) &
                                                             ~(byte)((uint)iVar8 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar10 >> 8) &
                                                                      ~(byte)((uint)iVar8 >> 8),
                                                                      (byte)uVar10 & ~(byte)iVar8)))
                                          ))));
  if (*(char *)(param_1 + 0x28) == '\0') {
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Renderer__get_material_584338c(lVar3,0);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
      }
      uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar3,0);
      if ((uVar4 & 1) != 0) {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (lVar3 == 0) goto LAB_02dfebe8;
        uVar4 = UnityEngine_Material__HasProperty_5845734
                          (lVar3,**(undefined4 **)(*(long *)puVar2 + 0xb8),0);
        if ((uVar4 & 1) != 0) {
          lVar5 = *(long *)puVar2;
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c();
            lVar5 = *(long *)puVar2;
          }
          uVar1 = **(undefined4 **)(lVar5 + 0xb8);
          if (pcRam000000000647fbe0 == (code *)0x0) {
            pcRam000000000647fbe0 = (code *)FUN_028c257c(&UNK_012a2774,uVar1,0);
          }
          (*pcRam000000000647fbe0)(lVar3,uVar1,&stack0xffffffffffffffd0);
          return;
        }
      }
      return;
    }
  }
  else if (lVar3 != 0) {
    UnityEngine_Renderer__GetPropertyBlock_5842cc4(lVar3,*(undefined8 *)(param_1 + 0x38),0);
    lVar3 = *(long *)(param_1 + 0x38);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (lVar3 != 0) {
      UnityEngine_MaterialPropertyBlock__SetVector_5842414
                (*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),0,0,lVar3,
                 **(undefined4 **)(*(long *)puVar2 + 0xb8),0);
      lVar3 = *(long *)(param_1 + 0x30);
      if (lVar3 != 0) {
        uVar10 = *(undefined8 *)(param_1 + 0x38);
        if (pcRam000000000647f828 == (code *)0x0) {
          pcRam000000000647f828 = (code *)FUN_028c257c(&UNK_01289a17);
        }
                    /* WARNING: Could not recover jumptable at 0x05942c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000647f828)(lVar3,uVar10);
        return;
      }
    }
  }
LAB_02dfebe8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

