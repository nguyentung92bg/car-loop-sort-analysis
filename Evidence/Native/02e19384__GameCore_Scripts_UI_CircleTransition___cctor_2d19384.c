/* IL2CPP: _GameCore.Scripts.UI.CircleTransition$$.cctor
void _GameCore_Scripts_UI_CircleTransition___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CircleTransition$$.cctor
   void _GameCore_Scripts_UI_CircleTransition___cctor (const MethodInfo* method); */

void _GameCore_Scripts_UI_CircleTransition___cctor_2d19384(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  
  puVar4 = PTR_DAT_06089ec8;
  puVar3 = PTR_DAT_06089ec0;
  puVar2 = PTR_DAT_06089eb8;
  puVar1 = PTR_DAT_06089ea0;
  if ((bRam000000000646fb9a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089ea0);
    FUN_028c25b8(PTR_DAT_06089ec0);
    FUN_028c25b8(PTR_DAT_06089eb8);
    FUN_028c25b8(PTR_DAT_06089ec8);
    bRam000000000646fb9a = 1;
  }
  uVar5 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar2,0);
  **(undefined4 **)(*(long *)puVar1 + 0xb8) = uVar5;
  uVar5 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar3,0);
  *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 4) = uVar5;
  uVar5 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar4,0);
  *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 8) = uVar5;
  return;
}

