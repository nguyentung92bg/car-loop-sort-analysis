/* IL2CPP: _Project.Scripts.Controllers.InputController$$.ctor
void _Project_Scripts_Controllers_InputController___ctor (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Controllers.InputController$$.ctor
   void _Project_Scripts_Controllers_InputController___ctor
   (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Controllers_InputController___ctor_2ca293c(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  puVar3 = PTR_DAT_06087a40;
  puVar2 = PTR_DAT_0606f280;
  puVar1 = PTR_DAT_0606f278;
  if ((bRam000000000646f7fc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f280);
    FUN_028c25b8(PTR_DAT_0606f278);
    FUN_028c25b8(PTR_DAT_06087a40);
    bRam000000000646f7fc = 1;
  }
  uVar4 = FUN_028c269c(*(undefined8 *)puVar3,1);
  *(undefined8 *)(param_1 + 0x38) = uVar4;
  thunk_FUN_028d9024();
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_RaycastResult____ctor_35ca5a4(uVar4,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x70) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x70),uVar4);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

