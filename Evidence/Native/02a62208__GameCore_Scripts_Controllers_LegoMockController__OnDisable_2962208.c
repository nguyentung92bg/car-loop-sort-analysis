/* IL2CPP: _GameCore.Scripts.Controllers.LegoMockController$$OnDisable
void _GameCore_Scripts_Controllers_LegoMockController__OnDisable (_GameCore_Scripts_Controllers_LegoMockController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoMockController$$OnDisable
   void _GameCore_Scripts_Controllers_LegoMockController__OnDisable
   (_GameCore_Scripts_Controllers_LegoMockController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoMockController__OnDisable_2962208(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  puVar2 = PTR_DAT_060758b8;
  puVar1 = PTR_DAT_0606e0d8;
  if ((bRam000000000646db6a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060758b8);
    bRam000000000646db6a = 1;
  }
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action___ctor_4e298ac(uVar4,param_1,*(undefined8 *)puVar2,0);
  puVar1 = PTR_DAT_06089e40;
  if ((bRam000000000646fb91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8,0);
    FUN_028c25b8(PTR_DAT_06089e40);
    bRam000000000646fb91 = 1;
  }
  puVar2 = PTR_DAT_0606e0d8;
  lVar7 = **(long **)(*(long *)puVar1 + 0xb8);
  while ((plVar5 = (long *)System_Delegate__Remove_4ef969c(lVar7,uVar4,0), plVar5 == (long *)0x0 ||
         (*plVar5 == *(long *)puVar2))) {
    lVar6 = FUN_02885d00(*(undefined8 *)(*(long *)puVar1 + 0xb8),plVar5,lVar7);
    bVar3 = lVar7 == lVar6;
    lVar7 = lVar6;
    if (bVar3) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(plVar5);
}

