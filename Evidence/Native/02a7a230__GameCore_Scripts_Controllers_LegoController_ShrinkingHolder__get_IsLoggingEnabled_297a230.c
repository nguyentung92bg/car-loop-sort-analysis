/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$get_IsLoggingEnabled
bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_IsLoggingEnabled (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$get_IsLoggingEnabled
   bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_IsLoggingEnabled
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

uint _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_IsLoggingEnabled_297a230
               (long param_1)

{
  uint uVar1;
  
  if ((bRam000000000646dc39 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646dc39 = 1;
  }
  if (*(char *)(param_1 + 0x24c) == '\0') {
    if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar1 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60
                      (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0);
    uVar1 = uVar1 ^ 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1 & 1;
}

