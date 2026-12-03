/* IL2CPP: _GameCore.Shader.TriplanarOffsetScroller$$.ctor
void _GameCore_Shader_TriplanarOffsetScroller___ctor (_GameCore_Shader_TriplanarOffsetScroller_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Shader.TriplanarOffsetScroller$$.ctor
   void _GameCore_Shader_TriplanarOffsetScroller___ctor (_GameCore_Shader_TriplanarOffsetScroller_o*
   __this, const MethodInfo* method); */

long _GameCore_Shader_TriplanarOffsetScroller___ctor_2cfec8c(long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  
  uVar1 = _UNK_0127e208;
  *(undefined1 *)(param_1 + 0x28) = 1;
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  return param_1;
}

