/* IL2CPP: _GameCore.Scripts.Controllers.LegoMockController$$OnEnable
void _GameCore_Scripts_Controllers_LegoMockController__OnEnable (_GameCore_Scripts_Controllers_LegoMockController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoMockController$$OnEnable
   void _GameCore_Scripts_Controllers_LegoMockController__OnEnable
   (_GameCore_Scripts_Controllers_LegoMockController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoMockController__OnEnable_296213c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar2 = PTR_DAT_060758b8;
  puVar1 = PTR_DAT_0606e0d8;
  if ((bRam000000000646db69 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060758b8);
    bRam000000000646db69 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action___ctor_4e298ac(uVar3,param_1,*(undefined8 *)puVar2,0);
  _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__add_CatalogChanged_2d18954(uVar3,0);
  if (((*(long *)(param_1 + 0x20) != 0) &&
      (lVar4 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
                         (*(long *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x28),0), lVar4 != 0))
     && (lVar4 = *(long *)(param_1 + 0x30), lVar4 != 0)) {
    if (pcRam0000000006480f08 == (code *)0x0) {
      pcRam0000000006480f08 = (code *)FUN_028c257c(&UNK_0129e0b8,0);
    }
    (*pcRam0000000006480f08)(lVar4,&stack0xffffffffffffffd0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

