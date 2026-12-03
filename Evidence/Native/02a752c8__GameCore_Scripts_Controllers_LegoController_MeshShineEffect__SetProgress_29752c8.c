/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MeshShineEffect$$SetProgress
void _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__SetProgress (_GameCore_Scripts_Controllers_LegoController_MeshShineEffect_o* __this, float value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MeshShineEffect$$SetProgress
   void _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__SetProgress
   (_GameCore_Scripts_Controllers_LegoController_MeshShineEffect_o* __this, float value, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__SetProgress_29752c8
               (undefined4 param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  
  *(undefined4 *)(param_2 + 0x68) = param_1;
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dc0f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075fd0);
    FUN_028c25b8(PTR_DAT_06075fc8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc0f = 1;
  }
  uVar4 = *(undefined8 *)(param_2 + 0x20);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(uVar4,0,0);
  puVar2 = PTR_DAT_06075fc8;
  if ((uVar3 & 1) != 0) {
    return;
  }
  plVar6 = (long *)(param_2 + 0x40);
  lVar5 = *plVar6;
  if (lVar5 == 0) {
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075fd0);
    UnityEngine_MaterialPropertyBlock___ctor_5841fe0(lVar5,0);
    *plVar6 = lVar5;
    thunk_FUN_028d9024(plVar6,lVar5);
    lVar5 = *plVar6;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (lVar5 != 0) {
    UnityEngine_MaterialPropertyBlock__SetVector_5842414
              (*(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x54),
               *(undefined4 *)(param_2 + 0x58),0,lVar5,**(undefined4 **)(*(long *)puVar2 + 0xb8),0);
    if (*(long *)(param_2 + 0x40) != 0) {
      UnityEngine_MaterialPropertyBlock__SetVector_5842414
                (*(undefined4 *)(param_2 + 0x5c),*(undefined4 *)(param_2 + 0x60),
                 *(undefined4 *)(param_2 + 100),0,*(long *)(param_2 + 0x40),
                 *(undefined4 *)(*(long *)(*(long *)puVar2 + 0xb8) + 4),0);
      if (*(long *)(param_2 + 0x40) != 0) {
        UnityEngine_MaterialPropertyBlock__SetFloat_58422f0
                  (*(undefined4 *)(param_2 + 0x68),*(long *)(param_2 + 0x40),
                   *(undefined4 *)(*(long *)(*(long *)puVar2 + 0xb8) + 8),0);
        lVar5 = *(long *)(param_2 + 0x20);
        if (lVar5 != 0) {
          uVar1 = *(undefined4 *)(param_2 + 0x28);
          uVar4 = *(undefined8 *)(param_2 + 0x40);
          if (pcRam000000000647f838 == (code *)0x0) {
            pcRam000000000647f838 = (code *)FUN_028c257c(&UNK_01287e64,uVar4,uVar1);
          }
                    /* WARNING: Could not recover jumptable at 0x05942cc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam000000000647f838)(lVar5,uVar4,uVar1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

