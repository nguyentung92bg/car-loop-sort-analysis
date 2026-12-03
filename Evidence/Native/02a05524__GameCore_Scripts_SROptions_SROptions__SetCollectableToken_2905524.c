/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$SetCollectableToken
void _GameCore_Scripts_SROptions_SROptions__SetCollectableToken (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$SetCollectableToken
   void _GameCore_Scripts_SROptions_SROptions__SetCollectableToken
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__SetCollectableToken_2905524(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  puVar3 = PTR_DAT_06072770;
  if ((bRam000000000646d80d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072980);
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646d80d = 1;
  }
  puVar4 = PTR_DAT_06072980;
  puVar2 = PTR_DAT_06072490;
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar8 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_Int32Enum__314b170
                     (7,uVar1,*(undefined8 *)puVar4);
  uVar7 = auVar8._8_8_;
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_06072490;
  if ((bRam000000000646ef40 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490,uVar7,0,uVar1,0);
    bRam000000000646ef40 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                    (auVar8._0_8_,uVar7);
  if ((uVar5 & 1) != 0) {
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                      (auVar8._0_8_,uVar7);
    if (lVar6 != 0) {
      *(undefined4 *)(lVar6 + 0x28) = uVar1;
    }
  }
  return;
}

