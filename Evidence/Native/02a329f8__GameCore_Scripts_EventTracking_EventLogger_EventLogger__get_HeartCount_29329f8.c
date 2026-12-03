/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_HeartCount
int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_HeartCount (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_HeartCount
   int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_HeartCount
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_HeartCount_29329f8(void)

{
  undefined *puVar1;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646d99b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646d99b = 1;
  }
  uStack_30 = 0;
  uStack_28 = 0;
  _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_30,1,0,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
            (uStack_30,uStack_28,0);
  return;
}

