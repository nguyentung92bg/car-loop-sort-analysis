/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.ITokenHolder$$AddExternalInventoryItemData
void _GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder__AddExternalInventoryItemData (_GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Interfaces.ITokenHolder$$AddExternalInventoryItemData
   void _GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder__AddExternalInventoryItemData
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder__AddExternalInventoryItemData_2af5eb4
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined1 auVar9 [16];
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06072988;
                    /* try { // try from 02bf5ec4 to 02cf5ec7 has its CatchHandler @ 02bf5f20 */
  if ((bRam000000000646e8f1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0607d890);
                    /* try { // try from 02bf5eec to 02cf5f1f has its CatchHandler @ 02bf5fc0 */
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646e8f1 = 1;
  }
  puVar1 = PTR_DAT_06072490;
  lVar6 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
                    /* catch() { ... } // from try @ 02bf5ec4 with catch @ 02bf5f20
                       try { // try from 02bf5f20 to 02cf5f4b has its CatchHandler @ 02bf55fc */
      if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
                    /* try { // try from 02bf5f4c to 02cf5f63 has its CatchHandler @ 02bf5fb0 */
        puVar3 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_02bf5f54;
      }
      uVar7 = uVar7 - 1;
                    /* catch() { ... } // from try @ 02bf5878 with catch @ 02bf5f30
                       catch() { ... } // from try @ 02bf5dc0 with catch @ 02bf5f30 */
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02bf5f54:
  puVar2 = PTR_DAT_0607d890;
                    /* try { // try from 02bf5f64 to 02cf5f9f has its CatchHandler @ 02bf55fc */
  plVar4 = (long *)(*(code *)*puVar3)(param_1,puVar3[1]);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_06072490;
  uVar5 = *(undefined8 *)puVar2;
  if ((bRam00000000064713b4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490,uVar5);
    bRam00000000064713b4 = 1;
    uVar5 = extraout_x1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
    uVar5 = extraout_x1_00;
  }
  if (cRam000000000646d87e == '\0') {
    FUN_028c25b8(PTR_DAT_06072490,uVar5);
    cRam000000000646d87e = '\x01';
  }
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x20);
  if ((lVar6 != 0) &&
     (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__AddItemData_2bb37a8
                (lVar6,plVar4,0), plVar4 != (long *)0x0)) {
    auVar9 = (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
    puVar2 = PTR_DAT_06072490;
    uVar5 = auVar9._8_8_;
    if ((bRam000000000646ef28 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06072490,uVar5,0);
      FUN_028c25b8(PTR_DAT_06081268);
      bRam000000000646ef28 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                      (auVar9._0_8_,uVar5);
    if ((uVar7 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                        (auVar9._0_8_,uVar5);
      if (lVar6 != 0) {
        uStack_28 = 0;
        System_Nullable_Int32Enum____ctor_37d5a58
                  (&uStack_28,*(undefined4 *)(lVar6 + 0x14),*(undefined8 *)PTR_DAT_06081268);
        *(undefined8 *)(lVar6 + 0x18) = uStack_28;
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

