/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetClampedSeconds
float _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetClampedSeconds (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData_o* itemData, float seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetClampedSeconds
   float _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetClampedSeconds
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData_o* itemData, float seconds,
   const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetClampedSeconds_2ba7e84
          (undefined1 param_1 [16],long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int *piVar9;
  float fVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int iStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06072490;
  uVar12 = param_1._8_8_;
  uVar11 = param_1._0_8_;
                    /* try { // try from 02ca7e90 to 02da7e97 has its CatchHandler @ 02ca81a8 */
                    /* try { // try from 02ca7eb0 to 02da7ecf has its CatchHandler @ 02ca8188 */
  if ((bRam000000000646ef23 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060812a8);
    FUN_028c25b8(PTR_DAT_060812b0);
    FUN_028c25b8(PTR_DAT_06080dd0);
                    /* try { // try from 02ca7edc to 02da7ee3 has its CatchHandler @ 02ca8180 */
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06080e10);
                    /* try { // try from 02ca7ef4 to 02da7eff has its CatchHandler @ 02ca818c */
    bRam000000000646ef23 = 1;
  }
  lVar4 = *(long *)puVar1;
  iStack_54 = 0;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x28);
  if (lVar4 != 0) {
    iVar3 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___get_Count_466d1a0
                      (lVar4,*(undefined8 *)PTR_DAT_060812b0);
    puVar2 = PTR_DAT_06080dd0;
    uVar8 = uVar11;
                    /* try { // try from 02ca7f44 to 02da7f4b has its CatchHandler @ 02ca817c */
    if ((iVar3 < 1) ||
       (plVar5 = (long *)thunk_FUN_0287a254(param_2,*(undefined8 *)PTR_DAT_06080dd0),
       plVar5 == (long *)0x0)) {
LAB_02ca8050:
      auVar13._8_8_ = uVar12;
      auVar13._0_8_ = uVar8;
                    /* try { // try from 02ca8054 to 02da810b has its CatchHandler @ 02ca7c84 */
      return auVar13;
    }
                    /* try { // try from 02ca7f50 to 02da7f57 has its CatchHandler @ 02ca8178 */
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    if (param_2 != (long *)0x0) {
                    /* try { // try from 02ca7f74 to 02da7f77 has its CatchHandler @ 02ca8170 */
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x28);
                    /* try { // try from 02ca7f7c to 02da7f87 has its CatchHandler @ 02ca8174 */
      auVar13 = (**(code **)(*param_2 + 0x188))(param_2,*(undefined8 *)(*param_2 + 400));
                    /* try { // try from 02ca7f9c to 02da802f has its CatchHandler @ 02ca8184 */
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      System_ValueTuple_ItemID__Int32Enum____ctor_3e089a4
                (&uStack_70,auVar13._0_8_,auVar13._8_8_,*(undefined4 *)((long)param_2 + 0x14),
                 *(undefined8 *)PTR_DAT_06080e10);
      if (lVar4 != 0) {
        uStack_48 = uStack_68;
        uStack_50 = uStack_70;
        uStack_40 = uStack_60;
        uVar6 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___TryGetValue_466f424
                          (lVar4,&uStack_50,&iStack_54,*(undefined8 *)PTR_DAT_060812a8);
        if ((uVar6 & 1) != 0) {
          lVar4 = *plVar5;
          uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                puVar7 = (undefined8 *)(lVar4 + (long)*piVar9 * 0x10 + 0x138);
                goto LAB_02ca8030;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
LAB_02ca8030:
          fVar10 = (float)(*(code *)*puVar7)(plVar5,puVar7[1]);
                    /* try { // try from 02ca8048 to 02da8053 has its CatchHandler @ 02ca81a8 */
          uVar8 = (ulong)(uint)(fVar10 - (float)iStack_54);
          uVar12 = 0;
          if (param_1._0_4_ <= fVar10 - (float)iStack_54) {
            uVar8 = uVar11 & 0xffffffff;
            uVar12 = 0;
          }
        }
        goto LAB_02ca8050;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

