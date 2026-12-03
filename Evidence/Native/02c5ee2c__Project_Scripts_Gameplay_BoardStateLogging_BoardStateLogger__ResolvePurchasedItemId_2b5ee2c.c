/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$ResolvePurchasedItemId
System_String_o* _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__ResolvePurchasedItemId (System_String_o* platformId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$ResolvePurchasedItemId
   System_String_o*
   _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__ResolvePurchasedItemId
   (System_String_o* platformId, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__ResolvePurchasedItemId_2b5ee2c
          (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  puVar1 = PTR_DAT_060740c0;
  if ((bRam000000000646ec73 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646ec73 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
    lVar2 = 0;
    uVar3 = 0;
  }
  else {
    lVar2 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProductInfoWithPlatformID_29cf36c
                      (**(long **)(*(long *)puVar1 + 0xb8),param_1,0);
    uVar3 = 0;
    if (lVar2 != 0) {
      uVar3 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_UniversalID_29bb26c
                        (lVar2,0);
    }
  }
  uVar4 = System_String__IsNullOrEmpty_4d38190(uVar3,0);
  if ((uVar4 & 1) != 0) {
    return param_1;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)(lVar2 + 0x28) != 0) {
    return *(undefined8 *)(*(long *)(lVar2 + 0x28) + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(lVar2,0);
}

