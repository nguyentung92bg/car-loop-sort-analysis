/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$OnApplicationPauseAction
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__OnApplicationPauseAction (bool pause, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$OnApplicationPauseAction
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__OnApplicationPauseAction (bool
   pause, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__OnApplicationPauseAction_2ba6470
               (ulong param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  if ((bRam000000000646ef18 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef18 = 1;
  }
  if ((param_1 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_06072490;
  if ((bRam000000000646ef16 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06081258);
    FUN_028c25b8(PTR_DAT_060811b8);
    bRam000000000646ef16 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d87e == '\0') {
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646d87e = '\x01';
  }
  puVar2 = PTR_DAT_06072e90;
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar3;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar5 = System_DateTime__get_Now_4e936b0(0);
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = uVar5;
    if (cRam000000000646d87e == '\0') {
      FUN_028c25b8(PTR_DAT_06072490);
      cRam000000000646d87e = '\x01';
    }
    lVar4 = *(long *)puVar3;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar3;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
    if ((lVar4 != 0) && (lVar4 = *(long *)(lVar4 + 0x20), lVar4 != 0)) {
      iVar1 = *(int *)(lVar4 + 0x18);
      *(undefined4 *)(lVar4 + 0x18) = 0;
      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar4 + 0x10),0,iVar1,0);
      }
      if (cRam000000000646d87e == '\0') {
        FUN_028c25b8(PTR_DAT_06072490);
        cRam000000000646d87e = '\x01';
      }
      puVar2 = PTR_DAT_06070ee8;
      lVar4 = *(long *)puVar3;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar3;
      }
      puVar3 = PTR_DAT_060811b8;
      uVar7 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x20);
      uVar5 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x30);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar7,uVar5,0);
      uVar7 = *(undefined8 *)puVar3;
      if (pcRam0000000006480490 == (code *)0x0) {
        pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar5,0);
      }
      uVar6 = (*pcRam0000000006480490)(uVar7,uVar5);
      if ((uVar6 & 1) != 0) {
        return;
      }
      thunk_FUN_0284d920(PTR_DAT_060dff38);
      uVar5 = thunk_FUN_0287a350();
      uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff40);
      UnityEngine_PlayerPrefsException___ctor_586262c(uVar5,uVar7);
      uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar5,uVar7);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

