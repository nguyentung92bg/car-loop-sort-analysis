/* IL2CPP: _GameCore.Shader.TriplanarOffsetScroller$$.cctor
void _GameCore_Shader_TriplanarOffsetScroller___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Shader.TriplanarOffsetScroller$$.cctor
   void _GameCore_Shader_TriplanarOffsetScroller___cctor (const MethodInfo* method); */

void _GameCore_Shader_TriplanarOffsetScroller___cctor_2cfeca8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  puVar2 = PTR_DAT_06089640;
  puVar1 = PTR_DAT_06089638;
  if ((bRam000000000646faa3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089638);
    FUN_028c25b8(PTR_DAT_06089640);
    bRam000000000646faa3 = 1;
  }
  uVar3 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar2,0);
  **(undefined4 **)(*(long *)puVar1 + 0xb8) = uVar3;
  return;
}

