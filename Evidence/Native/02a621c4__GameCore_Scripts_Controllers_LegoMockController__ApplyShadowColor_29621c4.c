/* IL2CPP: _GameCore.Scripts.Controllers.LegoMockController$$ApplyShadowColor
void _GameCore_Scripts_Controllers_LegoMockController__ApplyShadowColor (_GameCore_Scripts_Controllers_LegoMockController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoMockController$$ApplyShadowColor
   void _GameCore_Scripts_Controllers_LegoMockController__ApplyShadowColor
   (_GameCore_Scripts_Controllers_LegoMockController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoMockController__ApplyShadowColor_29621c4(long param_1)

{
  long lVar1;
  long lVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (((*(long *)(param_1 + 0x20) != 0) &&
      (lVar1 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
                         (*(long *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x28),0), lVar1 != 0))
     && (lVar2 = *(long *)(param_1 + 0x30), lVar2 != 0)) {
    uStack_28 = *(undefined4 *)(lVar1 + 0x40);
    uStack_24 = *(undefined4 *)(lVar1 + 0x44);
    uStack_30 = *(undefined4 *)(lVar1 + 0x38);
    uStack_2c = *(undefined4 *)(lVar1 + 0x3c);
    if (pcRam0000000006480f08 == (code *)0x0) {
      pcRam0000000006480f08 = (code *)FUN_028c257c(&UNK_0129e0b8,0);
    }
    (*pcRam0000000006480f08)(lVar2,&uStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

