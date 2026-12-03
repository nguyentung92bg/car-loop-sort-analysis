/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MeshShineEffect$$.cctor
void _GameCore_Scripts_Controllers_LegoController_MeshShineEffect___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MeshShineEffect$$.cctor
   void _GameCore_Scripts_Controllers_LegoController_MeshShineEffect___cctor (const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_LegoController_MeshShineEffect___cctor_297583c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  
  puVar5 = PTR_DAT_06075ff0;
  puVar4 = PTR_DAT_06075fe8;
  puVar3 = PTR_DAT_06075fe0;
  puVar2 = PTR_DAT_06075fd8;
  puVar1 = PTR_DAT_06075fc8;
  if ((bRam000000000646dc11 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075fc8);
    FUN_028c25b8(PTR_DAT_06075fe8);
    FUN_028c25b8(PTR_DAT_06075fe0);
    FUN_028c25b8(PTR_DAT_06075ff0);
    FUN_028c25b8(PTR_DAT_06075fd8);
    bRam000000000646dc11 = 1;
  }
  uVar6 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar2,0);
  **(undefined4 **)(*(long *)puVar1 + 0xb8) = uVar6;
  uVar6 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar3,0);
  *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 4) = uVar6;
  uVar6 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar4,0);
  *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 8) = uVar6;
  uVar6 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar5,0);
  *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xc) = uVar6;
  return;
}

