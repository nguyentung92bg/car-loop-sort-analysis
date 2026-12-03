/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.ExpandButtonContainer$$OnSpawn
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer__OnSpawn (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.ExpandButtonContainer$$OnSpawn
   void 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer__OnSpawn
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer__OnSpawn_29c8f1c
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(param_1 + 0x38);
  *puVar4 = 0;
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

