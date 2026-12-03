/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$.ctor
void _Project_Scripts_Gameplay_Controllers_GameplayController___ctor (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$.ctor
   void _Project_Scripts_Gameplay_Controllers_GameplayController___ctor
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
    */

undefined1  [16]
_Project_Scripts_Gameplay_Controllers_GameplayController___ctor_2a1cb00(ulong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  
  puVar4 = PTR_DAT_06079c98;
  if ((bRam000000000646e20a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079ce0);
    FUN_028c25b8(PTR_DAT_06079ce8);
    FUN_028c25b8(PTR_DAT_06079cf0);
    FUN_028c25b8(PTR_DAT_06079cf8);
    FUN_028c25b8(PTR_DAT_06079d00);
    FUN_028c25b8(PTR_DAT_06079c98);
    FUN_028c25b8(PTR_DAT_06079d08);
    bRam000000000646e20a = 1;
  }
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar4;
  }
  puVar5 = PTR_DAT_06079cf0;
  puVar3 = PTR_DAT_06079ce8;
  lVar9 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
  if (lVar9 == 0) {
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar4;
    }
    uVar10 = **(undefined8 **)(lVar7 + 0xb8);
    lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079ce0);
    System_Func_object____ctor_4a54dec(lVar9,uVar10,*(undefined8 *)PTR_DAT_06079d00,0);
    plVar8 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x10);
    *plVar8 = lVar9;
    thunk_FUN_028d9024(plVar8,lVar9);
  }
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Lazy_object____ctor_34b5560(uVar10,lVar9,*(undefined8 *)puVar3);
  puVar3 = PTR_DAT_06079d08;
  puVar4 = PTR_DAT_06079cf8;
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x60) = uVar10;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x60),uVar10);
    uVar2 = _UNK_012b56d0;
    uVar1 = _UNK_012b3cf8;
    uVar10 = _UNK_012b3cf0;
    *(undefined8 *)(param_1 + 0x94) = _UNK_012b56d8;
    *(undefined8 *)(param_1 + 0x8c) = uVar2;
    *(undefined8 *)(param_1 + 0xa4) = uVar1;
    *(undefined8 *)(param_1 + 0x9c) = uVar10;
    uVar6 = UnityEngine_Shader__PropertyToID_58421e0(*(undefined8 *)puVar3,0);
    *(undefined4 *)(param_1 + 0xac) = uVar6;
    puVar3 = PTR_DAT_0606d8f8;
    uVar10 = *(undefined8 *)puVar4;
    if ((bRam0000000006480630 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,0);
      bRam0000000006480630 = 1;
    }
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auVar11._8_8_ = 0;
    auVar11._0_8_ = param_1;
    return auVar11;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

