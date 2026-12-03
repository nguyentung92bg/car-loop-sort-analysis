/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneUIController$$CreateTutorialsUIController
_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* _GameCore_Scripts_SceneControllers_SceneUIController__CreateTutorialsUIController (_GameCore_Scripts_SceneControllers_SceneUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneUIController$$CreateTutorialsUIController
   _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o*
   _GameCore_Scripts_SceneControllers_SceneUIController__CreateTutorialsUIController
   (_GameCore_Scripts_SceneControllers_SceneUIController_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_SceneControllers_SceneUIController__CreateTutorialsUIController_2909cc4
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d847 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c80);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d847 = 1;
  }
  puVar2 = PTR_DAT_06072c80;
  lVar6 = param_1[6];
  uVar3 = (**(code **)(*param_1 + 0x198))(param_1,1,*(undefined8 *)(*param_1 + 0x1a0));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  lVar5 = *(long *)puVar2;
  if (*(long *)(lVar5 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    if (*(long *)(lVar5 + 0x38) == 0) {
      FUN_028afdac(lVar5);
    }
  }
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0x38) + 8);
  if (*(long *)(lVar5 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    if (*(long *)(lVar5 + 0x38) == 0) {
      FUN_028afdac(lVar5);
    }
  }
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar6 = UnityEngine_Object__Instantiate_586cdf8(lVar6,uVar3,0,0);
  lVar5 = **(long **)(lVar5 + 0x38);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_028afd50(lVar5);
  }
  if (lVar6 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = thunk_FUN_0287a254(lVar6,lVar5);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,lVar5);
    }
  }
  return lVar4;
}

