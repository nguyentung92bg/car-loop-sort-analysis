/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.Extensions$$.cctor
void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.Extensions$$.cctor
   void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions___cctor (const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions___cctor_2ba4214(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  puVar6 = PTR_DAT_06081130;
  puVar5 = PTR_DAT_06081128;
  puVar4 = PTR_DAT_06077ff0;
  if ((bRam000000000646eef9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077ff0);
    FUN_028c25b8(PTR_DAT_06081130);
    FUN_028c25b8(PTR_DAT_06081128);
    bRam000000000646eef9 = 1;
  }
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_List_Int32Enum____ctor_358d734(uVar7,*(undefined8 *)puVar6);
  **(undefined8 **)(*(long *)puVar4 + 0xb8) = uVar7;
  uVar8 = *(ulong *)(*(long *)puVar4 + 0xb8);
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((uVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (uVar8 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

