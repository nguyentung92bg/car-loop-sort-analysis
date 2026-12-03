/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$get_LifeSystem
_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$get_LifeSystem
   _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o*
   _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem (const MethodInfo*
   method); */

long _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef0e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06080e78);
    bRam000000000646ef0e = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x18);
  if (lVar2 == 0) {
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06080e78);
    _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___ctor_2ba4ea0();
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    plVar4 = (long *)(*(long *)(lVar3 + 0xb8) + 0x18);
    *plVar4 = lVar2;
    thunk_FUN_028d9024(plVar4,lVar2);
  }
  return lVar2;
}

