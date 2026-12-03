/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$get_AnyLevelEndOperationsExist
bool _Project_Scripts_Gameplay_Controllers_GameplayController__get_AnyLevelEndOperationsExist (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$get_AnyLevelEndOperationsExist
   bool _Project_Scripts_Gameplay_Controllers_GameplayController__get_AnyLevelEndOperationsExist
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
    */

bool _Project_Scripts_Gameplay_Controllers_GameplayController__get_AnyLevelEndOperationsExist_2a1b4c0
               (long param_1)

{
  undefined *puVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ushort auStack_24 [2];
  
  if ((bRam000000000646e1f5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079c80);
    FUN_028c25b8(PTR_DAT_06079c88);
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606d980);
    FUN_028c25b8(PTR_DAT_06079c90);
    FUN_028c25b8(PTR_DAT_06079c98);
    bRam000000000646e1f5 = 1;
  }
  puVar1 = PTR_DAT_06079c98;
  if ((((*(int *)(param_1 + 0x84) < 1) || (*(long *)(param_1 + 0x40) == 0)) ||
      (lVar6 = *(long *)(*(long *)(param_1 + 0x40) + 0x20), lVar6 == 0)) ||
     (lVar6 = *(long *)(lVar6 + 0x20), lVar6 == 0)) {
    bVar2 = false;
  }
  else {
    lVar4 = *(long *)PTR_DAT_06079c98;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    lVar7 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
    if (lVar7 == 0) {
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      uVar8 = **(undefined8 **)(lVar4 + 0xb8);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079c88);
      System_Func_object__bool____ctor_4a60944(lVar7,uVar8,*(undefined8 *)PTR_DAT_06079c90,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
      *plVar5 = lVar7;
      thunk_FUN_028d9024(plVar5,lVar7);
    }
    uVar3 = System_Linq_Enumerable__Any_object__3122ebc(lVar6,lVar7,*(undefined8 *)PTR_DAT_06079c80)
    ;
    auStack_24[0] = 0;
    System_Nullable_bool____ctor_37d1534(auStack_24,uVar3 & 1,*(undefined8 *)PTR_DAT_0606d980);
    bVar2 = 0xff < auStack_24[0];
  }
  return bVar2;
}

