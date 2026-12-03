/* IL2CPP: _GameCore.Scripts.Controllers.FirebaseController$$Awake
void _GameCore_Scripts_Controllers_FirebaseController__Awake (_GameCore_Scripts_Controllers_FirebaseController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.FirebaseController$$Awake
   void _GameCore_Scripts_Controllers_FirebaseController__Awake
   (_GameCore_Scripts_Controllers_FirebaseController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_FirebaseController__Awake_29619b4(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar3 = PTR_DAT_06075878;
  puVar2 = PTR_DAT_06073128;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646db64 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06075880);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06075888);
    FUN_028c25b8(PTR_DAT_06075878);
    FUN_028c25b8(PTR_DAT_06073128);
    bRam000000000646db64 = 1;
  }
  _GameCore_Scripts_Utilities_Singleton_object___Awake_39a6834(param_1,*(undefined8 *)puVar3);
  uVar9 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar9,param_1,0);
  puVar2 = PTR_DAT_06075888;
  puVar1 = PTR_DAT_06075880;
  if ((uVar5 & 1) != 0) {
    return;
  }
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
  System_Action___ctor_4e298ac(uVar9,param_1,*(undefined8 *)puVar1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06075888;
  if ((bRam0000000006479bc1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8,0);
    FUN_028c25b8(PTR_DAT_06075888);
    bRam0000000006479bc1 = 1;
  }
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_0606e0d8;
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0xa8);
  do {
    plVar7 = (long *)System_Delegate__Combine_4ef94a4(lVar6,uVar9,0);
    if (plVar7 != (long *)0x0) {
      if (*plVar7 != *(long *)puVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar7);
      }
    }
    lVar8 = *(long *)puVar1;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar1;
    }
    lVar8 = FUN_02885d00(*(long *)(lVar8 + 0xb8) + 0xa8,plVar7,lVar6);
    bVar4 = lVar6 != lVar8;
    lVar6 = lVar8;
  } while (bVar4);
  return;
}

