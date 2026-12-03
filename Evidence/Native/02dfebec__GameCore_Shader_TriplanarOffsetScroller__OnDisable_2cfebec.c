/* IL2CPP: _GameCore.Shader.TriplanarOffsetScroller$$OnDisable
void _GameCore_Shader_TriplanarOffsetScroller__OnDisable (_GameCore_Shader_TriplanarOffsetScroller_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Shader.TriplanarOffsetScroller$$OnDisable
   void _GameCore_Shader_TriplanarOffsetScroller__OnDisable
   (_GameCore_Shader_TriplanarOffsetScroller_o* __this, const MethodInfo* method); */

void _GameCore_Shader_TriplanarOffsetScroller__OnDisable_2cfebec(long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((bRam000000000646faa2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646faa2 = 1;
  }
  if (*(char *)(param_1 + 0x28) != '\0') {
    uVar3 = *(undefined8 *)(param_1 + 0x30);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = UnityEngine_Object__op_Inequality_58688bc(uVar3,0,0);
    if ((uVar1 & 1) != 0) {
      if (*(long *)(param_1 + 0x38) != 0) {
        UnityEngine_MaterialPropertyBlock__Clear_5841c7c(*(long *)(param_1 + 0x38),0);
      }
      lVar2 = *(long *)(param_1 + 0x30);
      if (lVar2 != 0) {
        uVar3 = *(undefined8 *)(param_1 + 0x38);
        if (pcRam000000000647f828 == (code *)0x0) {
          pcRam000000000647f828 = (code *)FUN_028c257c(&UNK_01289a17);
        }
                    /* WARNING: Could not recover jumptable at 0x05942c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000647f828)(lVar2,uVar3);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

