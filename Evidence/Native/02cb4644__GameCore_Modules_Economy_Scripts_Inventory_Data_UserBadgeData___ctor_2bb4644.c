/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.UserBadgeData$$.ctor
void _GameCore_Modules_Economy_Scripts_Inventory_Data_UserBadgeData___ctor (_GameCore_Modules_Economy_Scripts_Inventory_Data_UserBadgeData_o* __this, System_String_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.UserBadgeData$$.ctor
   void _GameCore_Modules_Economy_Scripts_Inventory_Data_UserBadgeData___ctor
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_UserBadgeData_o* __this, System_String_o* id,
   const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Data_UserBadgeData___ctor_2bb4644
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  System_Object___ctor_4ef61b4(param_1,0);
  puVar4 = (undefined8 *)(param_1 + 0x30);
  *puVar4 = param_2;
  *(undefined4 *)(param_1 + 0x10) = 0xb;
                    /* try { // try from 02cb4670 to 02db467f has its CatchHandler @ 02cb4680 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar4 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

