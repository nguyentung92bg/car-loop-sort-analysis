/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$.cctor
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$.cctor
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController___cctor (const MethodInfo*
   method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController___cctor_29aecd4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  
  puVar6 = PTR_DAT_06077418;
  puVar5 = PTR_DAT_06077410;
  puVar4 = PTR_DAT_06077408;
  puVar3 = PTR_DAT_06077400;
  puVar2 = PTR_DAT_060773f8;
  puVar1 = PTR_DAT_06077338;
  if ((bRam000000000646de48 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077338);
    FUN_028c25b8(PTR_DAT_06077400);
    FUN_028c25b8(PTR_DAT_06077410);
    FUN_028c25b8(PTR_DAT_06077418);
    FUN_028c25b8(PTR_DAT_060773f8);
    FUN_028c25b8(PTR_DAT_06077408);
    bRam000000000646de48 = 1;
  }
  uVar7 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar2,0);
  **(undefined4 **)(*(long *)puVar1 + 0xb8) = uVar7;
  uVar7 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar3,0);
  *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 4) = uVar7;
  uVar7 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar4,0);
  *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 8) = uVar7;
  uVar7 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar5,0);
  *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xc) = uVar7;
  uVar7 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar6,0);
  *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10) = uVar7;
  return;
}

