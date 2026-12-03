/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialsHelper$$get_UIController
_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_UIController (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialsHelper$$get_UIController
   _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o*
   _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_UIController (const MethodInfo* method);
    */

undefined8 _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_UIController_29aae30(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_06076c98;
  if ((bRam000000000646de23 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646de23 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  uVar6 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x10);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar6,0,0);
  if ((uVar4 & 1) != 0) {
    if ((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
       (lVar3 = _GameCore_Scripts_GameManager__get_CurrentUIController_2cfed70
                          (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar6 = _GameCore_Scripts_SceneControllers_SceneUIController__CreateTutorialsUIController_2909cc4
                      (lVar3,0);
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c(lVar3);
      lVar3 = *(long *)puVar2;
    }
    puVar5 = (undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x10);
    *puVar5 = uVar6;
    thunk_FUN_028d9024(puVar5,uVar6);
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  return *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x10);
}

