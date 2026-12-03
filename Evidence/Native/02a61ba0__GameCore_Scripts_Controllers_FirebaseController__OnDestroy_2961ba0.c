/* IL2CPP: _GameCore.Scripts.Controllers.FirebaseController$$OnDestroy
void _GameCore_Scripts_Controllers_FirebaseController__OnDestroy (_GameCore_Scripts_Controllers_FirebaseController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.FirebaseController$$OnDestroy
   void _GameCore_Scripts_Controllers_FirebaseController__OnDestroy
   (_GameCore_Scripts_Controllers_FirebaseController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_FirebaseController__OnDestroy_2961ba0(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  puVar3 = PTR_DAT_06075888;
  puVar2 = PTR_DAT_06075880;
  puVar1 = PTR_DAT_0606e0d8;
  if ((bRam000000000646db65 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06075880);
    FUN_028c25b8(PTR_DAT_06075888);
    bRam000000000646db65 = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action___ctor_4e298ac(uVar5,param_1,*(undefined8 *)puVar2,0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06075888;
  if ((bRam0000000006479bc2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8,0);
    FUN_028c25b8(PTR_DAT_06075888);
    bRam0000000006479bc2 = 1;
  }
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_0606e0d8;
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0xa8);
  do {
    plVar7 = (long *)System_Delegate__Remove_4ef969c(lVar6,uVar5,0);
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

