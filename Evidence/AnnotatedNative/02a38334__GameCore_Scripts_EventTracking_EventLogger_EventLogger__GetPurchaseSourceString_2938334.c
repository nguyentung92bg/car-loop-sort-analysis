/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$GetPurchaseSourceString
System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetPurchaseSourceString (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$GetPurchaseSourceString
   System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetPurchaseSourceString
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t source, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetPurchaseSourceString_2938334
          (undefined8 param_1,int param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d9ad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_060740a0 /* "pop-up" */);
    FUN_028c25b8(PTR_DAT_060740a8 /* "ego" */);
    FUN_028c25b8(PTR_DAT_060740b0 /* "store" */);
    FUN_028c25b8(PTR_DAT_060740b8 /* "in_level_store" */);
    bRam000000000646d9ad = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
LAB_02a3843c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                    (**(long **)(*(long *)puVar1 + 0xb8),0x100,0);
  if ((uVar2 & 1) != 0) {
    if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02a3843c;
    uVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar1 + 0xb8),0x200,0);
    puVar3 = (undefined8 *)PTR_DAT_060740a8 /* "ego" */;
    if ((uVar2 & 1) == 0) goto LAB_02a3842c;
  }
  puVar3 = (undefined8 *)PTR_DAT_060740a0 /* "pop-up" */;
  if (param_2 == 1) {
    if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02a3843c;
    uVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar1 + 0xb8),4,0);
    puVar3 = (undefined8 *)PTR_DAT_060740b0 /* "store" */;
    if ((uVar2 & 1) == 0) {
      puVar3 = (undefined8 *)PTR_DAT_060740b8 /* "in_level_store" */;
    }
  }
LAB_02a3842c:
  return *puVar3;
}

