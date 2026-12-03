/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsInitialized
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsInitialized (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsInitialized
   bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsInitialized
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsInitialized_29d07b4(void)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_06075d08;
  if ((bRam000000000646df6d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    bRam000000000646df6d = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  plVar4 = *(long **)(lVar3 + 0xb8);
  if (*plVar4 == 0) {
    bVar2 = false;
  }
  else {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      plVar4 = *(long **)(*(long *)puVar1 + 0xb8);
    }
    bVar2 = plVar4[1] != 0;
  }
  return bVar2;
}

