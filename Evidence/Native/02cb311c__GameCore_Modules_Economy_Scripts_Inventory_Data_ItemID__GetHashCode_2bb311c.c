/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.ItemID$$GetHashCode
int32_t _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID__GetHashCode (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.ItemID$$GetHashCode
   int32_t _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID__GetHashCode
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o __this, const MethodInfo* method); */

uint _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID__GetHashCode_2bb311c
               (undefined4 *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_06081598;
                    /* try { // try from 02cb3128 to 02db312f has its CatchHandler @ 02cb3a80 */
  if ((bRam000000000646efaa & 1) == 0) {
                    /* try { // try from 02cb3140 to 02db3147 has its CatchHandler @ 02cb3a50 */
    FUN_028c25b8(PTR_DAT_060815a0);
    FUN_028c25b8(PTR_DAT_06081598);
                    /* try { // try from 02cb3158 to 02db315b has its CatchHandler @ 02cb3a7c */
    bRam000000000646efaa = 1;
  }
  puVar3 = PTR_DAT_060815a0;
  uVar1 = *param_1;
  plVar10 = *(long **)(param_1 + 2);
                    /* try { // try from 02cb316c to 02db3193 has its CatchHandler @ 02cb3aac */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar7 = *(long *)puVar3;
  lVar8 = *(long *)(lVar7 + 0x38);
  uStack_34 = uVar1;
  if (lVar8 == 0) {
    FUN_028c25b8(PTR_DAT_06081598);
    lVar8 = *(long *)(lVar7 + 0x38);
    if (lVar8 == 0) {
      FUN_028afdac(lVar7);
      lVar8 = *(long *)(lVar7 + 0x38);
    }
  }
  iVar4 = System_Int32__GetHashCode_4eb01e0(&uStack_34,*(undefined8 *)(lVar8 + 8));
  if (plVar10 == (long *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (**(code **)(*plVar10 + 0x158))(plVar10,*(undefined8 *)(*plVar10 + 0x160));
    iVar5 = iVar5 * -0x3d4d51c3;
  }
  puVar2 = PTR_DAT_06081598;
  if (*(int *)(*(long *)PTR_DAT_06081598 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar6 = System_HashCode__MixEmptyState_4eadb9c(0);
  if (cRam00000000064713af == '\0') {
    FUN_028c25b8(PTR_DAT_06081598);
    cRam00000000064713af = '\x01';
  }
  uVar9 = iVar6 + iVar4 * -0x3d4d51c3 + 8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
    uVar9 = uVar9 >> 0xf | uVar9 * 0x20000;
    if (cRam00000000064713af == '\0') {
      FUN_028c25b8(PTR_DAT_06081598);
      cRam00000000064713af = '\x01';
    }
  }
  else {
    uVar9 = uVar9 >> 0xf | uVar9 * 0x20000;
  }
  uVar9 = iVar5 + uVar9 * 0x27d4eb2f;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = (uVar9 >> 0xf | uVar9 * 0x20000) * 0x27d4eb2f;
  uVar9 = (uVar9 ^ uVar9 >> 0xf) * -0x7a143589;
  uVar9 = (uVar9 ^ uVar9 >> 0xd) * -0x3d4d51c3;
  return uVar9 ^ uVar9 >> 0x10;
}

