/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$InitializePanel
void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__InitializePanel (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, System_Collections_Generic_List_IStoreScrollRectElementData__o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$InitializePanel
   void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__InitializePanel
   (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this,
   System_Collections_Generic_List_IStoreScrollRectElementData__o* data, const MethodInfo* method);
    */

void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__InitializePanel_29caf30
               (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  
  puVar1 = PTR_DAT_060778f8;
  if ((bRam000000000646df35 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778f8);
    bRam000000000646df35 = 1;
  }
  lVar6 = *param_1;
  lVar5 = *(long *)puVar1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == lVar5) {
        puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0xd) * 0x10 + 0x138);
        goto LAB_02acafbc;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar5,0xd);
LAB_02acafbc:
  plVar4 = (long *)(*(code *)*puVar3)(param_1,puVar3[1]);
  lVar6 = *param_1;
  lVar5 = *(long *)puVar1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == lVar5) {
        puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 7) * 0x10 + 0x138);
        goto LAB_02acb01c;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar5,7);
LAB_02acb01c:
  uVar2 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02acb054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 600))(0,plVar4,param_2,uVar2,*(undefined8 *)(*plVar4 + 0x260));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

