/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$SetNextLifeRequestAllowedAtDate
void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SetNextLifeRequestAllowedAtDate (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, System_Nullable_DateTime__o date, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$SetNextLifeRequestAllowedAtDate
   void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SetNextLifeRequestAllowedAtDate
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this,
   System_Nullable_DateTime__o date, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SetNextLifeRequestAllowedAtDate_2baf570
               (undefined8 param_1,ulong param_2,undefined8 param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam000000000646ef92 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060751e8);
    FUN_028c25b8(PTR_DAT_060751f0);
    bRam000000000646ef92 = 1;
  }
  uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__GetNextLifeRequestAllowedAtDate_2baf654
                    (param_1);
  if ((param_2 & 0xff) != 0) {
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = System_DateTime__op_Inequality_4e9529c(uVar4,param_3,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
  }
  puVar3 = PTR_DAT_06072490;
  lVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874(param_1)
  ;
  if (lVar6 != 0) {
    *(ulong *)(lVar6 + 0x38) = param_2;
    *(undefined8 *)(lVar6 + 0x40) = param_3;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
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
  lVar6 = *(long *)puVar3;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar3;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x20);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar4 = System_DateTime__get_Now_4e936b0(0);
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x10) = uVar4;
    if (cRam000000000646d87e == '\0') {
      FUN_028c25b8(PTR_DAT_06072490);
      cRam000000000646d87e = '\x01';
    }
    lVar6 = *(long *)puVar3;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar3;
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x20);
    if ((lVar6 != 0) && (lVar6 = *(long *)(lVar6 + 0x20), lVar6 != 0)) {
      iVar1 = *(int *)(lVar6 + 0x18);
      *(undefined4 *)(lVar6 + 0x18) = 0;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
      }
      if (cRam000000000646d87e == '\0') {
        FUN_028c25b8(PTR_DAT_06072490);
        cRam000000000646d87e = '\x01';
      }
      puVar2 = PTR_DAT_06070ee8;
      lVar6 = *(long *)puVar3;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar3;
      }
      puVar3 = PTR_DAT_060811b8;
      uVar7 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x20);
      uVar4 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x30);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar7,uVar4,0);
      uVar7 = *(undefined8 *)puVar3;
      if (pcRam0000000006480490 == (code *)0x0) {
        pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar4,0);
      }
      uVar5 = (*pcRam0000000006480490)(uVar7,uVar4);
      if ((uVar5 & 1) != 0) {
        return;
      }
      thunk_FUN_0284d920(PTR_DAT_060dff38);
      uVar4 = thunk_FUN_0287a350();
      uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff40);
      UnityEngine_PlayerPrefsException___ctor_586262c(uVar4,uVar7);
      uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar4,uVar7);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

