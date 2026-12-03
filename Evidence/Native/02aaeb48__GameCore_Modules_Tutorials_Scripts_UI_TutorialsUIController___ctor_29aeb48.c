/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$.ctor
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController___ctor (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$.ctor
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController___ctor
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController___ctor_29aeb48(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  puVar8 = PTR_DAT_060773f0;
  puVar7 = PTR_DAT_060773e8;
  puVar6 = PTR_DAT_060773e0;
  puVar5 = PTR_DAT_060773d8;
  puVar4 = PTR_DAT_060773d0;
  puVar3 = PTR_DAT_06073718;
  puVar2 = PTR_DAT_06073710;
  puVar1 = PTR_DAT_0606f940;
  if ((bRam000000000646de47 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060773f0);
    FUN_028c25b8(PTR_DAT_060773e0);
    FUN_028c25b8(PTR_DAT_060773d8);
    FUN_028c25b8(PTR_DAT_06073718);
    FUN_028c25b8(PTR_DAT_06073710);
    FUN_028c25b8(PTR_DAT_0606f940);
    FUN_028c25b8(PTR_DAT_060773d0);
    FUN_028c25b8(PTR_DAT_060773e8);
    bRam000000000646de47 = 1;
  }
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar9,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0x60) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x60),uVar9);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar9,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x68) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x68),uVar9);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_Vector3____ctor_362d8e4(uVar9,0x20,*(undefined8 *)puVar6);
  *(undefined8 *)(param_1 + 0x70) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x70),uVar9);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Collections_Generic_List_Vector4____ctor_36330f0(uVar9,1,*(undefined8 *)puVar8);
  *(undefined8 *)(param_1 + 0x78) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x78),uVar9);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = param_1;
  return auVar10;
}

