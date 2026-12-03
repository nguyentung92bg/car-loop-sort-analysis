/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_LifeID
_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeID (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_LifeID
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o
   _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeID
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeID_2bade64(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06072770;
  if ((bRam000000000646ef81 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    bRam000000000646ef81 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06072770;
  if ((bRam000000000646ef05 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e50);
    FUN_028c25b8(PTR_DAT_06080e58);
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06080e60);
    bRam000000000646ef05 = 1;
  }
  puVar2 = PTR_DAT_06080e60;
  lVar3 = *(long *)puVar1;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = **(long **)(lVar3 + 0xb8);
  uStack_60 = 0;
  uStack_58 = 0;
  System_ValueTuple_int__object____ctor_3e02590(&uStack_60,1,0,*(undefined8 *)puVar2);
  if (lVar3 == 0) {
LAB_02c9e36c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = System_Collections_Generic_Dictionary_ValueTuple_int__object___ItemID___TryGetValue_4667b68
                    (lVar3,uStack_60,uStack_58,&uStack_40,*(undefined8 *)PTR_DAT_06080e58);
  if ((uVar4 & 1) == 0) {
    _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_50,1,0,0);
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = **(long **)(lVar3 + 0xb8);
    uStack_60 = 0;
    uStack_58 = 0;
    System_ValueTuple_int__object____ctor_3e02590(&uStack_60,1,0,*(undefined8 *)puVar2);
    if (lVar3 == 0) goto LAB_02c9e36c;
    System_Collections_Generic_Dictionary_ValueTuple_int__object___ItemID___Add_4665fd8
              (lVar3,uStack_60,uStack_58,uStack_50,uStack_48,*(undefined8 *)PTR_DAT_06080e50);
    uStack_40 = uStack_50;
    uStack_38 = uStack_48;
  }
  auVar5._8_8_ = uStack_38;
  auVar5._0_8_ = uStack_40;
  return auVar5;
}

