/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.ItemID$$Equals
bool _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID__Equals (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o __this, Il2CppObject* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.ItemID$$Equals
   bool _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID__Equals
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o __this, Il2CppObject* other, const
   MethodInfo* method); */

bool _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID__Equals_2bb3090
               (int *param_1,long *param_2)

{
  long lVar1;
  bool bVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  if ((bRam000000000646efa9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d30);
    bRam000000000646efa9 = 1;
  }
                    /* try { // try from 02cb30d4 to 02db30f7 has its CatchHandler @ 02cb3aa8 */
  if (((param_2 == (long *)0x0) || (*param_2 != *(long *)PTR_DAT_06075d30)) ||
     (piVar3 = (int *)thunk_FUN_0287a4a4(param_2), *param_1 != *piVar3)) {
    return false;
  }
  lVar4 = *(long *)(piVar3 + 2);
  lVar9 = *(long *)(param_1 + 2);
                    /* try { // try from 02cb3108 to 02db310f has its CatchHandler @ 02cb3a84 */
  if (lVar4 == lVar9) {
    return true;
  }
  if (lVar4 != 0) {
    if (lVar9 == 0) {
      return false;
    }
    if (*(int *)(lVar4 + 0x10) != *(int *)(lVar9 + 0x10)) {
      return false;
    }
    lVar1 = lVar4 + 0x14;
    lVar9 = lVar9 + 0x14;
    lVar4 = (long)*(int *)(lVar4 + 0x10) << 1;
    if (lVar1 != lVar9) {
      lVar5 = System_IntPtr__op_Explicit_4eff630(0,0,lVar4,0);
      uVar6 = System_IntPtr__op_Explicit_4eff63c(lVar4,0);
      uVar7 = System_IntPtr__op_Explicit_4eff648(uVar6,0);
      if (7 < uVar7) {
        lVar4 = System_IntPtr__op_Subtraction_4eff65c(uVar6,8,0);
        while( true ) {
          uVar7 = System_IntPtr__op_Explicit_4eff648(lVar4,0);
          uVar8 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
          if (uVar7 <= uVar8) {
            return *(long *)(lVar1 + lVar4) == *(long *)(lVar9 + lVar4);
          }
          uVar7 = System_UIntPtr__op_Inequality_4f0d9b4
                            (*(undefined8 *)(lVar1 + lVar5),*(undefined8 *)(lVar9 + lVar5),0);
          if ((uVar7 & 1) != 0) break;
          lVar5 = System_IntPtr__op_Addition_4eff654(lVar5,8,0);
        }
        return false;
      }
      uVar7 = System_IntPtr__op_Explicit_4eff648(uVar6,0);
      uVar8 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
      if (uVar8 < uVar7) {
        do {
          bVar2 = *(char *)(lVar1 + lVar5) == *(char *)(lVar9 + lVar5);
          if (!bVar2) {
            return bVar2;
          }
          lVar5 = System_IntPtr__op_Addition_4eff654(lVar5,1,0);
          uVar7 = System_IntPtr__op_Explicit_4eff648(uVar6,0);
          uVar8 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
        } while (uVar8 < uVar7);
        return bVar2;
      }
    }
    return true;
  }
  return false;
}

